#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_CTOR_OFFSET UNITYSDK_OFFSET(0xEC866C0)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_START_OFFSET UNITYSDK_OFFSET(0xEC861E0)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC86220)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC86400)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC86520)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC865D0)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_SETTIMEUPEVENT_OFFSET UNITYSDK_OFFSET(0xEC86620)
#define RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ACTION_OFFSET UNITYSDK_OFFSET(0xEC86670)

namespace RPG::Client {
namespace offsets {
struct MonoUITravelShipCDBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72192u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsActive = 0x18u;
    static constexpr ::std::size_t kField_CD = 0x1Cu;
    static constexpr ::std::size_t kField_CDText = 0x20u;
    static constexpr ::std::size_t kField_Slider = 0x28u;
    static constexpr ::std::size_t kField_m_CDRemainTime = 0x30u;
    static constexpr ::std::size_t kField_m_DisableRecordTimeMsStamp = 0x38u;
    static constexpr ::std::size_t kField_m_TimeOutEvent = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC866C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC861E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC86220u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC86400u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC86520u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC865D0u;
    static constexpr ::std::uintptr_t kRva_SetTimeUpEvent = 0xEC86620u;
    static constexpr ::std::uintptr_t kRva_Action = 0xEC86670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUITravelShipCDBtn_TypeDefinitionIndex = 72192u;
#pragma pack(push, 1)
class MonoUITravelShipCDBtn : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsActive; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single CD; // 0x1C
    ::UnityEngine::UI::Text* CDText; // 0x20
    ::UnityEngine::UI::Slider* Slider; // 0x28
    ::System::Single m_CDRemainTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::UInt64 m_DisableRecordTimeMsStamp; // 0x38
    ::System::Action* m_TimeOutEvent; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC866C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC861E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC86220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC86400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC86520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTimeUpEvent = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetTimeUpEvent { static constexpr ::std::uintptr_t rva = 0xEC86620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeUpEvent"; using Fn = Fn_SetTimeUpEvent; };
    ::System::Void SetTimeUpEvent(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_SETTIMEUPEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_SETTIMEUPEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Action = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Action { static constexpr ::std::uintptr_t rva = 0xEC86670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action"; using Fn = Fn_Action; };
    ::System::Void Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUITRAVELSHIPCDBTN_ACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUITravelShipCDBtn) == 0x48, "MonoUITravelShipCDBtn size mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, IsActive) == 0x18, "MonoUITravelShipCDBtn.IsActive offset mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, CD) == 0x1C, "MonoUITravelShipCDBtn.CD offset mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, CDText) == 0x20, "MonoUITravelShipCDBtn.CDText offset mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, Slider) == 0x28, "MonoUITravelShipCDBtn.Slider offset mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, m_CDRemainTime) == 0x30, "MonoUITravelShipCDBtn.m_CDRemainTime offset mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, m_DisableRecordTimeMsStamp) == 0x38, "MonoUITravelShipCDBtn.m_DisableRecordTimeMsStamp offset mismatch");
static_assert(offsetof(MonoUITravelShipCDBtn, m_TimeOutEvent) == 0x40, "MonoUITravelShipCDBtn.m_TimeOutEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
