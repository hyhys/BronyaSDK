#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA08CE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODEICONPANEL_OFFSET UNITYSDK_OFFSET(0xEA08860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_IMGICON_OFFSET UNITYSDK_OFFSET(0xEA08910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEA089C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODERECOMMENDMARK_OFFSET UNITYSDK_OFFSET(0xEA08A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA08180)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftChipMoldFilterItemControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA08CE0u;
    static constexpr ::std::uintptr_t kRva_get_NodeIconPanel = 0xEA08860u;
    static constexpr ::std::uintptr_t kRva_get_ImgIcon = 0xEA08910u;
    static constexpr ::std::uintptr_t kRva_get_TextName = 0xEA089C0u;
    static constexpr ::std::uintptr_t kRva_get_NodeRecommendMark = 0xEA08A70u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xEA08180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftChipMoldFilterItemControlBinder_TypeDefinitionIndex = 84589u;
#pragma pack(push, 1)
class MechCraftChipMoldFilterItemControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA08CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeIconPanel = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeIconPanel { static constexpr ::std::uintptr_t rva = 0xEA08860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeIconPanel"; using Fn = Fn_get_NodeIconPanel; };
    ::UnityEngine::RectTransform* get_NodeIconPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODEICONPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODEICONPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgIcon = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgIcon { static constexpr ::std::uintptr_t rva = 0xEA08910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgIcon"; using Fn = Fn_get_ImgIcon; };
    ::UnityEngine::UI::Image* get_ImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_IMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_IMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextName { static constexpr ::std::uintptr_t rva = 0xEA089C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextName"; using Fn = Fn_get_TextName; };
    ::RPG::Client::LocalizedText* get_TextName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_TEXTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_TEXTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeRecommendMark = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeRecommendMark { static constexpr ::std::uintptr_t rva = 0xEA08A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeRecommendMark"; using Fn = Fn_get_NodeRecommendMark; };
    ::UnityEngine::RectTransform* get_NodeRecommendMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODERECOMMENDMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODERECOMMENDMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xEA08180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftChipMoldFilterItemControlBinder) == 0x20, "MechCraftChipMoldFilterItemControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
