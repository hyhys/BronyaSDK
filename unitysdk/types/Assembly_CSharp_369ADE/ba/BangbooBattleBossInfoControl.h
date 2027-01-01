#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD57F6F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD57E5D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDBOSSIDENTITY_OFFSET UNITYSDK_OFFSET(0xD57E630)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDBARS_OFFSET UNITYSDK_OFFSET(0xD57EF80)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD57F560)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleBossInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88182u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__contents = 0x60u;
    static constexpr ::std::size_t kField__nameText = 0x68u;
    static constexpr ::std::size_t kField__headIcon = 0x70u;
    static constexpr ::std::size_t kField__hpText = 0x78u;
    static constexpr ::std::size_t kField__hpBar = 0x80u;
    static constexpr ::std::size_t kField__shieldBar = 0x88u;
    static constexpr ::std::size_t kField__animation = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57F6F0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD57E5D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindBossIdentity = 0xD57E630u;
    static constexpr ::std::uintptr_t kRva_m_BindBars = 0xD57EF80u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD57F560u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleBossInfoControl_TypeDefinitionIndex = 88182u;
#pragma pack(push, 1)
class BangbooBattleBossInfoControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleBossInfoControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Transform* _contents; // 0x60
    ::RPG::Client::LocalizedText* _nameText; // 0x68
    ::UnityEngine::UI::Image* _headIcon; // 0x70
    ::RPG::Client::LocalizedText* _hpText; // 0x78
    ::UnityEngine::UI::Slider* _hpBar; // 0x80
    ::UnityEngine::UI::Slider* _shieldBar; // 0x88
    ::UnityEngine::Animation* _animation; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD57E5D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindBossIdentity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindBossIdentity { static constexpr ::std::uintptr_t rva = 0xD57E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBossIdentity"; using Fn = Fn_m_BindBossIdentity; };
    ::System::Void m_BindBossIdentity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDBOSSIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDBOSSIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindBars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindBars { static constexpr ::std::uintptr_t rva = 0xD57EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBars"; using Fn = Fn_m_BindBars; };
    ::System::Void m_BindBars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDBARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_BINDBARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD57F560u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEBOSSINFOCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleBossInfoControl) == 0x98, "BangbooBattleBossInfoControl size mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _contents) == 0x60, "BangbooBattleBossInfoControl._contents offset mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _nameText) == 0x68, "BangbooBattleBossInfoControl._nameText offset mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _headIcon) == 0x70, "BangbooBattleBossInfoControl._headIcon offset mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _hpText) == 0x78, "BangbooBattleBossInfoControl._hpText offset mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _hpBar) == 0x80, "BangbooBattleBossInfoControl._hpBar offset mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _shieldBar) == 0x88, "BangbooBattleBossInfoControl._shieldBar offset mismatch");
static_assert(offsetof(BangbooBattleBossInfoControl, _animation) == 0x90, "BangbooBattleBossInfoControl._animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
