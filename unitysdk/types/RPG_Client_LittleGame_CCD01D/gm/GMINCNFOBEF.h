#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/cl/CLNAFFPLPDC.h"

#define GMINCNFOBEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6660)

namespace offsets {
struct GMINCNFOBEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45162u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PGLKGBJAFFB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE6660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMINCNFOBEF_TypeDefinitionIndex = 45162u;
#pragma pack(push, 1)
class GMINCNFOBEF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimPropMoveConfig* EABKOHGCHFP; // 0x10
    ::CLNAFFPLPDC PGLKGBJAFFB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMINCNFOBEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMINCNFOBEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMINCNFOBEF) == 0x20, "GMINCNFOBEF size mismatch");
static_assert(offsetof(GMINCNFOBEF, EABKOHGCHFP) == 0x10, "GMINCNFOBEF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(GMINCNFOBEF, PGLKGBJAFFB) == 0x18, "GMINCNFOBEF.PGLKGBJAFFB offset mismatch");
UNITYSDK_DIAG_POP
