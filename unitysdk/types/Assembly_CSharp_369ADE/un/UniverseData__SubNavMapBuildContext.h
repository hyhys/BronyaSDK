#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniverseData__SubNavMapBuildMode.h"

#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC2E40)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GETSTANDARDENTRYID_OFFSET UNITYSDK_OFFSET(0xEDC43C0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GETFIVEDIMENTRYID_OFFSET UNITYSDK_OFFSET(0xEDC42F0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_SHOULDREGISTERTOUNIVERSE_OFFSET UNITYSDK_OFFSET(0xEDC44B0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ROOTSUBTAB_OFFSET UNITYSDK_OFFSET(0xEDC51A0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_BUILDMODE_OFFSET UNITYSDK_OFFSET(0xEDC51B0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_OTHERFLOORCONFIGS_OFFSET UNITYSDK_OFFSET(0xEDC51C0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ORDEREDSAMEFLOORNODES_OFFSET UNITYSDK_OFFSET(0xEDC51D0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ROOTSUBNAVMAPS_OFFSET UNITYSDK_OFFSET(0xEDC51E0)

namespace RPG::Client::NavMap {
namespace offsets {
struct UniverseData__SubNavMapBuildContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78029u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootSubTab_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OrderedSameFloorNodes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OtherFloorConfigs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RootSubNavMaps_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuildMode_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC2E40u;
    static constexpr ::std::uintptr_t kRva_GetStandardEntryID = 0xEDC43C0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntryID = 0xEDC42F0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldRegisterToUniverse = 0xEDC44B0u;
    static constexpr ::std::uintptr_t kRva_get_RootSubTab = 0xEDC51A0u;
    static constexpr ::std::uintptr_t kRva_get_BuildMode = 0xEDC51B0u;
    static constexpr ::std::uintptr_t kRva_get_OtherFloorConfigs = 0xEDC51C0u;
    static constexpr ::std::uintptr_t kRva_get_OrderedSameFloorNodes = 0xEDC51D0u;
    static constexpr ::std::uintptr_t kRva_get_RootSubNavMaps = 0xEDC51E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniverseData__SubNavMapBuildContext_TypeDefinitionIndex = 78029u;
#pragma pack(push, 1)
class UniverseData__SubNavMapBuildContext : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::SubTabData* m_RootSubTab_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*>* m_OrderedSameFloorNodes_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OtherFloorConfigs_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* m_RootSubNavMaps_k_u_BackingField; // 0x28
    ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode m_BuildMode_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::SubTabData* a1, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetStandardEntryID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStandardEntryID { static constexpr ::std::uintptr_t rva = 0xEDC43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStandardEntryID"; using Fn = Fn_GetStandardEntryID; };
    ::System::UInt32 GetStandardEntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GETSTANDARDENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GETSTANDARDENTRYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFiveDimEntryID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimEntryID { static constexpr ::std::uintptr_t rva = 0xEDC42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntryID"; using Fn = Fn_GetFiveDimEntryID; };
    ::System::UInt32 GetFiveDimEntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GETFIVEDIMENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GETFIVEDIMENTRYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldRegisterToUniverse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldRegisterToUniverse { static constexpr ::std::uintptr_t rva = 0xEDC44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldRegisterToUniverse"; using Fn = Fn_get_ShouldRegisterToUniverse; };
    ::System::Boolean get_ShouldRegisterToUniverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_SHOULDREGISTERTOUNIVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_SHOULDREGISTERTOUNIVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootSubTab { static constexpr ::std::uintptr_t rva = 0xEDC51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootSubTab"; using Fn = Fn_get_RootSubTab; };
    ::RPG::Client::NavMap::SubTabData* get_RootSubTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ROOTSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ROOTSUBTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuildMode = ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildMode { static constexpr ::std::uintptr_t rva = 0xEDC51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildMode"; using Fn = Fn_get_BuildMode; };
    ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode get_BuildMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_BUILDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_BUILDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OtherFloorConfigs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherFloorConfigs { static constexpr ::std::uintptr_t rva = 0xEDC51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OtherFloorConfigs"; using Fn = Fn_get_OtherFloorConfigs; };
    ::Il2CppObject* get_OtherFloorConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_OTHERFLOORCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_OTHERFLOORCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderedSameFloorNodes = ::Il2CppList<::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderedSameFloorNodes { static constexpr ::std::uintptr_t rva = 0xEDC51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderedSameFloorNodes"; using Fn = Fn_get_OrderedSameFloorNodes; };
    ::Il2CppList<::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*>* get_OrderedSameFloorNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ORDEREDSAMEFLOORNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ORDEREDSAMEFLOORNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootSubNavMaps = ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootSubNavMaps { static constexpr ::std::uintptr_t rva = 0xEDC51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootSubNavMaps"; using Fn = Fn_get_RootSubNavMaps; };
    ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* get_RootSubNavMaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ROOTSUBNAVMAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_SUBNAVMAPBUILDCONTEXT_GET_ROOTSUBNAVMAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniverseData__SubNavMapBuildContext) == 0x38, "UniverseData__SubNavMapBuildContext size mismatch");
static_assert(offsetof(UniverseData__SubNavMapBuildContext, m_RootSubTab_k_u_BackingField) == 0x10, "UniverseData__SubNavMapBuildContext.m_RootSubTab_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SubNavMapBuildContext, m_OrderedSameFloorNodes_k_u_BackingField) == 0x18, "UniverseData__SubNavMapBuildContext.m_OrderedSameFloorNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SubNavMapBuildContext, m_OtherFloorConfigs_k_u_BackingField) == 0x20, "UniverseData__SubNavMapBuildContext.m_OtherFloorConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SubNavMapBuildContext, m_RootSubNavMaps_k_u_BackingField) == 0x28, "UniverseData__SubNavMapBuildContext.m_RootSubNavMaps_k_u_BackingField offset mismatch");
static_assert(offsetof(UniverseData__SubNavMapBuildContext, m_BuildMode_k_u_BackingField) == 0x30, "UniverseData__SubNavMapBuildContext.m_BuildMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
