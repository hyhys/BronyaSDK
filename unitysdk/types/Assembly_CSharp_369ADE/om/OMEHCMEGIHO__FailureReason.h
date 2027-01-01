#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OMEHCMEGIHO__FailureReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64945u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OMEHCMEGIHO__FailureReason : ::System::Int32 {
    None = 0,
    AlreadyConnected = 1,
    Crossing = 2,
    OutOfBounds = 3,
    NotEnoughEnergy = 4,
    Other = 5,
};
static_assert(sizeof(OMEHCMEGIHO__FailureReason) == 0x4, "OMEHCMEGIHO__FailureReason enum size mismatch");
