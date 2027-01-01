#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGGLMOFICJK_CTOR_OFFSET UNITYSDK_OFFSET(0xC68BC30)
#define LGGLMOFICJK_GET_CARID_OFFSET UNITYSDK_OFFSET(0xC68B0E0)
#define LGGLMOFICJK_SET_CARID_OFFSET UNITYSDK_OFFSET(0xC68B0F0)
#define LGGLMOFICJK_GET_CARNUM_OFFSET UNITYSDK_OFFSET(0xC68B100)
#define LGGLMOFICJK_SET_CARNUM_OFFSET UNITYSDK_OFFSET(0xC68B110)
#define LGGLMOFICJK_GET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xC68B120)
#define LGGLMOFICJK_SET_DRIVERID_OFFSET UNITYSDK_OFFSET(0xC68B130)
#define LGGLMOFICJK_GET_STATVALUES_OFFSET UNITYSDK_OFFSET(0xC68B140)
#define LGGLMOFICJK_SET_STATVALUES_OFFSET UNITYSDK_OFFSET(0xC68B150)
#define LGGLMOFICJK_GET_TARGETSTATTIERS_OFFSET UNITYSDK_OFFSET(0xC68B160)
#define LGGLMOFICJK_SET_TARGETSTATTIERS_OFFSET UNITYSDK_OFFSET(0xC68B170)
#define LGGLMOFICJK_GET_EQUIPPEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xC68B180)
#define LGGLMOFICJK_SET_EQUIPPEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xC68B190)
#define LGGLMOFICJK_GET_DEVELOPEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xC68B1A0)
#define LGGLMOFICJK_SET_DEVELOPEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xC68B1B0)
#define LGGLMOFICJK_GET_EQUIPPEDPAINTID_OFFSET UNITYSDK_OFFSET(0xC68B1C0)
#define LGGLMOFICJK_SET_EQUIPPEDPAINTID_OFFSET UNITYSDK_OFFSET(0xC68B1D0)
#define LGGLMOFICJK_GET_ACTIVESKILLEXP_OFFSET UNITYSDK_OFFSET(0xC68B1E0)
#define LGGLMOFICJK_SET_ACTIVESKILLEXP_OFFSET UNITYSDK_OFFSET(0xC68B1F0)
#define LGGLMOFICJK_HNHPPHNAIBJ_OFFSET UNITYSDK_OFFSET(0xC68B200)
#define LGGLMOFICJK_GNNODLOCPEM_OFFSET UNITYSDK_OFFSET(0xC68BB90)

