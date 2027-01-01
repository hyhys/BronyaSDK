#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA783B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_ATTRIBUTERADAR_OFFSET UNITYSDK_OFFSET(0xEA76EB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_PREFABATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA77C90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_LISTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xEA77A50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_PREFABTRAIT_OFFSET UNITYSDK_OFFSET(0xEA77E10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_LISTTRAITS_OFFSET UNITYSDK_OFFSET(0xEA77B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_INTEGRATIONBAR_OFFSET UNITYSDK_OFFSET(0xEA779A0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleProductStatsControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84729u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA783B0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeRadar = 0xEA76EB0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabAttribute = 0xEA77C90u;
    static constexpr ::std::uintptr_t kRva_get_ListAttributes = 0xEA77A50u;
    static constexpr ::std::uintptr_t kRva_get_PrefabTrait = 0xEA77E10u;
    static constexpr ::std::uintptr_t kRva_get_ListTraits = 0xEA77B00u;
    static constexpr ::std::uintptr_t kRva_get_IntegrationBar = 0xEA779A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleProductStatsControlBinder_TypeDefinitionIndex = 84729u;
#pragma pack(push, 1)
class MechCraftSettleProductStatsControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA783B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeRadar = ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeRadar { static constexpr ::std::uintptr_t rva = 0xEA76EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeRadar"; using Fn = Fn_get_AttributeRadar; };
    ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl* get_AttributeRadar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_ATTRIBUTERADAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_ATTRIBUTERADAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabAttribute = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabAttribute { static constexpr ::std::uintptr_t rva = 0xEA77C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabAttribute"; using Fn = Fn_get_PrefabAttribute; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_PREFABATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_PREFABATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListAttributes = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListAttributes { static constexpr ::std::uintptr_t rva = 0xEA77A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListAttributes"; using Fn = Fn_get_ListAttributes; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_LISTATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_LISTATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabTrait = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabTrait { static constexpr ::std::uintptr_t rva = 0xEA77E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabTrait"; using Fn = Fn_get_PrefabTrait; };
    ::RPG::Client::PrefabLoadMeta* get_PrefabTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_PREFABTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_PREFABTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListTraits = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListTraits { static constexpr ::std::uintptr_t rva = 0xEA77B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListTraits"; using Fn = Fn_get_ListTraits; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_ListTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_LISTTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_LISTTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntegrationBar = ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntegrationBar { static constexpr ::std::uintptr_t rva = 0xEA779A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntegrationBar"; using Fn = Fn_get_IntegrationBar; };
    ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl* get_IntegrationBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_INTEGRATIONBAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROLBINDER_GET_INTEGRATIONBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleProductStatsControlBinder) == 0x20, "MechCraftSettleProductStatsControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
