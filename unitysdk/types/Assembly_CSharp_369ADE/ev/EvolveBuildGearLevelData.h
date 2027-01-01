#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE183DD0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE183D40)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATEFROMGEARID_OFFSET UNITYSDK_OFFSET(0xE183DE0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATEFROMAUTOCOLLECTEDGEARID_OFFSET UNITYSDK_OFFSET(0xE1837F0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE1840D0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE184140)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETHASLOST_OFFSET UNITYSDK_OFFSET(0xE1841B0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GETISPREADDGEAR_OFFSET UNITYSDK_OFFSET(0xE184200)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_GEARDATA_OFFSET UNITYSDK_OFFSET(0xE184450)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_GEARDATA_OFFSET UNITYSDK_OFFSET(0xE184460)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE184400)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE184470)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISBROADCASTFORGE_OFFSET UNITYSDK_OFFSET(0xE1844D0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE184570)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1845C0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1845D0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_HASGEAR_OFFSET UNITYSDK_OFFSET(0xE1845E0)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_HASLOST_OFFSET UNITYSDK_OFFSET(0xE184660)
#define RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_HASLOST_OFFSET UNITYSDK_OFFSET(0xE184670)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildGearLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66399u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GearData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasLost_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE183DD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE183D40u;
    static constexpr ::std::uintptr_t kRva_CreateFromGearID = 0xE183DE0u;
    static constexpr ::std::uintptr_t kRva_CreateFromAutoCollectedGearID = 0xE1837F0u;
    static constexpr ::std::uintptr_t kRva_SetCollected = 0xE1840D0u;
    static constexpr ::std::uintptr_t kRva_SetUnlocked = 0xE184140u;
    static constexpr ::std::uintptr_t kRva_SetHasLost = 0xE1841B0u;
    static constexpr ::std::uintptr_t kRva_GetIsPreAddGear = 0xE184200u;
    static constexpr ::std::uintptr_t kRva_get_GearData = 0xE184450u;
    static constexpr ::std::uintptr_t kRva_set_GearData = 0xE184460u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE184400u;
    static constexpr ::std::uintptr_t kRva_get_IsCollected = 0xE184470u;
    static constexpr ::std::uintptr_t kRva_get_IsBroadcastForge = 0xE1844D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xE184570u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE1845C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xE1845D0u;
    static constexpr ::std::uintptr_t kRva_get_HasGear = 0xE1845E0u;
    static constexpr ::std::uintptr_t kRva_get_HasLost = 0xE184660u;
    static constexpr ::std::uintptr_t kRva_set_HasLost = 0xE184670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearLevelData_TypeDefinitionIndex = 66399u;
#pragma pack(push, 1)
class EvolveBuildGearLevelData : public ::Il2CppObject {
public:
    ::RPG::Client::EvolveBuildCollectionGearDisplayData* m_GearData_k_u_BackingField; // 0x10
    ::System::Boolean m_HasLost_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE183DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildGearLevelData* (*)(::RPG::Client::EvolveBuildCollectionGearDisplayData*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE183D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildGearLevelData* Create(::RPG::Client::EvolveBuildCollectionGearDisplayData* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(::RPG::Client::EvolveBuildCollectionGearDisplayData*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromGearID = ::RPG::Client::EvolveBuildGearLevelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromGearID { static constexpr ::std::uintptr_t rva = 0xE183DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromGearID"; using Fn = Fn_CreateFromGearID; };
    static ::RPG::Client::EvolveBuildGearLevelData* CreateFromGearID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATEFROMGEARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATEFROMGEARID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFromAutoCollectedGearID = ::RPG::Client::EvolveBuildGearLevelData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromAutoCollectedGearID { static constexpr ::std::uintptr_t rva = 0xE1837F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromAutoCollectedGearID"; using Fn = Fn_CreateFromAutoCollectedGearID; };
    static ::RPG::Client::EvolveBuildGearLevelData* CreateFromAutoCollectedGearID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATEFROMAUTOCOLLECTEDGEARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildGearLevelData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_CREATEFROMAUTOCOLLECTEDGEARID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCollected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCollected { static constexpr ::std::uintptr_t rva = 0xE1840D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollected"; using Fn = Fn_SetCollected; };
    ::System::Void SetCollected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETCOLLECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETCOLLECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlocked { static constexpr ::std::uintptr_t rva = 0xE184140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlocked"; using Fn = Fn_SetUnlocked; };
    ::System::Void SetUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHasLost = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHasLost { static constexpr ::std::uintptr_t rva = 0xE1841B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHasLost"; using Fn = Fn_SetHasLost; };
    ::System::Void SetHasLost(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETHASLOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SETHASLOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsPreAddGear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsPreAddGear { static constexpr ::std::uintptr_t rva = 0xE184200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPreAddGear"; using Fn = Fn_GetIsPreAddGear; };
    ::System::Boolean GetIsPreAddGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GETISPREADDGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GETISPREADDGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GearData = ::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearData { static constexpr ::std::uintptr_t rva = 0xE184450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GearData"; using Fn = Fn_get_GearData; };
    ::RPG::Client::EvolveBuildCollectionGearDisplayData* get_GearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_GEARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_GEARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GearData = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*);
    struct Hook_set_GearData { static constexpr ::std::uintptr_t rva = 0xE184460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GearData"; using Fn = Fn_set_GearData; };
    ::System::Void set_GearData(::RPG::Client::EvolveBuildCollectionGearDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_GEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildCollectionGearDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_GEARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE184400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCollected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollected { static constexpr ::std::uintptr_t rva = 0xE184470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCollected"; using Fn = Fn_get_IsCollected; };
    ::System::Boolean get_IsCollected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISCOLLECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISCOLLECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBroadcastForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBroadcastForge { static constexpr ::std::uintptr_t rva = 0xE1844D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBroadcastForge"; using Fn = Fn_get_IsBroadcastForge; };
    ::System::Boolean get_IsBroadcastForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISBROADCASTFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_ISBROADCASTFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xE184570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::System::UInt32 get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_CURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE1845C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE1845D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasGear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGear { static constexpr ::std::uintptr_t rva = 0xE1845E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGear"; using Fn = Fn_get_HasGear; };
    ::System::Boolean get_HasGear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_HASGEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_HASGEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLost = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLost { static constexpr ::std::uintptr_t rva = 0xE184660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLost"; using Fn = Fn_get_HasLost; };
    ::System::Boolean get_HasLost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_HASLOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_GET_HASLOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasLost = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasLost { static constexpr ::std::uintptr_t rva = 0xE184670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasLost"; using Fn = Fn_set_HasLost; };
    ::System::Void set_HasLost(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_HASLOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDGEARLEVELDATA_SET_HASLOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearLevelData) == 0x20, "EvolveBuildGearLevelData size mismatch");
static_assert(offsetof(EvolveBuildGearLevelData, m_GearData_k_u_BackingField) == 0x10, "EvolveBuildGearLevelData.m_GearData_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearLevelData, m_HasLost_k_u_BackingField) == 0x18, "EvolveBuildGearLevelData.m_HasLost_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearLevelData, m_MaxLevel_k_u_BackingField) == 0x1C, "EvolveBuildGearLevelData.m_MaxLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
