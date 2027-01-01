#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PKLOMDCOKOC_CTOR_OFFSET UNITYSDK_OFFSET(0xD43A990)
#define PKLOMDCOKOC_GET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xD43A430)
#define PKLOMDCOKOC_SET_GROUPINSTANCEID_OFFSET UNITYSDK_OFFSET(0xD43A440)
#define PKLOMDCOKOC_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD43A450)
#define PKLOMDCOKOC_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD43A460)
#define PKLOMDCOKOC_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD43A470)
#define PKLOMDCOKOC_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD43A490)
#define PKLOMDCOKOC_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD43A4A0)
#define PKLOMDCOKOC_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD43A4B0)
#define PKLOMDCOKOC_GET_BATTLEAREAINFO_OFFSET UNITYSDK_OFFSET(0xD43A4C0)
#define PKLOMDCOKOC_SET_BATTLEAREAINFO_OFFSET UNITYSDK_OFFSET(0xD43A4D0)
#define PKLOMDCOKOC_CJDLJMKBNON_OFFSET UNITYSDK_OFFSET(0xD43A4E0)
#define PKLOMDCOKOC_PGMKBHDOHOI_OFFSET UNITYSDK_OFFSET(0xD43A530)
#define PKLOMDCOKOC_EIMHFOMNDFP_OFFSET UNITYSDK_OFFSET(0xD43A580)
#define PKLOMDCOKOC_CLOAGHHEHGA_OFFSET UNITYSDK_OFFSET(0xD43A5D0)
#define PKLOMDCOKOC_AHHOFGJPPHA_OFFSET UNITYSDK_OFFSET(0xD43A620)
#define PKLOMDCOKOC_HPEOKBFJFDO_OFFSET UNITYSDK_OFFSET(0xD43A670)
#define PKLOMDCOKOC_DKJCABPIMEC_OFFSET UNITYSDK_OFFSET(0xD43A6D0)
#define PKLOMDCOKOC_HCHPNIJCPPG_OFFSET UNITYSDK_OFFSET(0xD43A730)
#define PKLOMDCOKOC_HIOEANCOELL_OFFSET UNITYSDK_OFFSET(0xD43A780)
#define PKLOMDCOKOC_JAAJKHPAOEA_OFFSET UNITYSDK_OFFSET(0xD43A7D0)
#define PKLOMDCOKOC_NGDOIGGHAOO_OFFSET UNITYSDK_OFFSET(0xD43A820)
#define PKLOMDCOKOC_MAOEFCJELJO_OFFSET UNITYSDK_OFFSET(0xD43A880)
#define PKLOMDCOKOC_FEADGFCBPCL_OFFSET UNITYSDK_OFFSET(0xD43A8E0)
#define PKLOMDCOKOC_GOBACPCDNIA_OFFSET UNITYSDK_OFFSET(0xD43A930)

