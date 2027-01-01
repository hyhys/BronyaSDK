#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEF70D50)
#define RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_SETVALUE_OFFSET UNITYSDK_OFFSET(0xEF709A0)
#define RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_SETVALUEIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xEF70A30)
#define RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xEF70BC0)
#define RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_APPLYTEXT_OFFSET UNITYSDK_OFFSET(0xEF70AA0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNumberAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84079u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x18u;
    static constexpr ::std::size_t kField_m_HintEffect = 0x20u;
    static constexpr ::std::size_t kField_m_Duration = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentValue = 0x2Cu;
    static constexpr ::std::size_t kField_m_TargetValue = 0x30u;
    static constexpr ::std::size_t kField_m_StartValue = 0x34u;
    static constexpr ::std::size_t kField_m_ElapsedTime = 0x38u;
    static constexpr ::std::size_t kField_m_IsAnimating = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF70D50u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0xEF709A0u;
    static constexpr ::std::uintptr_t kRva_SetValueImmediate = 0xEF70A30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEF70BC0u;
    static constexpr ::std::uintptr_t kRva_m_ApplyText = 0xEF70AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirNumberAnimator_TypeDefinitionIndex = 84079u;
#pragma pack(push, 1)
class PixAirNumberAnimator : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LocalizedText* m_Text; // 0x18
    ::UnityEngine::Transform* m_HintEffect; // 0x20
    ::System::Single m_Duration; // 0x28
    ::System::Single m_CurrentValue; // 0x2C
    ::System::Single m_TargetValue; // 0x30
    ::System::Single m_StartValue; // 0x34
    ::System::Single m_ElapsedTime; // 0x38
    ::System::Boolean m_IsAnimating; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF70D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0xEF709A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetValueImmediate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValueImmediate { static constexpr ::std::uintptr_t rva = 0xEF70A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueImmediate"; using Fn = Fn_SetValueImmediate; };
    ::System::Void SetValueImmediate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_SETVALUEIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_SETVALUEIMMEDIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEF70BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyText { static constexpr ::std::uintptr_t rva = 0xEF70AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyText"; using Fn = Fn_m_ApplyText; };
    ::System::Void m_ApplyText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_APPLYTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNUMBERANIMATOR_APPLYTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirNumberAnimator) == 0x40, "PixAirNumberAnimator size mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_Text) == 0x18, "PixAirNumberAnimator.m_Text offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_HintEffect) == 0x20, "PixAirNumberAnimator.m_HintEffect offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_Duration) == 0x28, "PixAirNumberAnimator.m_Duration offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_CurrentValue) == 0x2C, "PixAirNumberAnimator.m_CurrentValue offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_TargetValue) == 0x30, "PixAirNumberAnimator.m_TargetValue offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_StartValue) == 0x34, "PixAirNumberAnimator.m_StartValue offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_ElapsedTime) == 0x38, "PixAirNumberAnimator.m_ElapsedTime offset mismatch");
static_assert(offsetof(PixAirNumberAnimator, m_IsAnimating) == 0x3C, "PixAirNumberAnimator.m_IsAnimating offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
