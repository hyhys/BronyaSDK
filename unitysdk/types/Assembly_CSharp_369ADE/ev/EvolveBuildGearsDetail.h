#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE184740)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATE_OFFSET UNITYSDK_OFFSET(0xE184690)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SETFORBIDMIX_OFFSET UNITYSDK_OFFSET(0xE184A00)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_REFRESHALL_OFFSET UNITYSDK_OFFSET(0xE1848E0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_ADDTOGEARDETAILS_OFFSET UNITYSDK_OFFSET(0xE184DD0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARSLEVEL_OFFSET UNITYSDK_OFFSET(0xE184CA0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARLEVEL_OFFSET UNITYSDK_OFFSET(0xE185140)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_REFRESHGEARRESONANCEINFO_OFFSET UNITYSDK_OFFSET(0xE184FF0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GETGEARRESONANCEEFFECTINFO_OFFSET UNITYSDK_OFFSET(0xE1852A0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARVERTICALRESONANCEEFFECTINFO_OFFSET UNITYSDK_OFFSET(0xE185520)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARHORIZONTALRESONANCEEFFECTINFO_OFFSET UNITYSDK_OFFSET(0xE185750)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_TRYGETGEARLEVEL_OFFSET UNITYSDK_OFFSET(0xE1858F0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARORPREADD_OFFSET UNITYSDK_OFFSET(0xE185980)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILS_OFFSET UNITYSDK_OFFSET(0xE184D10)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILSFROMEQUIPINFO_OFFSET UNITYSDK_OFFSET(0xE185A40)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILSTOCAPACITY_OFFSET UNITYSDK_OFFSET(0xE185D40)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATEGEARDETAIL_OFFSET UNITYSDK_OFFSET(0xE185F90)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATELEVELDATA_OFFSET UNITYSDK_OFFSET(0xE186140)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_WEAPONDETAILS_OFFSET UNITYSDK_OFFSET(0xE1865C0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_WEAPONDETAILS_OFFSET UNITYSDK_OFFSET(0xE1865D0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_ACCESSORYDETAILS_OFFSET UNITYSDK_OFFSET(0xE1865E0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_ACCESSORYDETAILS_OFFSET UNITYSDK_OFFSET(0xE1865F0)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_GEARDETAILS_OFFSET UNITYSDK_OFFSET(0xE186600)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_GEARDETAILS_OFFSET UNITYSDK_OFFSET(0xE186610)
#define RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xE186530)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearsDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66403u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GearsData = 0x10u;
    static constexpr ::std::size_t kField_m_GearLevels = 0x18u;
    static constexpr ::std::size_t kField_m_Manager = 0x20u;
    static constexpr ::std::size_t kField_m_AccessoryDetails_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GearDetails_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WeaponDetails_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShowBlank = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE184740u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE184690u;
    static constexpr ::std::uintptr_t kRva_SetForbidMix = 0xE184A00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAll = 0xE1848E0u;
    static constexpr ::std::uintptr_t kRva_m_AddToGearDetails = 0xE184DD0u;
    static constexpr ::std::uintptr_t kRva_m_CollectGearsLevel = 0xE184CA0u;
    static constexpr ::std::uintptr_t kRva_m_CollectGearLevel = 0xE185140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGearResonanceInfo = 0xE184FF0u;
    static constexpr ::std::uintptr_t kRva_m_GetGearResonanceEffectInfo = 0xE1852A0u;
    static constexpr ::std::uintptr_t kRva_m_HasGearVerticalResonanceEffectInfo = 0xE185520u;
    static constexpr ::std::uintptr_t kRva_m_HasGearHorizontalResonanceEffectInfo = 0xE185750u;
    static constexpr ::std::uintptr_t kRva_m_TryGetGearLevel = 0xE1858F0u;
    static constexpr ::std::uintptr_t kRva_m_HasGearOrPreAdd = 0xE185980u;
    static constexpr ::std::uintptr_t kRva_m_CollectGearDetails = 0xE184D10u;
    static constexpr ::std::uintptr_t kRva_m_CollectGearDetailsFromEquipInfo = 0xE185A40u;
    static constexpr ::std::uintptr_t kRva_m_CollectGearDetailsToCapacity = 0xE185D40u;
    static constexpr ::std::uintptr_t kRva_m_CreateGearDetail = 0xE185F90u;
    static constexpr ::std::uintptr_t kRva_m_CreateLevelData = 0xE186140u;
    static constexpr ::std::uintptr_t kRva_get_WeaponDetails = 0xE1865C0u;
    static constexpr ::std::uintptr_t kRva_set_WeaponDetails = 0xE1865D0u;
    static constexpr ::std::uintptr_t kRva_get_AccessoryDetails = 0xE1865E0u;
    static constexpr ::std::uintptr_t kRva_set_AccessoryDetails = 0xE1865F0u;
    static constexpr ::std::uintptr_t kRva_get_GearDetails = 0xE186600u;
    static constexpr ::std::uintptr_t kRva_set_GearDetails = 0xE186610u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xE186530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearsDetail_TypeDefinitionIndex = 66403u;
