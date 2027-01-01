#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CTOR_OFFSET UNITYSDK_OFFSET(0xFB11760)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATE_OFFSET UNITYSDK_OFFSET(0xFB0E550)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATECOPY_OFFSET UNITYSDK_OFFSET(0xFB11770)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATEMIX_OFFSET UNITYSDK_OFFSET(0xFB10720)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SETNEXTGEAR_OFFSET UNITYSDK_OFFSET(0xFB10930)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SETPREVGEAR_OFFSET UNITYSDK_OFFSET(0xFB10980)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GETGEARLVTOFORGE_OFFSET UNITYSDK_OFFSET(0xFB107C0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_PREVLEVEL_OFFSET UNITYSDK_OFFSET(0xFB117D0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_PREVLEVEL_OFFSET UNITYSDK_OFFSET(0xFB117E0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xFB117F0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_GEARDATA_OFFSET UNITYSDK_OFFSET(0xFB11840)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_GEARDATA_OFFSET UNITYSDK_OFFSET(0xFB11850)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_PREVGEAR_OFFSET UNITYSDK_OFFSET(0xFB11860)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_PREVGEAR_OFFSET UNITYSDK_OFFSET(0xFB11870)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_NEXTGEAR_OFFSET UNITYSDK_OFFSET(0xFB11880)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_NEXTGEAR_OFFSET UNITYSDK_OFFSET(0xFB11890)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_ISMIX_OFFSET UNITYSDK_OFFSET(0xFB0FAE0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_FORGEGEAR_OFFSET UNITYSDK_OFFSET(0xFB118A0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_FORGEGEAR_OFFSET UNITYSDK_OFFSET(0xFB118B0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_FORGEROW_OFFSET UNITYSDK_OFFSET(0xFB0EDE0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_MIXFORGETYPE_OFFSET UNITYSDK_OFFSET(0xFB0FC70)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_GEARDETAIL_OFFSET UNITYSDK_OFFSET(0xFB118C0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_GEARDETAIL_OFFSET UNITYSDK_OFFSET(0xFB118D0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBoxGear_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55862u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrevGear_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GearData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ForgeGear_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GearDetail_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NextGear_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_m_PrevLevel_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB11760u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFB0E550u;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0xFB11770u;
    static constexpr ::std::uintptr_t kRva_CreateMix = 0xFB10720u;
    static constexpr ::std::uintptr_t kRva_SetNextGear = 0xFB10930u;
    static constexpr ::std::uintptr_t kRva_SetPrevGear = 0xFB10980u;
    static constexpr ::std::uintptr_t kRva_GetGearLvToForge = 0xFB107C0u;
    static constexpr ::std::uintptr_t kRva_get_PrevLevel = 0xFB117D0u;
    static constexpr ::std::uintptr_t kRva_set_PrevLevel = 0xFB117E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xFB117F0u;
    static constexpr ::std::uintptr_t kRva_get_GearData = 0xFB11840u;
    static constexpr ::std::uintptr_t kRva_set_GearData = 0xFB11850u;
    static constexpr ::std::uintptr_t kRva_get_PrevGear = 0xFB11860u;
    static constexpr ::std::uintptr_t kRva_set_PrevGear = 0xFB11870u;
    static constexpr ::std::uintptr_t kRva_get_NextGear = 0xFB11880u;
    static constexpr ::std::uintptr_t kRva_set_NextGear = 0xFB11890u;
    static constexpr ::std::uintptr_t kRva_get_IsMix = 0xFB0FAE0u;
    static constexpr ::std::uintptr_t kRva_get_ForgeGear = 0xFB118A0u;
    static constexpr ::std::uintptr_t kRva_set_ForgeGear = 0xFB118B0u;
    static constexpr ::std::uintptr_t kRva_get_ForgeRow = 0xFB0EDE0u;
    static constexpr ::std::uintptr_t kRva_get_MixForgeType = 0xFB0FC70u;
    static constexpr ::std::uintptr_t kRva_get_GearDetail = 0xFB118C0u;
    static constexpr ::std::uintptr_t kRva_set_GearDetail = 0xFB118D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBoxGear_TypeDefinitionIndex = 55862u;
