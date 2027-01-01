#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define OFODGHAMPON_CTOR_OFFSET UNITYSDK_OFFSET(0xCF284A0)

namespace offsets {
struct OFODGHAMPON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62278u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDACKBHCOEI = 0x10u;
    static constexpr ::std::size_t kField_PKLIOOJEGJO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF284A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFODGHAMPON_TypeDefinitionIndex = 62278u;
#pragma pack(push, 1)
class OFODGHAMPON : public ::Il2CppObject {
public:
    ::UnityEngine::Color FDACKBHCOEI; // 0x10
    ::UnityEngine::Rect PKLIOOJEGJO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF284A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFODGHAMPON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFODGHAMPON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFODGHAMPON) == 0x30, "OFODGHAMPON size mismatch");
static_assert(offsetof(OFODGHAMPON, FDACKBHCOEI) == 0x10, "OFODGHAMPON.FDACKBHCOEI offset mismatch");
static_assert(offsetof(OFODGHAMPON, PKLIOOJEGJO) == 0x20, "OFODGHAMPON.PKLIOOJEGJO offset mismatch");
UNITYSDK_DIAG_POP
