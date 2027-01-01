#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PEFKKFODAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xD191550)
#define PEFKKFODAPH_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xD191280)
#define PEFKKFODAPH_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xD191290)
#define PEFKKFODAPH_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xD1912A0)
#define PEFKKFODAPH_SET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xD1912B0)
#define PEFKKFODAPH_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xD1912C0)
#define PEFKKFODAPH_SET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xD1912D0)
#define PEFKKFODAPH_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xD1912E0)
#define PEFKKFODAPH_SET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xD1912F0)
#define PEFKKFODAPH_GET_MULTIPOWER_OFFSET UNITYSDK_OFFSET(0xD191300)
#define PEFKKFODAPH_SET_MULTIPOWER_OFFSET UNITYSDK_OFFSET(0xD191310)
#define PEFKKFODAPH_GET_HASTEPOWER_OFFSET UNITYSDK_OFFSET(0xD191320)
#define PEFKKFODAPH_SET_HASTEPOWER_OFFSET UNITYSDK_OFFSET(0xD191330)
#define PEFKKFODAPH_GET_CHARGEPOWER_OFFSET UNITYSDK_OFFSET(0xD191340)
#define PEFKKFODAPH_SET_CHARGEPOWER_OFFSET UNITYSDK_OFFSET(0xD191350)
#define PEFKKFODAPH_GET_JAMPOWER_OFFSET UNITYSDK_OFFSET(0xD191360)
#define PEFKKFODAPH_SET_JAMPOWER_OFFSET UNITYSDK_OFFSET(0xD191370)
#define PEFKKFODAPH_DOPAELDLDPO_OFFSET UNITYSDK_OFFSET(0xD191380)
#define PEFKKFODAPH_PCAEFEEJIEP_OFFSET UNITYSDK_OFFSET(0xD1915E0)
#define PEFKKFODAPH_BJKELAFPMON_OFFSET UNITYSDK_OFFSET(0xD191AE0)
#define PEFKKFODAPH_DENOJDPJKJD_OFFSET UNITYSDK_OFFSET(0xD191560)
#define PEFKKFODAPH_KJPABMFHGBK_OFFSET UNITYSDK_OFFSET(0xD191EC0)
#define PEFKKFODAPH_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xD191F60)
#define PEFKKFODAPH_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD1923B0)

