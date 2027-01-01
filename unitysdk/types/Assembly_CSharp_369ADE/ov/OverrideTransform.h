#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC38B0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_GET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFDC30B0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_SET_CHARACTERUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xFDC30C0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_GET_TIMELINESYNC_OFFSET UNITYSDK_OFFSET(0xFDC30D0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_SET_TIMELINESYNC_OFFSET UNITYSDK_OFFSET(0xFDC30E0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CONTROL_OFFSET UNITYSDK_OFFSET(0xFDC30F0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CLEAR_OFFSET UNITYSDK_OFFSET(0xFDC34C0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_TRYBUMPEFFECTIVETIME_OFFSET UNITYSDK_OFFSET(0xFDC3550)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFDC35E0)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_DOSYNC_OFFSET UNITYSDK_OFFSET(0xFDC3620)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xFDC3680)
#define RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_IGHHILFMAOL_OFFSET UNITYSDK_OFFSET(0xFDC3220)

namespace RPGTools::Timeline {
namespace offsets {
struct OverrideTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50428u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsOverride = 0x18u;
    static constexpr ::std::size_t kField_m_IsClear = 0x19u;
    static constexpr ::std::size_t kField_m_Controllers = 0x20u;
    static constexpr ::std::size_t kField_m_CharacterUniqueName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TimelineSync_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC38B0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterUniqueName = 0xFDC30B0u;
    static constexpr ::std::uintptr_t kRva_set_CharacterUniqueName = 0xFDC30C0u;
    static constexpr ::std::uintptr_t kRva_get_TimelineSync = 0xFDC30D0u;
    static constexpr ::std::uintptr_t kRva_set_TimelineSync = 0xFDC30E0u;
    static constexpr ::std::uintptr_t kRva_Control = 0xFDC30F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFDC34C0u;
    static constexpr ::std::uintptr_t kRva_TryBumpEffectiveTime = 0xFDC3550u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFDC35E0u;
    static constexpr ::std::uintptr_t kRva_DoSync = 0xFDC3620u;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xFDC3680u;
    static constexpr ::std::uintptr_t kRva_IGHHILFMAOL = 0xFDC3220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideTransform_TypeDefinitionIndex = 50428u;
#pragma pack(push, 1)
class OverrideTransform : public ::UnityEngine::MonoBehaviour {
public:
    using Controller = ::RPGTools::Timeline::OverrideTransform__Controller;
    using ControlType = ::RPGTools::Timeline::OverrideTransform__ControlType;
    ::System::Boolean m_IsOverride; // 0x18
    ::System::Boolean m_IsClear; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::Il2CppArray<::RPGTools::Timeline::OverrideTransform__Controller*>* m_Controllers; // 0x20
    ::System::String* m_CharacterUniqueName_k_u_BackingField; // 0x28
    ::System::Boolean m_TimelineSync_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterUniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFDC30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterUniqueName"; using Fn = Fn_get_CharacterUniqueName; };
    ::System::String* get_CharacterUniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_GET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_GET_CHARACTERUNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CharacterUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CharacterUniqueName { static constexpr ::std::uintptr_t rva = 0xFDC30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CharacterUniqueName"; using Fn = Fn_set_CharacterUniqueName; };
    ::System::Void set_CharacterUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_SET_CHARACTERUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_SET_CHARACTERUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimelineSync = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineSync { static constexpr ::std::uintptr_t rva = 0xFDC30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineSync"; using Fn = Fn_get_TimelineSync; };
    ::System::Boolean get_TimelineSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_GET_TIMELINESYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_GET_TIMELINESYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineSync = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TimelineSync { static constexpr ::std::uintptr_t rva = 0xFDC30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineSync"; using Fn = Fn_set_TimelineSync; };
    ::System::Void set_TimelineSync(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_SET_TIMELINESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_SET_TIMELINESYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Control = ::System::Void (*)(void*, ::RPGTools::Timeline::OverrideTransform__ControlType, ::System::Double, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Control { static constexpr ::std::uintptr_t rva = 0xFDC30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Control"; using Fn = Fn_Control; };
    ::System::Void Control(::RPGTools::Timeline::OverrideTransform__ControlType a1, ::System::Double a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::OverrideTransform__ControlType, ::System::Double, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CONTROL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFDC34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryBumpEffectiveTime = ::System::Boolean (*)(void*, ::RPGTools::Timeline::OverrideTransform__ControlType, ::System::Double, const ::MethodInfo*);
    struct Hook_TryBumpEffectiveTime { static constexpr ::std::uintptr_t rva = 0xFDC3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBumpEffectiveTime"; using Fn = Fn_TryBumpEffectiveTime; };
    ::System::Boolean TryBumpEffectiveTime(::RPGTools::Timeline::OverrideTransform__ControlType a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_TRYBUMPEFFECTIVETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::OverrideTransform__ControlType, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_TRYBUMPEFFECTIVETIME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFDC35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoSync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoSync { static constexpr ::std::uintptr_t rva = 0xFDC3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSync"; using Fn = Fn_DoSync; };
    ::System::Void DoSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_DOSYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_DOSYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xFDC3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHHILFMAOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHHILFMAOL { static constexpr ::std::uintptr_t rva = 0xFDC3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHHILFMAOL"; using Fn = Fn_IGHHILFMAOL; };
    ::System::Void IGHHILFMAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_IGHHILFMAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_OVERRIDETRANSFORM_IGHHILFMAOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideTransform) == 0x38, "OverrideTransform size mismatch");
static_assert(offsetof(OverrideTransform, m_IsOverride) == 0x18, "OverrideTransform.m_IsOverride offset mismatch");
static_assert(offsetof(OverrideTransform, m_IsClear) == 0x19, "OverrideTransform.m_IsClear offset mismatch");
static_assert(offsetof(OverrideTransform, m_Controllers) == 0x20, "OverrideTransform.m_Controllers offset mismatch");
static_assert(offsetof(OverrideTransform, m_CharacterUniqueName_k_u_BackingField) == 0x28, "OverrideTransform.m_CharacterUniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(OverrideTransform, m_TimelineSync_k_u_BackingField) == 0x30, "OverrideTransform.m_TimelineSync_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
