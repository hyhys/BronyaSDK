#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0A000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA09500)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xEA095B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEA09600)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEA09640)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEA096D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCoinResBarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84499u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnDetail = 0x40u;
    static constexpr ::std::size_t kField_m_ImgCoin = 0x48u;
    static constexpr ::std::size_t kField_m_TextNum = 0x50u;
    static constexpr ::std::size_t kField_m_IconPath = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0A000u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xEA09500u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xEA095B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEA09600u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xEA09640u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xEA096D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCoinResBarControl_TypeDefinitionIndex = 84499u;
#pragma pack(push, 1)
class MechCraftCoinResBarControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftCoinResBarControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnDetail; // 0x40
    ::UnityEngine::UI::Image* m_ImgCoin; // 0x48
    ::UnityEngine::UI::Text* m_TextNum; // 0x50
    ::System::String* m_IconPath; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::MechCraft::ViewModel::MechCraftCoinResBarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA09500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinResBarViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftCoinResBarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinResBarViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xEA095B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::MechCraft::ViewModel::MechCraftCoinResBarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinResBarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEA09600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xEA09640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xEA096D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCOINRESBARCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCoinResBarControl) == 0x60, "MechCraftCoinResBarControl size mismatch");
static_assert(offsetof(MechCraftCoinResBarControl, m_BtnDetail) == 0x40, "MechCraftCoinResBarControl.m_BtnDetail offset mismatch");
static_assert(offsetof(MechCraftCoinResBarControl, m_ImgCoin) == 0x48, "MechCraftCoinResBarControl.m_ImgCoin offset mismatch");
static_assert(offsetof(MechCraftCoinResBarControl, m_TextNum) == 0x50, "MechCraftCoinResBarControl.m_TextNum offset mismatch");
static_assert(offsetof(MechCraftCoinResBarControl, m_IconPath) == 0x58, "MechCraftCoinResBarControl.m_IconPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
