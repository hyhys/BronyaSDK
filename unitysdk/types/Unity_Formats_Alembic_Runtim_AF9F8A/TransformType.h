#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct TransformType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformType : ::System::Int32 {
    Matrix = 0,
    TRS = 1,
};
static_assert(sizeof(TransformType) == 0x4, "TransformType enum size mismatch");
} // namespace UnityEngine::Formats::Alembic::Sdk
