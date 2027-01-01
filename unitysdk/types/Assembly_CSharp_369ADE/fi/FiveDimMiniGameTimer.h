#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3398B0)
#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_START_OFFSET UNITYSDK_OFFSET(0xE339440)
#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE3395F0)
#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE339670)
#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0xE3396F0)
#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_RESETTIMER_OFFSET UNITYSDK_OFFSET(0xE3395A0)
#define RPG_CLIENT_FIVEDIMMINIGAMETIMER_START_B_5_0_OFFSET UNITYSDK_OFFSET(0xE3398C0)

namespace RPG::Client {
namespace offsets {
struct FiveDimMiniGameTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66859u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsRunning = 0x18u;
    static constexpr ::std::size_t kField_ShowOriginalTime = 0x19u;
    static constexpr ::std::size_t kField_Seconds = 0x1Cu;
    static constexpr ::std::size_t kField_DisplayMultiplier = 0x20u;
    static constexpr ::std::size_t kField_m_Text = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3398B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE339440u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE3395F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE339670u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0xE3396F0u;
    static constexpr ::std::uintptr_t kRva_ResetTimer = 0xE3395A0u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_5_0 = 0xE3398C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimMiniGameTimer_TypeDefinitionIndex = 66859u;
#pragma pack(push, 1)
class FiveDimMiniGameTimer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsRunning; // 0x18
    ::System::Boolean ShowOriginalTime; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single Seconds; // 0x1C
    ::System::Single DisplayMultiplier; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::UI::Text* m_Text; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3398B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE339440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE3395F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE339670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0xE3396F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimer { static constexpr ::std::uintptr_t rva = 0xE3395A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimer"; using Fn = Fn_ResetTimer; };
    ::System::Void ResetTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_RESETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_RESETTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start_b_u_5_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE3398C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__5_0"; using Fn = Fn_m_Start_b_u_5_0; };
    ::System::Void m_Start_b_u_5_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMMINIGAMETIMER_START_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMMINIGAMETIMER_START_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimMiniGameTimer) == 0x30, "FiveDimMiniGameTimer size mismatch");
static_assert(offsetof(FiveDimMiniGameTimer, IsRunning) == 0x18, "FiveDimMiniGameTimer.IsRunning offset mismatch");
static_assert(offsetof(FiveDimMiniGameTimer, ShowOriginalTime) == 0x19, "FiveDimMiniGameTimer.ShowOriginalTime offset mismatch");
static_assert(offsetof(FiveDimMiniGameTimer, Seconds) == 0x1C, "FiveDimMiniGameTimer.Seconds offset mismatch");
static_assert(offsetof(FiveDimMiniGameTimer, DisplayMultiplier) == 0x20, "FiveDimMiniGameTimer.DisplayMultiplier offset mismatch");
static_assert(offsetof(FiveDimMiniGameTimer, m_Text) == 0x28, "FiveDimMiniGameTimer.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
