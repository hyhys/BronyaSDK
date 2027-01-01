#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE797B00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE796B10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE796C70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE796D00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_SETFINISHTIP_OFFSET UNITYSDK_OFFSET(0xE797740)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainEntranceEventControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85050u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeBigEvent = 0x40u;
    static constexpr ::std::size_t kField_m_BtnBigEvent = 0x48u;
    static constexpr ::std::size_t kField_m_TextBigEvent = 0x50u;
    static constexpr ::std::size_t kField_m_NodeBigEventBg = 0x58u;
    static constexpr ::std::size_t kField_m_NodeEventFinishBg = 0x60u;
    static constexpr ::std::size_t kField_m_NodeBigEventKeyMap = 0x68u;
    static constexpr ::std::size_t kField_m_NodeNormalEvent = 0x70u;
    static constexpr ::std::size_t kField_m_BtnNormalEvent = 0x78u;
    static constexpr ::std::size_t kField_m_OpenTime = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE797B00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE796B10u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_Update = 0xE796C70u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE796D00u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetFinishTip = 0xE797740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainEntranceEventControl_TypeDefinitionIndex = 85050u;
#pragma pack(push, 1)
class LimaoNewsMainEntranceEventControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsMainEntranceEventControl__u_u_c;
    ::UnityEngine::Transform* m_NodeBigEvent; // 0x40
    ::UnityEngine::UI::Button* m_BtnBigEvent; // 0x48
    ::UnityEngine::UI::Text* m_TextBigEvent; // 0x50
    ::UnityEngine::Transform* m_NodeBigEventBg; // 0x58
    ::UnityEngine::Transform* m_NodeEventFinishBg; // 0x60
    ::UnityEngine::Transform* m_NodeBigEventKeyMap; // 0x68
    ::UnityEngine::Transform* m_NodeNormalEvent; // 0x70
    ::UnityEngine::UI::Button* m_BtnNormalEvent; // 0x78
    ::System::Single m_OpenTime; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE797B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE796B10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE796C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE796D00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetFinishTip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinishTip { static constexpr ::std::uintptr_t rva = 0xE797740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishTip"; using Fn = Fn_SetFinishTip; };
    ::System::Void SetFinishTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_SETFINISHTIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCEEVENTCONTROL_SETFINISHTIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainEntranceEventControl) == 0x88, "LimaoNewsMainEntranceEventControl size mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_NodeBigEvent) == 0x40, "LimaoNewsMainEntranceEventControl.m_NodeBigEvent offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_BtnBigEvent) == 0x48, "LimaoNewsMainEntranceEventControl.m_BtnBigEvent offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_TextBigEvent) == 0x50, "LimaoNewsMainEntranceEventControl.m_TextBigEvent offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_NodeBigEventBg) == 0x58, "LimaoNewsMainEntranceEventControl.m_NodeBigEventBg offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_NodeEventFinishBg) == 0x60, "LimaoNewsMainEntranceEventControl.m_NodeEventFinishBg offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_NodeBigEventKeyMap) == 0x68, "LimaoNewsMainEntranceEventControl.m_NodeBigEventKeyMap offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_NodeNormalEvent) == 0x70, "LimaoNewsMainEntranceEventControl.m_NodeNormalEvent offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_BtnNormalEvent) == 0x78, "LimaoNewsMainEntranceEventControl.m_BtnNormalEvent offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceEventControl, m_OpenTime) == 0x80, "LimaoNewsMainEntranceEventControl.m_OpenTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
