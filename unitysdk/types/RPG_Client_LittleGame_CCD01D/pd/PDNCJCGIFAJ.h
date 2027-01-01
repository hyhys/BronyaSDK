#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/on/ONKPJKCDPJG.h"

#define PDNCJCGIFAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C2D80)

namespace offsets {
struct PDNCJCGIFAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45125u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C2D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDNCJCGIFAJ_TypeDefinitionIndex = 45125u;
#pragma pack(push, 1)
class PDNCJCGIFAJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimPipePortalConfig* EABKOHGCHFP; // 0x10
    ::ONKPJKCDPJG BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDNCJCGIFAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDNCJCGIFAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDNCJCGIFAJ) == 0x110, "PDNCJCGIFAJ size mismatch");
static_assert(offsetof(PDNCJCGIFAJ, EABKOHGCHFP) == 0x10, "PDNCJCGIFAJ.EABKOHGCHFP offset mismatch");
static_assert(offsetof(PDNCJCGIFAJ, BPAPBAFOMCH) == 0x18, "PDNCJCGIFAJ.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
