#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJHOIBEANAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B3870)
#define MJHOIBEANAJ_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC9B2D60)
#define MJHOIBEANAJ_DMHBLLIGGLF_OFFSET UNITYSDK_OFFSET(0xC9B3060)
#define MJHOIBEANAJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC9B2FB0)
#define MJHOIBEANAJ_GET_HASGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xC9B32E0)
#define MJHOIBEANAJ_SET_HASGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xC9B32F0)
#define MJHOIBEANAJ_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC9B3300)
#define MJHOIBEANAJ_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC9B3310)
#define MJHOIBEANAJ_GET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xC9B3320)
#define MJHOIBEANAJ_SET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xC9B3330)
#define MJHOIBEANAJ_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC9B3340)
#define MJHOIBEANAJ_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC9B3350)
#define MJHOIBEANAJ_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC9B3360)
#define MJHOIBEANAJ_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC9B3370)
#define MJHOIBEANAJ_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xC9B3380)
#define MJHOIBEANAJ_SET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xC9B3390)
#define MJHOIBEANAJ_PBEBNEECNKN_OFFSET UNITYSDK_OFFSET(0xC9B33A0)
#define MJHOIBEANAJ_GIIIGNIMDGG_OFFSET UNITYSDK_OFFSET(0xC9B33E0)
#define MJHOIBEANAJ_FNHBINEOAFF_OFFSET UNITYSDK_OFFSET(0xC9B3420)
#define MJHOIBEANAJ_ELJNCDJDICM_OFFSET UNITYSDK_OFFSET(0xC9B3460)
#define MJHOIBEANAJ_GET_PENDINGSKILL_OFFSET UNITYSDK_OFFSET(0xC9B3560)
#define MJHOIBEANAJ_SET_PENDINGSKILL_OFFSET UNITYSDK_OFFSET(0xC9B3570)
#define MJHOIBEANAJ_GET_PENDINGMIRACLE_OFFSET UNITYSDK_OFFSET(0xC9B3580)
#define MJHOIBEANAJ_SET_PENDINGMIRACLE_OFFSET UNITYSDK_OFFSET(0xC9B3590)
#define MJHOIBEANAJ_IEGCEOAFODM_OFFSET UNITYSDK_OFFSET(0xC9B35A0)