#pragma pack(push, 1)
class EvolveBuildRewardBoxGear : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveBuildRewardBoxGear* m_PrevGear_k_u_BackingField; // 0x10
    ::RPG::Client::EvolveBuildCollectionGearDisplayData* m_GearData_k_u_BackingField; // 0x18
    ::RPG::GameCore::EvolveBuildRewardBoxGear* m_ForgeGear_k_u_BackingField; // 0x20
    ::RPG::Client::EvolveBuildGearDetail* m_GearDetail_k_u_BackingField; // 0x28
    ::RPG::GameCore::EvolveBuildRewardBoxGear* m_NextGear_k_u_BackingField; // 0x30
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 m_PrevLevel_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB11760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFB0E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGear* Create(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::EvolveBuildCollectionGearDisplayData* a3, ::RPG::Client::EvolveBuildGearDetail* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateCopy = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0xFB11770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGear* CreateCopy(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATECOPY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMix = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_CreateMix { static constexpr ::std::uintptr_t rva = 0xFB10720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMix"; using Fn = Fn_CreateMix; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGear* CreateMix(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, ::RPG::GameCore::EvolveBuildRewardBoxGear* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATEMIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_CREATEMIX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetNextGear = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_SetNextGear { static constexpr ::std::uintptr_t rva = 0xFB10930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNextGear"; using Fn = Fn_SetNextGear; };
    ::System::Void SetNextGear(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SETNEXTGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SETNEXTGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPrevGear = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_SetPrevGear { static constexpr ::std::uintptr_t rva = 0xFB10980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrevGear"; using Fn = Fn_SetPrevGear; };
    ::System::Void SetPrevGear(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SETPREVGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SETPREVGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGearLvToForge = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGearLvToForge { static constexpr ::std::uintptr_t rva = 0xFB107C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGearLvToForge"; using Fn = Fn_GetGearLvToForge; };
    ::System::UInt32 GetGearLvToForge(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GETGEARLVTOFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GETGEARLVTOFORGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevLevel { static constexpr ::std::uintptr_t rva = 0xFB117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevLevel"; using Fn = Fn_get_PrevLevel; };
    ::System::UInt32 get_PrevLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_PREVLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_PREVLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrevLevel { static constexpr ::std::uintptr_t rva = 0xFB117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevLevel"; using Fn = Fn_set_PrevLevel; };
    ::System::Void set_PrevLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_PREVLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_PREVLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xFB117F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::System::UInt32 get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_CURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GearData = ::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearData { static constexpr ::std::uintptr_t rva = 0xFB11840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearData"; using Fn = Fn_get_GearData; };
    ::RPG::Client::EvolveBuildCollectionGearDisplayData* get_GearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_GEARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_GEARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearData = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*);
    struct Hook_set_GearData { static constexpr ::std::uintptr_t rva = 0xFB11850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearData"; using Fn = Fn_set_GearData; };
    ::System::Void set_GearData(::RPG::Client::EvolveBuildCollectionGearDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_GEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_GEARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrevGear = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevGear { static constexpr ::std::uintptr_t rva = 0xFB11860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevGear"; using Fn = Fn_get_PrevGear; };
    ::RPG::GameCore::EvolveBuildRewardBoxGear* get_PrevGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_PREVGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_PREVGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevGear = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_set_PrevGear { static constexpr ::std::uintptr_t rva = 0xFB11870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevGear"; using Fn = Fn_set_PrevGear; };
    ::System::Void set_PrevGear(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_PREVGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_PREVGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextGear = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextGear { static constexpr ::std::uintptr_t rva = 0xFB11880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextGear"; using Fn = Fn_get_NextGear; };
    ::RPG::GameCore::EvolveBuildRewardBoxGear* get_NextGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_NEXTGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_NEXTGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextGear = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_set_NextGear { static constexpr ::std::uintptr_t rva = 0xFB11890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextGear"; using Fn = Fn_set_NextGear; };
    ::System::Void set_NextGear(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_NEXTGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_NEXTGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMix = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMix { static constexpr ::std::uintptr_t rva = 0xFB0FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMix"; using Fn = Fn_get_IsMix; };
    ::System::Boolean get_IsMix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_ISMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_ISMIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForgeGear = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeGear { static constexpr ::std::uintptr_t rva = 0xFB118A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeGear"; using Fn = Fn_get_ForgeGear; };
    ::RPG::GameCore::EvolveBuildRewardBoxGear* get_ForgeGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_FORGEGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_FORGEGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForgeGear = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_set_ForgeGear { static constexpr ::std::uintptr_t rva = 0xFB118B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForgeGear"; using Fn = Fn_set_ForgeGear; };
    ::System::Void set_ForgeGear(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_FORGEGEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_FORGEGEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeRow = ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeRow { static constexpr ::std::uintptr_t rva = 0xFB0EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeRow"; using Fn = Fn_get_ForgeRow; };
    ::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* get_ForgeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_FORGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityEvolveGearForgeMaterialRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_FORGEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MixForgeType = ::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixForgeType { static constexpr ::std::uintptr_t rva = 0xFB0FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixForgeType"; using Fn = Fn_get_MixForgeType; };
    ::RPG::GameCore::EvolveGearType get_MixForgeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_MIXFORGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_MIXFORGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GearDetail = ::RPG::Client::EvolveBuildGearDetail* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearDetail { static constexpr ::std::uintptr_t rva = 0xFB118C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearDetail"; using Fn = Fn_get_GearDetail; };
    ::RPG::Client::EvolveBuildGearDetail* get_GearDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_GEARDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearDetail* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_GET_GEARDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*);
    struct Hook_set_GearDetail { static constexpr ::std::uintptr_t rva = 0xFB118D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearDetail"; using Fn = Fn_set_GearDetail; };
    ::System::Void set_GearDetail(::RPG::Client::EvolveBuildGearDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_GEARDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEAR_SET_GEARDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBoxGear) == 0x40, "EvolveBuildRewardBoxGear size mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, m_PrevGear_k_u_BackingField) == 0x10, "EvolveBuildRewardBoxGear.m_PrevGear_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, m_GearData_k_u_BackingField) == 0x18, "EvolveBuildRewardBoxGear.m_GearData_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, m_ForgeGear_k_u_BackingField) == 0x20, "EvolveBuildRewardBoxGear.m_ForgeGear_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, m_GearDetail_k_u_BackingField) == 0x28, "EvolveBuildRewardBoxGear.m_GearDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, m_NextGear_k_u_BackingField) == 0x30, "EvolveBuildRewardBoxGear.m_NextGear_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, ID) == 0x38, "EvolveBuildRewardBoxGear.ID offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGear, m_PrevLevel_k_u_BackingField) == 0x3C, "EvolveBuildRewardBoxGear.m_PrevLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
