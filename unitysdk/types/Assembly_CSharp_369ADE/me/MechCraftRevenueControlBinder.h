#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA71230)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_CURRENCYCONTROL_OFFSET UNITYSDK_OFFSET(0xEA703A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0xEA707C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTADD_OFFSET UNITYSDK_OFFSET(0xEA70450)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTLAST_OFFSET UNITYSDK_OFFSET(0xEA70660)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTCUR_OFFSET UNITYSDK_OFFSET(0xEA70500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_NODESLASH_OFFSET UNITYSDK_OFFSET(0xEA705B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_VALUECHANGEANIM_OFFSET UNITYSDK_OFFSET(0xEA70F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_NODEADD_OFFSET UNITYSDK_OFFSET(0xEA70710)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRevenueControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA71230u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyControl = 0xEA703A0u;
    static constexpr ::std::uintptr_t kRva_get_Slider = 0xEA707C0u;
    static constexpr ::std::uintptr_t kRva_get_TextAdd = 0xEA70450u;
    static constexpr ::std::uintptr_t kRva_get_TextLast = 0xEA70660u;
    static constexpr ::std::uintptr_t kRva_get_TextCur = 0xEA70500u;
    static constexpr ::std::uintptr_t kRva_get_NodeSlash = 0xEA705B0u;
    static constexpr ::std::uintptr_t kRva_get_ValueChangeAnim = 0xEA70F50u;
    static constexpr ::std::uintptr_t kRva_get_NodeAdd = 0xEA70710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRevenueControlBinder_TypeDefinitionIndex = 84733u;
#pragma pack(push, 1)
class MechCraftRevenueControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA71230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyControl = ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyControl { static constexpr ::std::uintptr_t rva = 0xEA703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyControl"; using Fn = Fn_get_CurrencyControl; };
    ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* get_CurrencyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_CURRENCYCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_CURRENCYCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slider = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slider { static constexpr ::std::uintptr_t rva = 0xEA707C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slider"; using Fn = Fn_get_Slider; };
    ::UnityEngine::UI::Slider* get_Slider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_SLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_SLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextAdd = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextAdd { static constexpr ::std::uintptr_t rva = 0xEA70450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextAdd"; using Fn = Fn_get_TextAdd; };
    ::RPG::Client::LocalizedText* get_TextAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextLast = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextLast { static constexpr ::std::uintptr_t rva = 0xEA70660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextLast"; using Fn = Fn_get_TextLast; };
    ::RPG::Client::LocalizedText* get_TextLast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTLAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTLAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCur = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCur { static constexpr ::std::uintptr_t rva = 0xEA70500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCur"; using Fn = Fn_get_TextCur; };
    ::RPG::Client::LocalizedText* get_TextCur(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTCUR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_TEXTCUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeSlash = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeSlash { static constexpr ::std::uintptr_t rva = 0xEA705B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeSlash"; using Fn = Fn_get_NodeSlash; };
    ::UnityEngine::RectTransform* get_NodeSlash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_NODESLASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_NODESLASH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueChangeAnim = ::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueChangeAnim { static constexpr ::std::uintptr_t rva = 0xEA70F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueChangeAnim"; using Fn = Fn_get_ValueChangeAnim; };
    ::RPG::Client::UIValueChangeAnimation* get_ValueChangeAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_VALUECHANGEANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_VALUECHANGEANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeAdd = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeAdd { static constexpr ::std::uintptr_t rva = 0xEA70710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeAdd"; using Fn = Fn_get_NodeAdd; };
    ::UnityEngine::RectTransform* get_NodeAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_NODEADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREVENUECONTROLBINDER_GET_NODEADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRevenueControlBinder) == 0x20, "MechCraftRevenueControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
