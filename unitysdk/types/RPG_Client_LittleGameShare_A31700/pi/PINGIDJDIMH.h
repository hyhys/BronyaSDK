#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatIgnoreDefendPointType.h"

#define PINGIDJDIMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B2790)

namespace offsets {
struct PINGIDJDIMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38055u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCBNGAJDNGD = 0x10u;
    static constexpr ::std::size_t kField_CIIBJHAMJCK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B2790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PINGIDJDIMH_TypeDefinitionIndex = 38055u;
#pragma pack(push, 1)
class PINGIDJDIMH : public ::Il2CppObject {
public:
    ::RPG::GameCore::DiceCombatIgnoreDefendPointType PCBNGAJDNGD; // 0x10
    ::System::Int32 CIIBJHAMJCK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PINGIDJDIMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PINGIDJDIMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PINGIDJDIMH) == 0x18, "PINGIDJDIMH size mismatch");
static_assert(offsetof(PINGIDJDIMH, PCBNGAJDNGD) == 0x10, "PINGIDJDIMH.PCBNGAJDNGD offset mismatch");
static_assert(offsetof(PINGIDJDIMH, CIIBJHAMJCK) == 0x14, "PINGIDJDIMH.CIIBJHAMJCK offset mismatch");
UNITYSDK_DIAG_POP