#pragma pack(push, 1)
class EvolveBuildGearsDetail : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearLevelData*>* m_GearsData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_GearLevels; // 0x18
    ::RPG::GameCore::EvolveBuildGearManager* m_Manager; // 0x20
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* m_AccessoryDetails_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>* m_GearDetails_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* m_WeaponDetails_k_u_BackingField; // 0x38
    ::System::Boolean m_ShowBlank; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE184740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildGearsDetail* (*)(::RPG::GameCore::EvolveBuildGearManager*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE184690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildGearsDetail* Create(::RPG::GameCore::EvolveBuildGearManager* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearsDetail* (*)(::RPG::GameCore::EvolveBuildGearManager*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetForbidMix = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetForbidMix { static constexpr ::std::uintptr_t rva = 0xE184A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetForbidMix"; using Fn = Fn_SetForbidMix; };
    ::System::Void SetForbidMix(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SETFORBIDMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SETFORBIDMIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAll { static constexpr ::std::uintptr_t rva = 0xE1848E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAll"; using Fn = Fn_m_RefreshAll; };
    ::System::Void m_RefreshAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_REFRESHALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_REFRESHALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddToGearDetails = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_m_AddToGearDetails { static constexpr ::std::uintptr_t rva = 0xE184DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToGearDetails"; using Fn = Fn_m_AddToGearDetails; };
    ::System::Void m_AddToGearDetails(::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_ADDTOGEARDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_ADDTOGEARDETAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectGearsLevel = ::System::Void (*)(void*, ::RPG::Client::SortedEvolveBuildGearEquipInfoLists*, const ::MethodInfo*);
    struct Hook_m_CollectGearsLevel { static constexpr ::std::uintptr_t rva = 0xE184CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGearsLevel"; using Fn = Fn_m_CollectGearsLevel; };
    ::System::Void m_CollectGearsLevel(::RPG::Client::SortedEvolveBuildGearEquipInfoLists* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARSLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SortedEvolveBuildGearEquipInfoLists*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARSLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectGearLevel = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*);
    struct Hook_m_CollectGearLevel { static constexpr ::std::uintptr_t rva = 0xE185140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGearLevel"; using Fn = Fn_m_CollectGearLevel; };
    ::System::Void m_CollectGearLevel(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshGearResonanceInfo = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_m_RefreshGearResonanceInfo { static constexpr ::std::uintptr_t rva = 0xE184FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGearResonanceInfo"; using Fn = Fn_m_RefreshGearResonanceInfo; };
    ::System::Void m_RefreshGearResonanceInfo(::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_REFRESHGEARRESONANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_REFRESHGEARRESONANCEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGearResonanceEffectInfo = ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*);
    struct Hook_m_GetGearResonanceEffectInfo { static constexpr ::std::uintptr_t rva = 0xE1852A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGearResonanceEffectInfo"; using Fn = Fn_m_GetGearResonanceEffectInfo; };
    ::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* m_GetGearResonanceEffectInfo(::RPG::Client::EvolveBuildGearDetail* a1, ::RPG::Client::EvolveBuildGearDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GETGEARRESONANCEEFFECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildGearResonanceEffectInfo*>* (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GETGEARRESONANCEEFFECTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasGearVerticalResonanceEffectInfo = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearResonanceEffectInfo**, const ::MethodInfo*);
    struct Hook_m_HasGearVerticalResonanceEffectInfo { static constexpr ::std::uintptr_t rva = 0xE185520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasGearVerticalResonanceEffectInfo"; using Fn = Fn_m_HasGearVerticalResonanceEffectInfo; };
    ::System::Boolean m_HasGearVerticalResonanceEffectInfo(::RPG::Client::EvolveBuildGearDetail* a1, ::RPG::Client::EvolveBuildGearDetail* a2, ::RPG::Client::EvolveBuildGearResonanceEffectInfo** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARVERTICALRESONANCEEFFECTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearResonanceEffectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARVERTICALRESONANCEEFFECTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_HasGearHorizontalResonanceEffectInfo = ::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearResonanceEffectInfo**, const ::MethodInfo*);
    struct Hook_m_HasGearHorizontalResonanceEffectInfo { static constexpr ::std::uintptr_t rva = 0xE185750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasGearHorizontalResonanceEffectInfo"; using Fn = Fn_m_HasGearHorizontalResonanceEffectInfo; };
    ::System::Boolean m_HasGearHorizontalResonanceEffectInfo(::RPG::Client::EvolveBuildGearDetail* a1, ::RPG::Client::EvolveBuildGearResonanceEffectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARHORIZONTALRESONANCEEFFECTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, ::RPG::Client::EvolveBuildGearResonanceEffectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARHORIZONTALRESONANCEEFFECTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetGearLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryGetGearLevel { static constexpr ::std::uintptr_t rva = 0xE1858F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetGearLevel"; using Fn = Fn_m_TryGetGearLevel; };
    ::System::UInt32 m_TryGetGearLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_TRYGETGEARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_TRYGETGEARLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasGearOrPreAdd = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasGearOrPreAdd { static constexpr ::std::uintptr_t rva = 0xE185980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasGearOrPreAdd"; using Fn = Fn_m_HasGearOrPreAdd; };
    ::System::Boolean m_HasGearOrPreAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARORPREADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_HASGEARORPREADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectGearDetails = ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_m_CollectGearDetails { static constexpr ::std::uintptr_t rva = 0xE184D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGearDetails"; using Fn = Fn_m_CollectGearDetails; };
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* m_CollectGearDetails(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::RPG::GameCore::EvolveGearType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CollectGearDetailsFromEquipInfo = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::RPG::GameCore::EvolveGearType, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_m_CollectGearDetailsFromEquipInfo { static constexpr ::std::uintptr_t rva = 0xE185A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGearDetailsFromEquipInfo"; using Fn = Fn_m_CollectGearDetailsFromEquipInfo; };
    ::System::Void m_CollectGearDetailsFromEquipInfo(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::RPG::GameCore::EvolveGearType a2, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILSFROMEQUIPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::RPG::GameCore::EvolveGearType, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILSFROMEQUIPINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CollectGearDetailsToCapacity = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::RPG::GameCore::EvolveGearType, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_m_CollectGearDetailsToCapacity { static constexpr ::std::uintptr_t rva = 0xE185D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectGearDetailsToCapacity"; using Fn = Fn_m_CollectGearDetailsToCapacity; };
    ::System::Void m_CollectGearDetailsToCapacity(::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* a1, ::RPG::GameCore::EvolveGearType a2, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILSTOCAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>*, ::RPG::GameCore::EvolveGearType, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_COLLECTGEARDETAILSTOCAPACITY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateGearDetail = ::RPG::Client::EvolveBuildGearDetail* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateGearDetail { static constexpr ::std::uintptr_t rva = 0xE185F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGearDetail"; using Fn = Fn_m_CreateGearDetail; };
    ::RPG::Client::EvolveBuildGearDetail* m_CreateGearDetail(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATEGEARDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearDetail* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATEGEARDETAIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateLevelData = ::RPG::Client::EvolveBuildGearLevelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateLevelData { static constexpr ::std::uintptr_t rva = 0xE186140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLevelData"; using Fn = Fn_m_CreateLevelData; };
    ::RPG::Client::EvolveBuildGearLevelData* m_CreateLevelData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATELEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_CREATELEVELDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_WeaponDetails = ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaponDetails { static constexpr ::std::uintptr_t rva = 0xE1865C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeaponDetails"; using Fn = Fn_get_WeaponDetails; };
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* get_WeaponDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_WEAPONDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_WEAPONDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeaponDetails = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_set_WeaponDetails { static constexpr ::std::uintptr_t rva = 0xE1865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeaponDetails"; using Fn = Fn_set_WeaponDetails; };
    ::System::Void set_WeaponDetails(::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_WEAPONDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_WEAPONDETAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AccessoryDetails = ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccessoryDetails { static constexpr ::std::uintptr_t rva = 0xE1865E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccessoryDetails"; using Fn = Fn_get_AccessoryDetails; };
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* get_AccessoryDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_ACCESSORYDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_ACCESSORYDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AccessoryDetails = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_set_AccessoryDetails { static constexpr ::std::uintptr_t rva = 0xE1865F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AccessoryDetails"; using Fn = Fn_set_AccessoryDetails; };
    ::System::Void set_AccessoryDetails(::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_ACCESSORYDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_ACCESSORYDETAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GearDetails = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearDetails { static constexpr ::std::uintptr_t rva = 0xE186600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearDetails"; using Fn = Fn_get_GearDetails; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>* get_GearDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_GEARDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_GEARDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearDetails = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_set_GearDetails { static constexpr ::std::uintptr_t rva = 0xE186610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearDetails"; using Fn = Fn_set_GearDetails; };
    ::System::Void set_GearDetails(::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_GEARDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_SET_GEARDETAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xE186530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::EvolveBuildModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARSDETAIL_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearsDetail) == 0x48, "EvolveBuildGearsDetail size mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_GearsData) == 0x10, "EvolveBuildGearsDetail.m_GearsData offset mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_GearLevels) == 0x18, "EvolveBuildGearsDetail.m_GearLevels offset mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_Manager) == 0x20, "EvolveBuildGearsDetail.m_Manager offset mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_AccessoryDetails_k_u_BackingField) == 0x28, "EvolveBuildGearsDetail.m_AccessoryDetails_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_GearDetails_k_u_BackingField) == 0x30, "EvolveBuildGearsDetail.m_GearDetails_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_WeaponDetails_k_u_BackingField) == 0x38, "EvolveBuildGearsDetail.m_WeaponDetails_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearsDetail, m_ShowBlank) == 0x40, "EvolveBuildGearsDetail.m_ShowBlank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
