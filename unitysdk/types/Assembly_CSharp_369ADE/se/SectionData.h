#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_NAVMAP_SECTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEDB9E40)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEDB9DB0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEDB9E50)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_MAPLAYERID_OFFSET UNITYSDK_OFFSET(0xEDB9EA0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_SPRITEPATH_OFFSET UNITYSDK_OFFSET(0xEDB9EF0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEDBA190)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ISRECT_OFFSET UNITYSDK_OFFSET(0xEDBA720)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_INDICES_OFFSET UNITYSDK_OFFSET(0xEDBA770)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_UIPOSITION_OFFSET UNITYSDK_OFFSET(0xEDBA7C0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_INITIALHIDDEN_OFFSET UNITYSDK_OFFSET(0xEDBA810)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEDBA860)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_CENTER_OFFSET UNITYSDK_OFFSET(0xEDBA8B0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEDBA900)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PROPID_OFFSET UNITYSDK_OFFSET(0xEDBA950)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_REFERENCEPROPKEY_OFFSET UNITYSDK_OFFSET(0xEDBA6D0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0xEDBA9A0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0xEDBA9F0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PASSAGES_OFFSET UNITYSDK_OFFSET(0xEDBAA40)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_SECTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xEDBAA90)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0xEDBAAD0)
#define RPG_CLIENT_NAVMAP_SECTIONDATA_SET_AREADATA_OFFSET UNITYSDK_OFFSET(0xEDBAAE0)

