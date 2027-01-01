#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C08C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7C06C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C0740)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_GETREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xE7C07D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_SETREWARDID_OFFSET UNITYSDK_OFFSET(0xE7C0870)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsRewardNumControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85048u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardID = 0x40u;
    static constexpr ::std::size_t kField_m_Text = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C08C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7C06C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7C0740u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetRewardCount = 0xE7C07D0u;
    static constexpr ::std::uintptr_t kRva_SetRewardID = 0xE7C0870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsRewardNumControl_TypeDefinitionIndex = 85048u;
#pragma pack(push, 1)
class LimaoNewsRewardNumControl : public ::Sofa::BaseSofaControl {
public:
    ::System::UInt32 m_RewardID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::UI::Text* m_Text; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7C06C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7C0740u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetRewardCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRewardCount { static constexpr ::std::uintptr_t rva = 0xE7C07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRewardCount"; using Fn = Fn_m_GetRewardCount; };
    ::System::UInt32 m_GetRewardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_GETREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_GETREWARDCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRewardID { static constexpr ::std::uintptr_t rva = 0xE7C0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardID"; using Fn = Fn_SetRewardID; };
    ::System::Void SetRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_SETREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSREWARDNUMCONTROL_SETREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsRewardNumControl) == 0x50, "LimaoNewsRewardNumControl size mismatch");
static_assert(offsetof(LimaoNewsRewardNumControl, m_RewardID) == 0x40, "LimaoNewsRewardNumControl.m_RewardID offset mismatch");
static_assert(offsetof(LimaoNewsRewardNumControl, m_Text) == 0x48, "LimaoNewsRewardNumControl.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
