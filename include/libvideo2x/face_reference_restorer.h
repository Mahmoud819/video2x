#pragma once

#include <filesystem>

extern "C" {
#include <libavcodec/avcodec.h>
}

#include "libvideo2x_export.h"

namespace video2x {

class LIBVIDEO2X_API FaceReferenceRestorer {
   public:
    FaceReferenceRestorer() = default;

    int init(const std::filesystem::path& reference_path);
    AVFrame* process(AVFrame* frame);
    int flush();

   private:
    std::filesystem::path reference_path_;
};

}  // namespace video2x
