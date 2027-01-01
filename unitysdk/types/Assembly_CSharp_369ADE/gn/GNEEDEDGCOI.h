#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNEEDEDGCOI_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)

namespace offsets {
struct GNEEDEDGCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87509u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDBDBICPBBG = 0x0u;
    static constexpr ::std::size_t kField_DHHGLHOOCMA = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNEEDEDGCOI_TypeDefinitionIndex = 87509u;
#pragma pack(push, 1)
struct GNEEDEDGCOI {
    ::System::UInt32 IDBDBICPBBG; // 0x0
    ::System::Boolean DHHGLHOOCMA; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNEEDEDGCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNEEDEDGCOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNEEDEDGCOI) == 0x8, "GNEEDEDGCOI size mismatch");
static_assert(offsetof(GNEEDEDGCOI, IDBDBICPBBG) == 0x0, "GNEEDEDGCOI.IDBDBICPBBG offset mismatch");
static_assert(offsetof(GNEEDEDGCOI, DHHGLHOOCMA) == 0x4, "GNEEDEDGCOI.DHHGLHOOCMA offset mismatch");
UNITYSDK_DIAG_POP
