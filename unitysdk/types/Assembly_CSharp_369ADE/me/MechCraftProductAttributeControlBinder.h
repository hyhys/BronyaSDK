#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA697B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_ICON_OFFSET UNITYSDK_OFFSET(0xEA69550)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xEA69600)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA696B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_NODEANCHOR_OFFSET UNITYSDK_OFFSET(0xEA68E20)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftProductAttributeControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA697B0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xEA69550u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xEA69600u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA696B0u;
    static constexpr ::std::uintptr_t kRva_get_NodeAnchor = 0xEA68E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductAttributeControlBinder_TypeDefinitionIndex = 84515u;
#pragma pack(push, 1)
class MechCraftProductAttributeControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA697B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xEA69550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::UnityEngine::UI::Image* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xEA69600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::LocalizedText* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA696B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeAnchor = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeAnchor { static constexpr ::std::uintptr_t rva = 0xEA68E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeAnchor"; using Fn = Fn_get_NodeAnchor; };
    ::UnityEngine::RectTransform* get_NodeAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_NODEANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTATTRIBUTECONTROLBINDER_GET_NODEANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductAttributeControlBinder) == 0x20, "MechCraftProductAttributeControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
