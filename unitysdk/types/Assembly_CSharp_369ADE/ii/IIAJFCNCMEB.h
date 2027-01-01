#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define IIAJFCNCMEB_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA3F90)
#define IIAJFCNCMEB_GET_TURNLIGHTTEAMDAMAGE_OFFSET UNITYSDK_OFFSET(0xBDA3FA0)
#define IIAJFCNCMEB_SET_TURNLIGHTTEAMDAMAGE_OFFSET UNITYSDK_OFFSET(0xBDA3FB0)

namespace offsets {
struct IIAJFCNCMEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TurnLightTeamDamage_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDA3F90u;
    static constexpr ::std::uintptr_t kRva_get_TurnLightTeamDamage = 0xBDA3FA0u;
    static constexpr ::std::uintptr_t kRva_set_TurnLightTeamDamage = 0xBDA3FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIAJFCNCMEB_TypeDefinitionIndex = 85722u;
#pragma pack(push, 1)
class IIAJFCNCMEB : public ::Il2CppObject {
public:
    ::System::Decimal m_TurnLightTeamDamage_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDA3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAJFCNCMEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAJFCNCMEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnLightTeamDamage = ::System::Decimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnLightTeamDamage { static constexpr ::std::uintptr_t rva = 0xBDA3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnLightTeamDamage"; using Fn = Fn_get_TurnLightTeamDamage; };
    ::System::Decimal get_TurnLightTeamDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAJFCNCMEB_GET_TURNLIGHTTEAMDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAJFCNCMEB_GET_TURNLIGHTTEAMDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnLightTeamDamage = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_set_TurnLightTeamDamage { static constexpr ::std::uintptr_t rva = 0xBDA3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnLightTeamDamage"; using Fn = Fn_set_TurnLightTeamDamage; };
    ::System::Void set_TurnLightTeamDamage(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAJFCNCMEB_SET_TURNLIGHTTEAMDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAJFCNCMEB_SET_TURNLIGHTTEAMDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIAJFCNCMEB) == 0x20, "IIAJFCNCMEB size mismatch");
static_assert(offsetof(IIAJFCNCMEB, m_TurnLightTeamDamage_k_u_BackingField) == 0x10, "IIAJFCNCMEB.m_TurnLightTeamDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
