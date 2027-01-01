#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7916F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE791490)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE791570)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_SETNUMBER_OFFSET UNITYSDK_OFFSET(0xE78E330)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE791640)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsIssueNumberControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85079u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mask = 0x40u;
    static constexpr ::std::size_t kField_m_ImageMake = 0x48u;
    static constexpr ::std::size_t kField_m_Shadow1 = 0x50u;
    static constexpr ::std::size_t kField_m_Shadow2 = 0x58u;
    static constexpr ::std::size_t kField_m_Number = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7916F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE791490u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE791570u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetNumber = 0xE78E330u;
    static constexpr ::std::uintptr_t kRva_get_u_IconPath = 0xE791640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsIssueNumberControl_TypeDefinitionIndex = 85079u;
#pragma pack(push, 1)
class LimaoNewsIssueNumberControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::UI::SmoothMask* m_Mask; // 0x40
    ::UnityEngine::UI::Image* m_ImageMake; // 0x48
    ::UnityEngine::UI::Image* m_Shadow1; // 0x50
    ::UnityEngine::UI::Image* m_Shadow2; // 0x58
    ::System::Int32 m_Number; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE791490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE791570u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNumber { static constexpr ::std::uintptr_t rva = 0xE78E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumber"; using Fn = Fn_SetNumber; };
    ::System::Void SetNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_SETNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_SETNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IconPath { static constexpr ::std::uintptr_t rva = 0xE791640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IconPath"; using Fn = Fn_get_u_IconPath; };
    ::System::String* get_u_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSISSUENUMBERCONTROL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsIssueNumberControl) == 0x68, "LimaoNewsIssueNumberControl size mismatch");
static_assert(offsetof(LimaoNewsIssueNumberControl, m_Mask) == 0x40, "LimaoNewsIssueNumberControl.m_Mask offset mismatch");
static_assert(offsetof(LimaoNewsIssueNumberControl, m_ImageMake) == 0x48, "LimaoNewsIssueNumberControl.m_ImageMake offset mismatch");
static_assert(offsetof(LimaoNewsIssueNumberControl, m_Shadow1) == 0x50, "LimaoNewsIssueNumberControl.m_Shadow1 offset mismatch");
static_assert(offsetof(LimaoNewsIssueNumberControl, m_Shadow2) == 0x58, "LimaoNewsIssueNumberControl.m_Shadow2 offset mismatch");
static_assert(offsetof(LimaoNewsIssueNumberControl, m_Number) == 0x60, "LimaoNewsIssueNumberControl.m_Number offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
