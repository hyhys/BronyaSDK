#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA531B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_NUMSCROLL_OFFSET UNITYSDK_OFFSET(0xEA52900)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_LISTDIGITS_OFFSET UNITYSDK_OFFSET(0xEA530E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_VALUECHANGEANIM_OFFSET UNITYSDK_OFFSET(0xEA52850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0xEA53030)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xEA52F80)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftEntranceRevenueControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84644u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA531B0u;
    static constexpr ::std::uintptr_t kRva_get_NumScroll = 0xEA52900u;
    static constexpr ::std::uintptr_t kRva_get_ListDigits = 0xEA530E0u;
    static constexpr ::std::uintptr_t kRva_get_ValueChangeAnim = 0xEA52850u;
    static constexpr ::std::uintptr_t kRva_get_Slider = 0xEA53030u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xEA52F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftEntranceRevenueControlBinder_TypeDefinitionIndex = 84644u;
#pragma pack(push, 1)
class MechCraftEntranceRevenueControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA531B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumScroll = ::RPG::Client::MonoNumScrollController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumScroll { static constexpr ::std::uintptr_t rva = 0xEA52900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumScroll"; using Fn = Fn_get_NumScroll; };
    ::RPG::Client::MonoNumScrollController* get_NumScroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_NUMSCROLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoNumScrollController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_NUMSCROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListDigits = ::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListDigits { static constexpr ::std::uintptr_t rva = 0xEA530E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListDigits"; using Fn = Fn_get_ListDigits; };
    ::RPG::Client::StaticListView* get_ListDigits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_LISTDIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_LISTDIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueChangeAnim = ::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueChangeAnim { static constexpr ::std::uintptr_t rva = 0xEA52850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueChangeAnim"; using Fn = Fn_get_ValueChangeAnim; };
    ::RPG::Client::UIValueChangeAnimation* get_ValueChangeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_VALUECHANGEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_VALUECHANGEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slider = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slider { static constexpr ::std::uintptr_t rva = 0xEA53030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slider"; using Fn = Fn_get_Slider; };
    ::UnityEngine::UI::Slider* get_Slider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_SLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_SLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xEA52F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::LocalizedText* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTENTRANCEREVENUECONTROLBINDER_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftEntranceRevenueControlBinder) == 0x20, "MechCraftEntranceRevenueControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