namespace offsets {
struct PKLOMDCOKOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64669u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleAreaInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_GroupInstanceID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD43A990u;
    static constexpr ::std::uintptr_t kRva_get_GroupInstanceID = 0xD43A430u;
    static constexpr ::std::uintptr_t kRva_set_GroupInstanceID = 0xD43A440u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xD43A450u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xD43A460u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD43A470u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xD43A490u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xD43A4A0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0xD43A4B0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaInfo = 0xD43A4C0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAreaInfo = 0xD43A4D0u;
    static constexpr ::std::uintptr_t kRva_CJDLJMKBNON = 0xD43A4E0u;
    static constexpr ::std::uintptr_t kRva_PGMKBHDOHOI = 0xD43A530u;
    static constexpr ::std::uintptr_t kRva_EIMHFOMNDFP = 0xD43A580u;
    static constexpr ::std::uintptr_t kRva_CLOAGHHEHGA = 0xD43A5D0u;
    static constexpr ::std::uintptr_t kRva_AHHOFGJPPHA = 0xD43A620u;
    static constexpr ::std::uintptr_t kRva_HPEOKBFJFDO = 0xD43A670u;
    static constexpr ::std::uintptr_t kRva_DKJCABPIMEC = 0xD43A6D0u;
    static constexpr ::std::uintptr_t kRva_HCHPNIJCPPG = 0xD43A730u;
    static constexpr ::std::uintptr_t kRva_HIOEANCOELL = 0xD43A780u;
    static constexpr ::std::uintptr_t kRva_JAAJKHPAOEA = 0xD43A7D0u;
    static constexpr ::std::uintptr_t kRva_NGDOIGGHAOO = 0xD43A820u;
    static constexpr ::std::uintptr_t kRva_MAOEFCJELJO = 0xD43A880u;
    static constexpr ::std::uintptr_t kRva_FEADGFCBPCL = 0xD43A8E0u;
    static constexpr ::std::uintptr_t kRva_GOBACPCDNIA = 0xD43A930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKLOMDCOKOC_TypeDefinitionIndex = 64669u;
#pragma pack(push, 1)
class PKLOMDCOKOC : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelBattleAreaInfo* m_BattleAreaInfo_k_u_BackingField; // 0x10
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x18
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x1C
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x2C
    ::System::UInt32 m_GroupInstanceID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD43A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::RPG::GameCore::LevelBattleAreaInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_GroupInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xD43A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInstanceID"; using Fn = Fn_get_GroupInstanceID; };
    ::System::UInt32 get_GroupInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_GET_GROUPINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_GET_GROUPINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupInstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupInstanceID { static constexpr ::std::uintptr_t rva = 0xD43A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupInstanceID"; using Fn = Fn_set_GroupInstanceID; };
    ::System::Void set_GroupInstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_SET_GROUPINSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_SET_GROUPINSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xD43A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xD43A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD43A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xD43A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xD43A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0xD43A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAreaInfo = ::RPG::GameCore::LevelBattleAreaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaInfo { static constexpr ::std::uintptr_t rva = 0xD43A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaInfo"; using Fn = Fn_get_BattleAreaInfo; };
    ::RPG::GameCore::LevelBattleAreaInfo* get_BattleAreaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_GET_BATTLEAREAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelBattleAreaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_GET_BATTLEAREAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAreaInfo = ::System::Void (*)(void*, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*);
    struct Hook_set_BattleAreaInfo { static constexpr ::std::uintptr_t rva = 0xD43A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAreaInfo"; using Fn = Fn_set_BattleAreaInfo; };
    ::System::Void set_BattleAreaInfo(::RPG::GameCore::LevelBattleAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_SET_BATTLEAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_SET_BATTLEAREAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJDLJMKBNON = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CJDLJMKBNON { static constexpr ::std::uintptr_t rva = 0xD43A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDLJMKBNON"; using Fn = Fn_CJDLJMKBNON; };
    ::Il2CppArray<::System::String*>* CJDLJMKBNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_CJDLJMKBNON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_CJDLJMKBNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGMKBHDOHOI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PGMKBHDOHOI { static constexpr ::std::uintptr_t rva = 0xD43A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMKBHDOHOI"; using Fn = Fn_PGMKBHDOHOI; };
    ::System::String* PGMKBHDOHOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_PGMKBHDOHOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_PGMKBHDOHOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIMHFOMNDFP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EIMHFOMNDFP { static constexpr ::std::uintptr_t rva = 0xD43A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMHFOMNDFP"; using Fn = Fn_EIMHFOMNDFP; };
    ::System::String* EIMHFOMNDFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_EIMHFOMNDFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_EIMHFOMNDFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLOAGHHEHGA = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CLOAGHHEHGA { static constexpr ::std::uintptr_t rva = 0xD43A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOAGHHEHGA"; using Fn = Fn_CLOAGHHEHGA; };
    ::Il2CppArray<::System::String*>* CLOAGHHEHGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_CLOAGHHEHGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_CLOAGHHEHGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHHOFGJPPHA = ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AHHOFGJPPHA { static constexpr ::std::uintptr_t rva = 0xD43A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHHOFGJPPHA"; using Fn = Fn_AHHOFGJPPHA; };
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* AHHOFGJPPHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_AHHOFGJPPHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_AHHOFGJPPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPEOKBFJFDO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HPEOKBFJFDO { static constexpr ::std::uintptr_t rva = 0xD43A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEOKBFJFDO"; using Fn = Fn_HPEOKBFJFDO; };
    ::System::String* HPEOKBFJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_HPEOKBFJFDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_HPEOKBFJFDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKJCABPIMEC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DKJCABPIMEC { static constexpr ::std::uintptr_t rva = 0xD43A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJCABPIMEC"; using Fn = Fn_DKJCABPIMEC; };
    ::System::String* DKJCABPIMEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_DKJCABPIMEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_DKJCABPIMEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCHPNIJCPPG = ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HCHPNIJCPPG { static constexpr ::std::uintptr_t rva = 0xD43A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCHPNIJCPPG"; using Fn = Fn_HCHPNIJCPPG; };
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* HCHPNIJCPPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_HCHPNIJCPPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_HCHPNIJCPPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIOEANCOELL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIOEANCOELL { static constexpr ::std::uintptr_t rva = 0xD43A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIOEANCOELL"; using Fn = Fn_HIOEANCOELL; };
    ::System::UInt32 HIOEANCOELL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_HIOEANCOELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_HIOEANCOELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAAJKHPAOEA = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_JAAJKHPAOEA { static constexpr ::std::uintptr_t rva = 0xD43A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAAJKHPAOEA"; using Fn = Fn_JAAJKHPAOEA; };
    ::Il2CppArray<::System::UInt32>* JAAJKHPAOEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_JAAJKHPAOEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_JAAJKHPAOEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGDOIGGHAOO = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NGDOIGGHAOO { static constexpr ::std::uintptr_t rva = 0xD43A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDOIGGHAOO"; using Fn = Fn_NGDOIGGHAOO; };
    ::Il2CppArray<::System::UInt32>* NGDOIGGHAOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_NGDOIGGHAOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_NGDOIGGHAOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAOEFCJELJO = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MAOEFCJELJO { static constexpr ::std::uintptr_t rva = 0xD43A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOEFCJELJO"; using Fn = Fn_MAOEFCJELJO; };
    ::Il2CppArray<::System::UInt32>* MAOEFCJELJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_MAOEFCJELJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_MAOEFCJELJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEADGFCBPCL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FEADGFCBPCL { static constexpr ::std::uintptr_t rva = 0xD43A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEADGFCBPCL"; using Fn = Fn_FEADGFCBPCL; };
    ::System::UInt32 FEADGFCBPCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_FEADGFCBPCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_FEADGFCBPCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOBACPCDNIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GOBACPCDNIA { static constexpr ::std::uintptr_t rva = 0xD43A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBACPCDNIA"; using Fn = Fn_GOBACPCDNIA; };
    ::System::Boolean GOBACPCDNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLOMDCOKOC_GOBACPCDNIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLOMDCOKOC_GOBACPCDNIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKLOMDCOKOC) == 0x40, "PKLOMDCOKOC size mismatch");
static_assert(offsetof(PKLOMDCOKOC, m_BattleAreaInfo_k_u_BackingField) == 0x10, "PKLOMDCOKOC.m_BattleAreaInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(PKLOMDCOKOC, m_InstanceID_k_u_BackingField) == 0x18, "PKLOMDCOKOC.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(PKLOMDCOKOC, m_Rotation_k_u_BackingField) == 0x1C, "PKLOMDCOKOC.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(PKLOMDCOKOC, m_Position_k_u_BackingField) == 0x2C, "PKLOMDCOKOC.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(PKLOMDCOKOC, m_GroupInstanceID_k_u_BackingField) == 0x38, "PKLOMDCOKOC.m_GroupInstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
