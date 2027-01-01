#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9CAF70)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9CAEC0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9CA230)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingReadyTargetItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87414u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0x40u;
    static constexpr ::std::size_t kField_m_TargetText = 0x48u;
    static constexpr ::std::size_t kField_m_LastTrigger = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9CAF70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9CAEC0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9CA230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingReadyTargetItem_TypeDefinitionIndex = 87414u;
#pragma pack(push, 1)
class MonoB51RacingReadyTargetItem : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Animator* m_Animator; // 0x40
    ::RPG::Client::LocalizedText* m_TargetText; // 0x48
    ::System::String* m_LastTrigger; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9CAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9CAEC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9CA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGREADYTARGETITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingReadyTargetItem) == 0x58, "MonoB51RacingReadyTargetItem size mismatch");
static_assert(offsetof(MonoB51RacingReadyTargetItem, m_Animator) == 0x40, "MonoB51RacingReadyTargetItem.m_Animator offset mismatch");
static_assert(offsetof(MonoB51RacingReadyTargetItem, m_TargetText) == 0x48, "MonoB51RacingReadyTargetItem.m_TargetText offset mismatch");
static_assert(offsetof(MonoB51RacingReadyTargetItem, m_LastTrigger) == 0x50, "MonoB51RacingReadyTargetItem.m_LastTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