namespace offsets {
struct MJHOIBEANAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86012u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEHDPBFJECE = 0x10u;
    static constexpr ::std::size_t kField_m_PendingSkill_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KPCPBFGFODE = 0x20u;
    static constexpr ::std::size_t kField_m_PendingMiracle_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_FKNEMBGOGOC = 0x30u;
    static constexpr ::std::size_t kField_m_SerialNumber_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentNodeID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_HasGameplay_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B3870u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xC9B2D60u;
    static constexpr ::std::uintptr_t kRva_DMHBLLIGGLF = 0xC9B3060u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC9B2FB0u;
    static constexpr ::std::uintptr_t kRva_get_HasGameplay = 0xC9B32E0u;
    static constexpr ::std::uintptr_t kRva_set_HasGameplay = 0xC9B32F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xC9B3300u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xC9B3310u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNodeID = 0xC9B3320u;
    static constexpr ::std::uintptr_t kRva_set_CurrentNodeID = 0xC9B3330u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xC9B3340u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xC9B3350u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xC9B3360u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0xC9B3370u;
    static constexpr ::std::uintptr_t kRva_get_SerialNumber = 0xC9B3380u;
    static constexpr ::std::uintptr_t kRva_set_SerialNumber = 0xC9B3390u;
    static constexpr ::std::uintptr_t kRva_PBEBNEECNKN = 0xC9B33A0u;
    static constexpr ::std::uintptr_t kRva_GIIIGNIMDGG = 0xC9B33E0u;
    static constexpr ::std::uintptr_t kRva_FNHBINEOAFF = 0xC9B3420u;
    static constexpr ::std::uintptr_t kRva_ELJNCDJDICM = 0xC9B3460u;
    static constexpr ::std::uintptr_t kRva_get_PendingSkill = 0xC9B3560u;
    static constexpr ::std::uintptr_t kRva_set_PendingSkill = 0xC9B3570u;
    static constexpr ::std::uintptr_t kRva_get_PendingMiracle = 0xC9B3580u;
    static constexpr ::std::uintptr_t kRva_set_PendingMiracle = 0xC9B3590u;
    static constexpr ::std::uintptr_t kRva_IEGCEOAFODM = 0xC9B35A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJHOIBEANAJ_TypeDefinitionIndex = 86012u;
#pragma pack(push, 1)
class MJHOIBEANAJ : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* NEHDPBFJECE; // 0x10
    ::HIDKBHIBBCK* m_PendingSkill_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* KPCPBFGFODE; // 0x20
    ::HIDKBHIBBCK* m_PendingMiracle_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* FKNEMBGOGOC; // 0x30
    ::System::UInt32 m_SerialNumber_k_u_BackingField; // 0x38
    ::System::UInt32 m_CurrentNodeID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x40
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x44
    ::System::Boolean m_HasGameplay_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_CurrentHP_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::HBBPNKMJFBF*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xC9B2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::HBBPNKMJFBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBBPNKMJFBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMHBLLIGGLF = ::System::Void (*)(void*, ::HJLMNPJFEMI*, const ::MethodInfo*);
    struct Hook_DMHBLLIGGLF { static constexpr ::std::uintptr_t rva = 0xC9B3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHBLLIGGLF"; using Fn = Fn_DMHBLLIGGLF; };
    ::System::Void DMHBLLIGGLF(::HJLMNPJFEMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_DMHBLLIGGLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJLMNPJFEMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_DMHBLLIGGLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC9B2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasGameplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGameplay { static constexpr ::std::uintptr_t rva = 0xC9B32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGameplay"; using Fn = Fn_get_HasGameplay; };
    ::System::Boolean get_HasGameplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_HASGAMEPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_HASGAMEPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasGameplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasGameplay { static constexpr ::std::uintptr_t rva = 0xC9B32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasGameplay"; using Fn = Fn_set_HasGameplay; };
    ::System::Void set_HasGameplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_HASGAMEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_HASGAMEPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xC9B3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xC9B3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNodeID { static constexpr ::std::uintptr_t rva = 0xC9B3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNodeID"; using Fn = Fn_get_CurrentNodeID; };
    ::System::UInt32 get_CurrentNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_CURRENTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_CURRENTNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentNodeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentNodeID { static constexpr ::std::uintptr_t rva = 0xC9B3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentNodeID"; using Fn = Fn_set_CurrentNodeID; };
    ::System::Void set_CurrentNodeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_CURRENTNODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_CURRENTNODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xC9B3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xC9B3350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xC9B3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::UInt32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0xC9B3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SerialNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerialNumber { static constexpr ::std::uintptr_t rva = 0xC9B3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerialNumber"; using Fn = Fn_get_SerialNumber; };
    ::System::UInt32 get_SerialNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_SERIALNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_SERIALNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SerialNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SerialNumber { static constexpr ::std::uintptr_t rva = 0xC9B3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SerialNumber"; using Fn = Fn_set_SerialNumber; };
    ::System::Void set_SerialNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_SERIALNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_SERIALNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBEBNEECNKN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PBEBNEECNKN { static constexpr ::std::uintptr_t rva = 0xC9B33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEBNEECNKN"; using Fn = Fn_PBEBNEECNKN; };
    ::Il2CppObject* PBEBNEECNKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_PBEBNEECNKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_PBEBNEECNKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIIIGNIMDGG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GIIIGNIMDGG { static constexpr ::std::uintptr_t rva = 0xC9B33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIIGNIMDGG"; using Fn = Fn_GIIIGNIMDGG; };
    ::Il2CppObject* GIIIGNIMDGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GIIIGNIMDGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GIIIGNIMDGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNHBINEOAFF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FNHBINEOAFF { static constexpr ::std::uintptr_t rva = 0xC9B3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHBINEOAFF"; using Fn = Fn_FNHBINEOAFF; };
    ::Il2CppObject* FNHBINEOAFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_FNHBINEOAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_FNHBINEOAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELJNCDJDICM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ELJNCDJDICM { static constexpr ::std::uintptr_t rva = 0xC9B3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELJNCDJDICM"; using Fn = Fn_ELJNCDJDICM; };
    ::System::UInt32 ELJNCDJDICM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_ELJNCDJDICM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_ELJNCDJDICM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingSkill = ::HIDKBHIBBCK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingSkill { static constexpr ::std::uintptr_t rva = 0xC9B3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingSkill"; using Fn = Fn_get_PendingSkill; };
    ::HIDKBHIBBCK* get_PendingSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_PENDINGSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIDKBHIBBCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_PENDINGSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingSkill = ::System::Void (*)(void*, ::HIDKBHIBBCK*, const ::MethodInfo*);
    struct Hook_set_PendingSkill { static constexpr ::std::uintptr_t rva = 0xC9B3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingSkill"; using Fn = Fn_set_PendingSkill; };
    ::System::Void set_PendingSkill(::HIDKBHIBBCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_PENDINGSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIDKBHIBBCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_PENDINGSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PendingMiracle = ::HIDKBHIBBCK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingMiracle { static constexpr ::std::uintptr_t rva = 0xC9B3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingMiracle"; using Fn = Fn_get_PendingMiracle; };
    ::HIDKBHIBBCK* get_PendingMiracle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_GET_PENDINGMIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIDKBHIBBCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_GET_PENDINGMIRACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PendingMiracle = ::System::Void (*)(void*, ::HIDKBHIBBCK*, const ::MethodInfo*);
    struct Hook_set_PendingMiracle { static constexpr ::std::uintptr_t rva = 0xC9B3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PendingMiracle"; using Fn = Fn_set_PendingMiracle; };
    ::System::Void set_PendingMiracle(::HIDKBHIBBCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_SET_PENDINGMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIDKBHIBBCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_SET_PENDINGMIRACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEGCEOAFODM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEGCEOAFODM { static constexpr ::std::uintptr_t rva = 0xC9B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGCEOAFODM"; using Fn = Fn_IEGCEOAFODM; };
    ::System::Boolean IEGCEOAFODM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHOIBEANAJ_IEGCEOAFODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHOIBEANAJ_IEGCEOAFODM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJHOIBEANAJ) == 0x50, "MJHOIBEANAJ size mismatch");
static_assert(offsetof(MJHOIBEANAJ, NEHDPBFJECE) == 0x10, "MJHOIBEANAJ.NEHDPBFJECE offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_PendingSkill_k_u_BackingField) == 0x18, "MJHOIBEANAJ.m_PendingSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, KPCPBFGFODE) == 0x20, "MJHOIBEANAJ.KPCPBFGFODE offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_PendingMiracle_k_u_BackingField) == 0x28, "MJHOIBEANAJ.m_PendingMiracle_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, FKNEMBGOGOC) == 0x30, "MJHOIBEANAJ.FKNEMBGOGOC offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_SerialNumber_k_u_BackingField) == 0x38, "MJHOIBEANAJ.m_SerialNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_CurrentNodeID_k_u_BackingField) == 0x3C, "MJHOIBEANAJ.m_CurrentNodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_LevelID_k_u_BackingField) == 0x40, "MJHOIBEANAJ.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_AvatarID_k_u_BackingField) == 0x44, "MJHOIBEANAJ.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_HasGameplay_k_u_BackingField) == 0x48, "MJHOIBEANAJ.m_HasGameplay_k_u_BackingField offset mismatch");
static_assert(offsetof(MJHOIBEANAJ, m_CurrentHP_k_u_BackingField) == 0x4C, "MJHOIBEANAJ.m_CurrentHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
