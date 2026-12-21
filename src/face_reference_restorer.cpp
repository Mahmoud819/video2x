#include "face_reference_restorer.h"

#include "fsutils.h"
#include "logger_manager.h"

namespace video2x {

int FaceReferenceRestorer::init(const std::filesystem::path& reference_path) {
    if (reference_path.empty()) {
        logger()->error("Face reference image path is empty");
        return AVERROR(EINVAL);
    }

    if (!std::filesystem::is_regular_file(reference_path) ||
        !fsutils::file_is_readable(reference_path)) {
        logger()->error(
            "Face reference image is not readable: {}", reference_path.u8string()
        );
        return AVERROR(ENOENT);
    }

    reference_path_ = reference_path;
    return 0;
}

AVFrame* FaceReferenceRestorer::process(AVFrame* frame) {
    return frame;
}

int FaceReferenceRestorer::flush() {
    return 0;
}

}  // namespace video2x