namespace offsets {
struct PEFKKFODAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84069u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFAHBJDHGFH = 0x10u;
    static constexpr ::std::size_t kField_KALACGGGCDE = 0x18u;
    static constexpr ::std::size_t kField_m_DamagePower_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShieldPower_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HastePower_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MultiPower_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ChargePower_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BurnPower_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_JamPower_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD191550u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xD191280u;
    static constexpr ::std::uintptr_t kRva_set_CoolDown = 0xD191290u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xD1912A0u;
    static constexpr ::std::uintptr_t kRva_set_DamagePower = 0xD1912B0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xD1912C0u;
    static constexpr ::std::uintptr_t kRva_set_ShieldPower = 0xD1912D0u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xD1912E0u;
    static constexpr ::std::uintptr_t kRva_set_BurnPower = 0xD1912F0u;
    static constexpr ::std::uintptr_t kRva_get_MultiPower = 0xD191300u;
    static constexpr ::std::uintptr_t kRva_set_MultiPower = 0xD191310u;
    static constexpr ::std::uintptr_t kRva_get_HastePower = 0xD191320u;
    static constexpr ::std::uintptr_t kRva_set_HastePower = 0xD191330u;
    static constexpr ::std::uintptr_t kRva_get_ChargePower = 0xD191340u;
    static constexpr ::std::uintptr_t kRva_set_ChargePower = 0xD191350u;
    static constexpr ::std::uintptr_t kRva_get_JamPower = 0xD191360u;
    static constexpr ::std::uintptr_t kRva_set_JamPower = 0xD191370u;
    static constexpr ::std::uintptr_t kRva_DOPAELDLDPO = 0xD191380u;
    static constexpr ::std::uintptr_t kRva_PCAEFEEJIEP = 0xD1915E0u;
    static constexpr ::std::uintptr_t kRva_BJKELAFPMON = 0xD191AE0u;
    static constexpr ::std::uintptr_t kRva_DENOJDPJKJD = 0xD191560u;
    static constexpr ::std::uintptr_t kRva_KJPABMFHGBK = 0xD191EC0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xD191F60u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xD1923B0u;
    static constexpr int kSlot_GetContext = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEFKKFODAPH_TypeDefinitionIndex = 84069u;
#pragma pack(push, 1)
class PEFKKFODAPH : public ::Il2CppObject {
public:
    ::JKLMMFFKNFH* IFAHBJDHGFH; // 0x10
    ::NPECKAJCCAH* KALACGGGCDE; // 0x18
    ::RPG::GameCore::FixPoint m_DamagePower_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_ShieldPower_k_u_BackingField; // 0x28
    ::RPG::GameCore::FixPoint m_HastePower_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_MultiPower_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_ChargePower_k_u_BackingField; // 0x40
    ::RPG::GameCore::FixPoint m_BurnPower_k_u_BackingField; // 0x48
    ::RPG::GameCore::FixPoint m_JamPower_k_u_BackingField; // 0x50
    ::RPG::GameCore::FixPoint m_CoolDown_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD191550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xD191280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::RPG::GameCore::FixPoint get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoolDown = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CoolDown { static constexpr ::std::uintptr_t rva = 0xD191290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDown"; using Fn = Fn_set_CoolDown; };
    ::System::Void set_CoolDown(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamagePower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xD1912A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::RPG::GameCore::FixPoint get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamagePower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamagePower { static constexpr ::std::uintptr_t rva = 0xD1912B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamagePower"; using Fn = Fn_set_DamagePower; };
    ::System::Void set_DamagePower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_DAMAGEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_DAMAGEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xD1912C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::RPG::GameCore::FixPoint get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShieldPower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ShieldPower { static constexpr ::std::uintptr_t rva = 0xD1912D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldPower"; using Fn = Fn_set_ShieldPower; };
    ::System::Void set_ShieldPower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_SHIELDPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_SHIELDPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xD1912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::RPG::GameCore::FixPoint get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnPower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BurnPower { static constexpr ::std::uintptr_t rva = 0xD1912F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnPower"; using Fn = Fn_set_BurnPower; };
    ::System::Void set_BurnPower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_BURNPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_BURNPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MultiPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiPower { static constexpr ::std::uintptr_t rva = 0xD191300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiPower"; using Fn = Fn_get_MultiPower; };
    ::RPG::GameCore::FixPoint get_MultiPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_MULTIPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_MULTIPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MultiPower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MultiPower { static constexpr ::std::uintptr_t rva = 0xD191310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MultiPower"; using Fn = Fn_set_MultiPower; };
    ::System::Void set_MultiPower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_MULTIPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_MULTIPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HastePower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_HastePower { static constexpr ::std::uintptr_t rva = 0xD191320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HastePower"; using Fn = Fn_get_HastePower; };
    ::RPG::GameCore::FixPoint get_HastePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_HASTEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_HASTEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HastePower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_HastePower { static constexpr ::std::uintptr_t rva = 0xD191330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HastePower"; using Fn = Fn_set_HastePower; };
    ::System::Void set_HastePower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_HASTEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_HASTEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChargePower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargePower { static constexpr ::std::uintptr_t rva = 0xD191340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargePower"; using Fn = Fn_get_ChargePower; };
    ::RPG::GameCore::FixPoint get_ChargePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_CHARGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_CHARGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChargePower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ChargePower { static constexpr ::std::uintptr_t rva = 0xD191350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChargePower"; using Fn = Fn_set_ChargePower; };
    ::System::Void set_ChargePower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_CHARGEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_CHARGEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JamPower = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_JamPower { static constexpr ::std::uintptr_t rva = 0xD191360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JamPower"; using Fn = Fn_get_JamPower; };
    ::RPG::GameCore::FixPoint get_JamPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GET_JAMPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GET_JAMPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JamPower = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_JamPower { static constexpr ::std::uintptr_t rva = 0xD191370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JamPower"; using Fn = Fn_set_JamPower; };
    ::System::Void set_JamPower(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_SET_JAMPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_SET_JAMPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOPAELDLDPO = ::PEFKKFODAPH* (*)(::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*);
    struct Hook_DOPAELDLDPO { static constexpr ::std::uintptr_t rva = 0xD191380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPAELDLDPO"; using Fn = Fn_DOPAELDLDPO; };
    static ::PEFKKFODAPH* DOPAELDLDPO(::RPG::Client::PixAir::PixAirEquipLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_DOPAELDLDPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEFKKFODAPH* (*)(::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_DOPAELDLDPO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PCAEFEEJIEP = ::PEFKKFODAPH* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_PCAEFEEJIEP { static constexpr ::std::uintptr_t rva = 0xD1915E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAEFEEJIEP"; using Fn = Fn_PCAEFEEJIEP; };
    static ::PEFKKFODAPH* PCAEFEEJIEP(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_PCAEFEEJIEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEFKKFODAPH* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_PCAEFEEJIEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJKELAFPMON = ::PEFKKFODAPH* (*)(::RPG::Client::PixAir::PixAirEquipmentGhost*, ::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*);
    struct Hook_BJKELAFPMON { static constexpr ::std::uintptr_t rva = 0xD191AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJKELAFPMON"; using Fn = Fn_BJKELAFPMON; };
    static ::PEFKKFODAPH* BJKELAFPMON(::RPG::Client::PixAir::PixAirEquipmentGhost* a1, ::RPG::Client::PixAir::PixAirEquipLevelData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_BJKELAFPMON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEFKKFODAPH* (*)(::RPG::Client::PixAir::PixAirEquipmentGhost*, ::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_BJKELAFPMON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DENOJDPJKJD = ::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*);
    struct Hook_DENOJDPJKJD { static constexpr ::std::uintptr_t rva = 0xD191560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENOJDPJKJD"; using Fn = Fn_DENOJDPJKJD; };
    ::System::Void DENOJDPJKJD(::OOBCBPNPOLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_DENOJDPJKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOBCBPNPOLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_DENOJDPJKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJPABMFHGBK = ::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*);
    struct Hook_KJPABMFHGBK { static constexpr ::std::uintptr_t rva = 0xD191EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPABMFHGBK"; using Fn = Fn_KJPABMFHGBK; };
    ::System::Void KJPABMFHGBK(::System::Collections::IList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_KJPABMFHGBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_KJPABMFHGBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xD191F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::String* MNGGAOFNGIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xD1923B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFKKFODAPH_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFKKFODAPH_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEFKKFODAPH) == 0x60, "PEFKKFODAPH size mismatch");
static_assert(offsetof(PEFKKFODAPH, IFAHBJDHGFH) == 0x10, "PEFKKFODAPH.IFAHBJDHGFH offset mismatch");
static_assert(offsetof(PEFKKFODAPH, KALACGGGCDE) == 0x18, "PEFKKFODAPH.KALACGGGCDE offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_DamagePower_k_u_BackingField) == 0x20, "PEFKKFODAPH.m_DamagePower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_ShieldPower_k_u_BackingField) == 0x28, "PEFKKFODAPH.m_ShieldPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_HastePower_k_u_BackingField) == 0x30, "PEFKKFODAPH.m_HastePower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_MultiPower_k_u_BackingField) == 0x38, "PEFKKFODAPH.m_MultiPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_ChargePower_k_u_BackingField) == 0x40, "PEFKKFODAPH.m_ChargePower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_BurnPower_k_u_BackingField) == 0x48, "PEFKKFODAPH.m_BurnPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_JamPower_k_u_BackingField) == 0x50, "PEFKKFODAPH.m_JamPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PEFKKFODAPH, m_CoolDown_k_u_BackingField) == 0x58, "PEFKKFODAPH.m_CoolDown_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