namespace offsets {
struct LGGLMOFICJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87148u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquippedPartIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DevelopedPartIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetStatTiers_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StatValues_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DriverID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CarID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CarNum_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActiveSkillExp_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_EquippedPaintID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC68BC30u;
    static constexpr ::std::uintptr_t kRva_get_CarID = 0xC68B0E0u;
    static constexpr ::std::uintptr_t kRva_set_CarID = 0xC68B0F0u;
    static constexpr ::std::uintptr_t kRva_get_CarNum = 0xC68B100u;
    static constexpr ::std::uintptr_t kRva_set_CarNum = 0xC68B110u;
    static constexpr ::std::uintptr_t kRva_get_DriverID = 0xC68B120u;
    static constexpr ::std::uintptr_t kRva_set_DriverID = 0xC68B130u;
    static constexpr ::std::uintptr_t kRva_get_StatValues = 0xC68B140u;
    static constexpr ::std::uintptr_t kRva_set_StatValues = 0xC68B150u;
    static constexpr ::std::uintptr_t kRva_get_TargetStatTiers = 0xC68B160u;
    static constexpr ::std::uintptr_t kRva_set_TargetStatTiers = 0xC68B170u;
    static constexpr ::std::uintptr_t kRva_get_EquippedPartIDs = 0xC68B180u;
    static constexpr ::std::uintptr_t kRva_set_EquippedPartIDs = 0xC68B190u;
    static constexpr ::std::uintptr_t kRva_get_DevelopedPartIDs = 0xC68B1A0u;
    static constexpr ::std::uintptr_t kRva_set_DevelopedPartIDs = 0xC68B1B0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedPaintID = 0xC68B1C0u;
    static constexpr ::std::uintptr_t kRva_set_EquippedPaintID = 0xC68B1D0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveSkillExp = 0xC68B1E0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveSkillExp = 0xC68B1F0u;
    static constexpr ::std::uintptr_t kRva_HNHPPHNAIBJ = 0xC68B200u;
    static constexpr ::std::uintptr_t kRva_GNNODLOCPEM = 0xC68BB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGGLMOFICJK_TypeDefinitionIndex = 87148u;
#pragma pack(push, 1)
class LGGLMOFICJK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_EquippedPartIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_DevelopedPartIDs_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_TargetStatTiers_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_StatValues_k_u_BackingField; // 0x28
    ::System::UInt32 m_DriverID_k_u_BackingField; // 0x30
    ::System::UInt32 m_CarID_k_u_BackingField; // 0x34
    ::System::UInt32 m_CarNum_k_u_BackingField; // 0x38
    ::System::UInt32 m_ActiveSkillExp_k_u_BackingField; // 0x3C
    ::System::UInt32 m_EquippedPaintID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC68BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarID { static constexpr ::std::uintptr_t rva = 0xC68B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarID"; using Fn = Fn_get_CarID; };
    ::System::UInt32 get_CarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_CARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_CARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarID { static constexpr ::std::uintptr_t rva = 0xC68B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarID"; using Fn = Fn_set_CarID; };
    ::System::Void set_CarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_CARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_CARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarNum { static constexpr ::std::uintptr_t rva = 0xC68B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarNum"; using Fn = Fn_get_CarNum; };
    ::System::UInt32 get_CarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_CARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_CARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarNum { static constexpr ::std::uintptr_t rva = 0xC68B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarNum"; using Fn = Fn_set_CarNum; };
    ::System::Void set_CarNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_CARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_CARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DriverID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverID { static constexpr ::std::uintptr_t rva = 0xC68B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverID"; using Fn = Fn_get_DriverID; };
    ::System::UInt32 get_DriverID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_DRIVERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_DRIVERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DriverID { static constexpr ::std::uintptr_t rva = 0xC68B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverID"; using Fn = Fn_set_DriverID; };
    ::System::Void set_DriverID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_DRIVERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_DRIVERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatValues = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatValues { static constexpr ::std::uintptr_t rva = 0xC68B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatValues"; using Fn = Fn_get_StatValues; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_StatValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_STATVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_STATVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatValues = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StatValues { static constexpr ::std::uintptr_t rva = 0xC68B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatValues"; using Fn = Fn_set_StatValues; };
    ::System::Void set_StatValues(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_STATVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_STATVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetStatTiers = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetStatTiers { static constexpr ::std::uintptr_t rva = 0xC68B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetStatTiers"; using Fn = Fn_get_TargetStatTiers; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_TargetStatTiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_TARGETSTATTIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_TARGETSTATTIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetStatTiers = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TargetStatTiers { static constexpr ::std::uintptr_t rva = 0xC68B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetStatTiers"; using Fn = Fn_set_TargetStatTiers; };
    ::System::Void set_TargetStatTiers(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_TARGETSTATTIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_TARGETSTATTIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedPartIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedPartIDs { static constexpr ::std::uintptr_t rva = 0xC68B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedPartIDs"; using Fn = Fn_get_EquippedPartIDs; };
    ::Il2CppList<::System::UInt32>* get_EquippedPartIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_EQUIPPEDPARTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_EQUIPPEDPARTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedPartIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EquippedPartIDs { static constexpr ::std::uintptr_t rva = 0xC68B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedPartIDs"; using Fn = Fn_set_EquippedPartIDs; };
    ::System::Void set_EquippedPartIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_EQUIPPEDPARTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_EQUIPPEDPARTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DevelopedPartIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DevelopedPartIDs { static constexpr ::std::uintptr_t rva = 0xC68B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DevelopedPartIDs"; using Fn = Fn_get_DevelopedPartIDs; };
    ::Il2CppList<::System::UInt32>* get_DevelopedPartIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_DEVELOPEDPARTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_DEVELOPEDPARTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DevelopedPartIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DevelopedPartIDs { static constexpr ::std::uintptr_t rva = 0xC68B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DevelopedPartIDs"; using Fn = Fn_set_DevelopedPartIDs; };
    ::System::Void set_DevelopedPartIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_DEVELOPEDPARTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_DEVELOPEDPARTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedPaintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedPaintID { static constexpr ::std::uintptr_t rva = 0xC68B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedPaintID"; using Fn = Fn_get_EquippedPaintID; };
    ::System::UInt32 get_EquippedPaintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_EQUIPPEDPAINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_EQUIPPEDPAINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedPaintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquippedPaintID { static constexpr ::std::uintptr_t rva = 0xC68B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedPaintID"; using Fn = Fn_set_EquippedPaintID; };
    ::System::Void set_EquippedPaintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_EQUIPPEDPAINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_EQUIPPEDPAINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveSkillExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveSkillExp { static constexpr ::std::uintptr_t rva = 0xC68B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveSkillExp"; using Fn = Fn_get_ActiveSkillExp; };
    ::System::UInt32 get_ActiveSkillExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GET_ACTIVESKILLEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GET_ACTIVESKILLEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveSkillExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveSkillExp { static constexpr ::std::uintptr_t rva = 0xC68B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveSkillExp"; using Fn = Fn_set_ActiveSkillExp; };
    ::System::Void set_ActiveSkillExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_SET_ACTIVESKILLEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_SET_ACTIVESKILLEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNHPPHNAIBJ = ::System::Void (*)(void*, ::HKGJBAGOHFH*, const ::MethodInfo*);
    struct Hook_HNHPPHNAIBJ { static constexpr ::std::uintptr_t rva = 0xC68B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHPPHNAIBJ"; using Fn = Fn_HNHPPHNAIBJ; };
    ::System::Void HNHPPHNAIBJ(::HKGJBAGOHFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_HNHPPHNAIBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKGJBAGOHFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_HNHPPHNAIBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNNODLOCPEM = ::System::Void (*)(void*, ::CLHIJOAKJCE*, const ::MethodInfo*);
    struct Hook_GNNODLOCPEM { static constexpr ::std::uintptr_t rva = 0xC68BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNODLOCPEM"; using Fn = Fn_GNNODLOCPEM; };
    ::System::Void GNNODLOCPEM(::CLHIJOAKJCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGGLMOFICJK_GNNODLOCPEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CLHIJOAKJCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGGLMOFICJK_GNNODLOCPEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGGLMOFICJK) == 0x48, "LGGLMOFICJK size mismatch");
static_assert(offsetof(LGGLMOFICJK, m_EquippedPartIDs_k_u_BackingField) == 0x10, "LGGLMOFICJK.m_EquippedPartIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_DevelopedPartIDs_k_u_BackingField) == 0x18, "LGGLMOFICJK.m_DevelopedPartIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_TargetStatTiers_k_u_BackingField) == 0x20, "LGGLMOFICJK.m_TargetStatTiers_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_StatValues_k_u_BackingField) == 0x28, "LGGLMOFICJK.m_StatValues_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_DriverID_k_u_BackingField) == 0x30, "LGGLMOFICJK.m_DriverID_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_CarID_k_u_BackingField) == 0x34, "LGGLMOFICJK.m_CarID_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_CarNum_k_u_BackingField) == 0x38, "LGGLMOFICJK.m_CarNum_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_ActiveSkillExp_k_u_BackingField) == 0x3C, "LGGLMOFICJK.m_ActiveSkillExp_k_u_BackingField offset mismatch");
static_assert(offsetof(LGGLMOFICJK, m_EquippedPaintID_k_u_BackingField) == 0x40, "LGGLMOFICJK.m_EquippedPaintID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
