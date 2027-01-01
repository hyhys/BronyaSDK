#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA67910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTTIPS_OFFSET UNITYSDK_OFFSET(0xEA674E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_NODEREVENUE_OFFSET UNITYSDK_OFFSET(0xEA67590)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_COINICONCONTROL_OFFSET UNITYSDK_OFFSET(0xEA67640)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTCURREVENUE_OFFSET UNITYSDK_OFFSET(0xEA676F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTTOTALREVENUE_OFFSET UNITYSDK_OFFSET(0xEA677A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_REVENUESLIDER_OFFSET UNITYSDK_OFFSET(0xEA67850)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderSelectTipsControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84691u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA67910u;
    static constexpr ::std::uintptr_t kRva_get_TextTips = 0xEA674E0u;
    static constexpr ::std::uintptr_t kRva_get_NodeRevenue = 0xEA67590u;
    static constexpr ::std::uintptr_t kRva_get_CoinIconControl = 0xEA67640u;
    static constexpr ::std::uintptr_t kRva_get_TextCurRevenue = 0xEA676F0u;
    static constexpr ::std::uintptr_t kRva_get_TextTotalRevenue = 0xEA677A0u;
    static constexpr ::std::uintptr_t kRva_get_RevenueSlider = 0xEA67850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderSelectTipsControlBinder_TypeDefinitionIndex = 84691u;
#pragma pack(push, 1)
class MechCraftOrderSelectTipsControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA67910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTips = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTips { static constexpr ::std::uintptr_t rva = 0xEA674E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTips"; using Fn = Fn_get_TextTips; };
    ::RPG::Client::LocalizedText* get_TextTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeRevenue = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeRevenue { static constexpr ::std::uintptr_t rva = 0xEA67590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeRevenue"; using Fn = Fn_get_NodeRevenue; };
    ::UnityEngine::RectTransform* get_NodeRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_NODEREVENUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_NODEREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinIconControl = ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinIconControl { static constexpr ::std::uintptr_t rva = 0xEA67640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinIconControl"; using Fn = Fn_get_CoinIconControl; };
    ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* get_CoinIconControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_COINICONCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_COINICONCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCurRevenue = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCurRevenue { static constexpr ::std::uintptr_t rva = 0xEA676F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCurRevenue"; using Fn = Fn_get_TextCurRevenue; };
    ::RPG::Client::LocalizedText* get_TextCurRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTCURREVENUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTCURREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextTotalRevenue = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextTotalRevenue { static constexpr ::std::uintptr_t rva = 0xEA677A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextTotalRevenue"; using Fn = Fn_get_TextTotalRevenue; };
    ::RPG::Client::LocalizedText* get_TextTotalRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTTOTALREVENUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_TEXTTOTALREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RevenueSlider = ::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevenueSlider { static constexpr ::std::uintptr_t rva = 0xEA67850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevenueSlider"; using Fn = Fn_get_RevenueSlider; };
    ::UnityEngine::UI::Slider* get_RevenueSlider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_REVENUESLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Slider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERSELECTTIPSCONTROLBINDER_GET_REVENUESLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderSelectTipsControlBinder) == 0x20, "MechCraftOrderSelectTipsControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