namespace RPG::Client::NavMap {
namespace offsets {
struct SectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77924u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionConfig = 0x10u;
    static constexpr ::std::size_t kField_m_AreaData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDB9E40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEDB9DB0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEDB9E50u;
    static constexpr ::std::uintptr_t kRva_get_MapLayerID = 0xEDB9EA0u;
    static constexpr ::std::uintptr_t kRva_get_SpritePath = 0xEDB9EF0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xEDBA190u;
    static constexpr ::std::uintptr_t kRva_get_IsRect = 0xEDBA720u;
    static constexpr ::std::uintptr_t kRva_get_Indices = 0xEDBA770u;
    static constexpr ::std::uintptr_t kRva_get_UIPosition = 0xEDBA7C0u;
    static constexpr ::std::uintptr_t kRva_get_InitialHidden = 0xEDBA810u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEDBA860u;
    static constexpr ::std::uintptr_t kRva_get_Center = 0xEDBA8B0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xEDBA900u;
    static constexpr ::std::uintptr_t kRva_get_PropID = 0xEDBA950u;
    static constexpr ::std::uintptr_t kRva_get_ReferencePropKey = 0xEDBA6D0u;
    static constexpr ::std::uintptr_t kRva_get_Triangles = 0xEDBA9A0u;
    static constexpr ::std::uintptr_t kRva_get_Pivot = 0xEDBA9F0u;
    static constexpr ::std::uintptr_t kRva_get_Passages = 0xEDBAA40u;
    static constexpr ::std::uintptr_t kRva_get_SectionConfig = 0xEDBAA90u;
    static constexpr ::std::uintptr_t kRva_get_AreaData = 0xEDBAAD0u;
    static constexpr ::std::uintptr_t kRva_set_AreaData = 0xEDBAAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SectionData_TypeDefinitionIndex = 77924u;
#pragma pack(push, 1)
class SectionData : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelMinimapSection* m_SectionConfig; // 0x10
    ::RPG::Client::NavMap::AreaData* m_AreaData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDB9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::SectionData* (*)(::RPG::Client::NavMap::AreaData*, ::RPG::GameCore::LevelMinimapSection*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEDB9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::SectionData* Create(::RPG::Client::NavMap::AreaData* a1, ::RPG::GameCore::LevelMinimapSection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SectionData* (*)(::RPG::Client::NavMap::AreaData*, ::RPG::GameCore::LevelMinimapSection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEDB9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapLayerID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayerID { static constexpr ::std::uintptr_t rva = 0xEDB9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapLayerID"; using Fn = Fn_get_MapLayerID; };
    ::System::Int32 get_MapLayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_MAPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_MAPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpritePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpritePath { static constexpr ::std::uintptr_t rva = 0xEDB9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpritePath"; using Fn = Fn_get_SpritePath; };
    ::System::String* get_SpritePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_SPRITEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_SPRITEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xEDBA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRect { static constexpr ::std::uintptr_t rva = 0xEDBA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRect"; using Fn = Fn_get_IsRect; };
    ::System::Boolean get_IsRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ISRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_ISRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Indices = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Indices { static constexpr ::std::uintptr_t rva = 0xEDBA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Indices"; using Fn = Fn_get_Indices; };
    ::Il2CppArray<::System::UInt32>* get_Indices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_INDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_INDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIPosition = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIPosition { static constexpr ::std::uintptr_t rva = 0xEDBA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIPosition"; using Fn = Fn_get_UIPosition; };
    ::RPG::MVector2 get_UIPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_UIPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_UIPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialHidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialHidden { static constexpr ::std::uintptr_t rva = 0xEDBA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialHidden"; using Fn = Fn_get_InitialHidden; };
    ::System::Boolean get_InitialHidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_INITIALHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_INITIALHIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::LevelMinimapSectionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEDBA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::LevelMinimapSectionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMinimapSectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Center = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Center { static constexpr ::std::uintptr_t rva = 0xEDBA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Center"; using Fn = Fn_get_Center; };
    ::RPG::MVector2 get_Center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xEDBA900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropID { static constexpr ::std::uintptr_t rva = 0xEDBA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropID"; using Fn = Fn_get_PropID; };
    ::System::UInt32 get_PropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReferencePropKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferencePropKey { static constexpr ::std::uintptr_t rva = 0xEDBA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReferencePropKey"; using Fn = Fn_get_ReferencePropKey; };
    ::System::String* get_ReferencePropKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_REFERENCEPROPKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_REFERENCEPROPKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Triangles = ::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triangles { static constexpr ::std::uintptr_t rva = 0xEDBA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Triangles"; using Fn = Fn_get_Triangles; };
    ::Il2CppArray<::RPG::MVector2>* get_Triangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_TRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_TRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pivot = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pivot { static constexpr ::std::uintptr_t rva = 0xEDBA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pivot"; using Fn = Fn_get_Pivot; };
    ::RPG::MVector2 get_Pivot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PIVOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Passages = ::Il2CppArray<::RPG::GameCore::LevelMinimapPassage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Passages { static constexpr ::std::uintptr_t rva = 0xEDBAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Passages"; using Fn = Fn_get_Passages; };
    ::Il2CppArray<::RPG::GameCore::LevelMinimapPassage*>* get_Passages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PASSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelMinimapPassage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_PASSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionConfig = ::RPG::GameCore::LevelMinimapSection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionConfig { static constexpr ::std::uintptr_t rva = 0xEDBAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionConfig"; using Fn = Fn_get_SectionConfig; };
    ::RPG::GameCore::LevelMinimapSection* get_SectionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_SECTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelMinimapSection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_SECTIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaData = ::RPG::Client::NavMap::AreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaData { static constexpr ::std::uintptr_t rva = 0xEDBAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaData"; using Fn = Fn_get_AreaData; };
    ::RPG::Client::NavMap::AreaData* get_AreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_GET_AREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::AreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_GET_AREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaData = ::System::Void (*)(void*, ::RPG::Client::NavMap::AreaData*, const ::MethodInfo*);
    struct Hook_set_AreaData { static constexpr ::std::uintptr_t rva = 0xEDBAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaData"; using Fn = Fn_set_AreaData; };
    ::System::Void set_AreaData(::RPG::Client::NavMap::AreaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SECTIONDATA_SET_AREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::AreaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SECTIONDATA_SET_AREADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SectionData) == 0x20, "SectionData size mismatch");
static_assert(offsetof(SectionData, m_SectionConfig) == 0x10, "SectionData.m_SectionConfig offset mismatch");
static_assert(offsetof(SectionData, m_AreaData_k_u_BackingField) == 0x18, "SectionData.m_AreaData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
