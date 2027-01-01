#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoRemainTimerEvent.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoRemainTimerText__ApplyModeEnum.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoRemainTimerText__UnitTextPaletteModeEnum.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_MONOREMAINTIMERTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC661E0)
#define RPG_CLIENT_MONOREMAINTIMERTEXT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC65C80)
#define RPG_CLIENT_MONOREMAINTIMERTEXT_TRYINITPALETTE_OFFSET UNITYSDK_OFFSET(0xEC65DA0)
#define RPG_CLIENT_MONOREMAINTIMERTEXT_LOADPALETTE_OFFSET UNITYSDK_OFFSET(0xEC65E00)
#define RPG_CLIENT_MONOREMAINTIMERTEXT_ONREMAINTIMEUPDATED_OFFSET UNITYSDK_OFFSET(0xEC65F70)
#define RPG_CLIENT_MONOREMAINTIMERTEXT_ONREMAINTIMEEXPIRED_OFFSET UNITYSDK_OFFSET(0xEC66170)
#define RPG_CLIENT_MONOREMAINTIMERTEXT_SETREMAINTIMETEXT_OFFSET UNITYSDK_OFFSET(0xEC65FD0)

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimerText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75893u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text = 0x38u;
    static constexpr ::std::size_t kField_UnitTextPalette = 0x40u;
    static constexpr ::std::size_t kField_m_UnitTextPaletteMode = 0x48u;
    static constexpr ::std::size_t kField_m_DayTextID = 0x50u;
    static constexpr ::std::size_t kField_m_HourTextID = 0x58u;
    static constexpr ::std::size_t kField_m_MinuteTextID = 0x60u;
    static constexpr ::std::size_t kField_m_SecondTextID = 0x68u;
    static constexpr ::std::size_t kField_MaxUnitCount = 0x70u;
    static constexpr ::std::size_t kField_ApplyMode = 0x74u;
    static constexpr ::std::size_t kField_TemplateTextID = 0x78u;
    static constexpr ::std::size_t kField_AutoDeactivateOnComplete = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC661E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC65C80u;
    static constexpr ::std::uintptr_t kRva_m_TryInitPalette = 0xEC65DA0u;
    static constexpr ::std::uintptr_t kRva_m_LoadPalette = 0xEC65E00u;
    static constexpr ::std::uintptr_t kRva_m_OnRemainTimeUpdated = 0xEC65F70u;
    static constexpr int kSlot_m_OnRemainTimeUpdated = 4;
    static constexpr ::std::uintptr_t kRva_m_OnRemainTimeExpired = 0xEC66170u;
    static constexpr int kSlot_m_OnRemainTimeExpired = 5;
    static constexpr ::std::uintptr_t kRva_m_SetRemainTimeText = 0xEC65FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRemainTimerText_TypeDefinitionIndex = 75893u;
#pragma pack(push, 1)
class MonoRemainTimerText : public ::RPG::Client::MonoRemainTimerEvent {
public:
    using UnitTextPaletteModeEnum = ::RPG::Client::MonoRemainTimerText__UnitTextPaletteModeEnum;
    using ApplyModeEnum = ::RPG::Client::MonoRemainTimerText__ApplyModeEnum;
    ::UnityEngine::UI::Text* m_Text; // 0x38
    ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette* UnitTextPalette; // 0x40
    ::RPG::Client::MonoRemainTimerText__UnitTextPaletteModeEnum m_UnitTextPaletteMode; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* m_DayTextID; // 0x50
    ::System::String* m_HourTextID; // 0x58
    ::System::String* m_MinuteTextID; // 0x60
    ::System::String* m_SecondTextID; // 0x68
    ::System::Int32 MaxUnitCount; // 0x70
    ::RPG::Client::MonoRemainTimerText__ApplyModeEnum ApplyMode; // 0x74
    ::System::String* TemplateTextID; // 0x78
    ::System::Boolean AutoDeactivateOnComplete; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC661E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC65C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitPalette = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitPalette { static constexpr ::std::uintptr_t rva = 0xEC65DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitPalette"; using Fn = Fn_m_TryInitPalette; };
    ::System::Void m_TryInitPalette(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_TRYINITPALETTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_TRYINITPALETTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadPalette = ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadPalette { static constexpr ::std::uintptr_t rva = 0xEC65E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadPalette"; using Fn = Fn_m_LoadPalette; };
    ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette* m_LoadPalette(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_LOADPALETTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UITextUtils__RemainTimeUnitTextPalette* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_LOADPALETTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRemainTimeUpdated = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_m_OnRemainTimeUpdated { static constexpr ::std::uintptr_t rva = 0xEC65F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnRemainTimeUpdated"; using Fn = Fn_m_OnRemainTimeUpdated; };
    ::System::Void m_OnRemainTimeUpdated(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_ONREMAINTIMEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_ONREMAINTIMEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRemainTimeUpdated(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_OnRemainTimeExpired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRemainTimeExpired { static constexpr ::std::uintptr_t rva = 0xEC66170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnRemainTimeExpired"; using Fn = Fn_m_OnRemainTimeExpired; };
    ::System::Void m_OnRemainTimeExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_ONREMAINTIMEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_ONREMAINTIMEEXPIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRemainTimeExpired() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_SetRemainTimeText = ::System::Void (*)(void*, ::System::TimeSpan, ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette*, const ::MethodInfo*);
    struct Hook_m_SetRemainTimeText { static constexpr ::std::uintptr_t rva = 0xEC65FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRemainTimeText"; using Fn = Fn_m_SetRemainTimeText; };
    ::System::Void m_SetRemainTimeText(::System::TimeSpan a1, ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERTEXT_SETREMAINTIMETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERTEXT_SETREMAINTIMETEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRemainTimerText) == 0x88, "MonoRemainTimerText size mismatch");
static_assert(offsetof(MonoRemainTimerText, m_Text) == 0x38, "MonoRemainTimerText.m_Text offset mismatch");
static_assert(offsetof(MonoRemainTimerText, UnitTextPalette) == 0x40, "MonoRemainTimerText.UnitTextPalette offset mismatch");
static_assert(offsetof(MonoRemainTimerText, m_UnitTextPaletteMode) == 0x48, "MonoRemainTimerText.m_UnitTextPaletteMode offset mismatch");
static_assert(offsetof(MonoRemainTimerText, m_DayTextID) == 0x50, "MonoRemainTimerText.m_DayTextID offset mismatch");
static_assert(offsetof(MonoRemainTimerText, m_HourTextID) == 0x58, "MonoRemainTimerText.m_HourTextID offset mismatch");
static_assert(offsetof(MonoRemainTimerText, m_MinuteTextID) == 0x60, "MonoRemainTimerText.m_MinuteTextID offset mismatch");
static_assert(offsetof(MonoRemainTimerText, m_SecondTextID) == 0x68, "MonoRemainTimerText.m_SecondTextID offset mismatch");
static_assert(offsetof(MonoRemainTimerText, MaxUnitCount) == 0x70, "MonoRemainTimerText.MaxUnitCount offset mismatch");
static_assert(offsetof(MonoRemainTimerText, ApplyMode) == 0x74, "MonoRemainTimerText.ApplyMode offset mismatch");
static_assert(offsetof(MonoRemainTimerText, TemplateTextID) == 0x78, "MonoRemainTimerText.TemplateTextID offset mismatch");
static_assert(offsetof(MonoRemainTimerText, AutoDeactivateOnComplete) == 0x80, "MonoRemainTimerText.AutoDeactivateOnComplete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
