#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/us/UseSkillErrorCode.h"

#define HIPJPNGLMEP_CTOR_OFFSET UNITYSDK_OFFSET(0x177CC4C0)
#define HIPJPNGLMEP_CPHHGKLIAKM_OFFSET UNITYSDK_OFFSET(0x177CC440)

namespace offsets {
struct HIPJPNGLMEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60049u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGDOEKBEAJM = 0x10u;
    static constexpr ::std::size_t kField_KKPDPAFFLBA = 0x18u;
    static constexpr ::std::size_t kField_LDNBNFEAGMK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CC4C0u;
    static constexpr ::std::uintptr_t kRva_CPHHGKLIAKM = 0x177CC440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIPJPNGLMEP_TypeDefinitionIndex = 60049u;
#pragma pack(push, 1)
class HIPJPNGLMEP : public ::Il2CppObject {
public:
    ::GELIALJDFBL* PGDOEKBEAJM; // 0x10
    ::RPG::GameCore::DynamicToastConfig* KKPDPAFFLBA; // 0x18
    ::RPG::GameCore::UseSkillErrorCode LDNBNFEAGMK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPJPNGLMEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPJPNGLMEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPHHGKLIAKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPHHGKLIAKM { static constexpr ::std::uintptr_t rva = 0x177CC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHHGKLIAKM"; using Fn = Fn_CPHHGKLIAKM; };
    ::System::Boolean CPHHGKLIAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPJPNGLMEP_CPHHGKLIAKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPJPNGLMEP_CPHHGKLIAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIPJPNGLMEP) == 0x28, "HIPJPNGLMEP size mismatch");
static_assert(offsetof(HIPJPNGLMEP, PGDOEKBEAJM) == 0x10, "HIPJPNGLMEP.PGDOEKBEAJM offset mismatch");
static_assert(offsetof(HIPJPNGLMEP, KKPDPAFFLBA) == 0x18, "HIPJPNGLMEP.KKPDPAFFLBA offset mismatch");
static_assert(offsetof(HIPJPNGLMEP, LDNBNFEAGMK) == 0x20, "HIPJPNGLMEP.LDNBNFEAGMK offset mismatch");
UNITYSDK_DIAG_POP
