#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA36860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEA346D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_NODEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA35020)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_ICONATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA350D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_NODETRAIT_OFFSET UNITYSDK_OFFSET(0xEA35180)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTTRAIT_OFFSET UNITYSDK_OFFSET(0xEA35230)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_STATECTRLRARITY_OFFSET UNITYSDK_OFFSET(0xEA362D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEA36220)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipDetailControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84576u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA36860u;
    static constexpr ::std::uintptr_t kRva_get_TextName = 0xEA346D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeAttribute = 0xEA35020u;
    static constexpr ::std::uintptr_t kRva_get_IconAttribute = 0xEA350D0u;
    static constexpr ::std::uintptr_t kRva_get_NodeTrait = 0xEA35180u;
    static constexpr ::std::uintptr_t kRva_get_TextTrait = 0xEA35230u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrlRarity = 0xEA362D0u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEA36220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipDetailControlBinder_TypeDefinitionIndex = 84576u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipDetailControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA36860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextName { static constexpr ::std::uintptr_t rva = 0xEA346D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextName"; using Fn = Fn_get_TextName; };
    ::RPG::Client::LocalizedText* get_TextName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeAttribute = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeAttribute { static constexpr ::std::uintptr_t rva = 0xEA35020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeAttribute"; using Fn = Fn_get_NodeAttribute; };
    ::UnityEngine::RectTransform* get_NodeAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_NODEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_NODEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconAttribute = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconAttribute { static constexpr ::std::uintptr_t rva = 0xEA350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconAttribute"; using Fn = Fn_get_IconAttribute; };
    ::UnityEngine::UI::Image* get_IconAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_ICONATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_ICONATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeTrait = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeTrait { static constexpr ::std::uintptr_t rva = 0xEA35180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeTrait"; using Fn = Fn_get_NodeTrait; };
    ::UnityEngine::RectTransform* get_NodeTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_NODETRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_NODETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTrait = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTrait { static constexpr ::std::uintptr_t rva = 0xEA35230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTrait"; using Fn = Fn_get_TextTrait; };
    ::RPG::Client::LocalizedText* get_TextTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrlRarity = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrlRarity { static constexpr ::std::uintptr_t rva = 0xEA362D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrlRarity"; using Fn = Fn_get_StateCtrlRarity; };
    ::RPG::Client::UIStateCtrl* get_StateCtrlRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_STATECTRLRARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_STATECTRLRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEA36220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipDetailControlBinder) == 0x20, "MechCraftCraftEditingChipDetailControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
