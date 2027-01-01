#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define BFBICOAJGBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF086E0)
#define BFBICOAJGBJ_GET_CLEARONSKIP_OFFSET UNITYSDK_OFFSET(0xBF08530)
#define BFBICOAJGBJ_SET_CLEARONSKIP_OFFSET UNITYSDK_OFFSET(0xBF08540)
#define BFBICOAJGBJ_GET_USEEXTERNALSOURCE_OFFSET UNITYSDK_OFFSET(0xBF08550)
#define BFBICOAJGBJ_SET_USEEXTERNALSOURCE_OFFSET UNITYSDK_OFFSET(0xBF08560)
#define BFBICOAJGBJ_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xBF08570)
#define BFBICOAJGBJ_SET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xBF08580)
#define BFBICOAJGBJ_GET_EXTERNALSOURCENAME_OFFSET UNITYSDK_OFFSET(0xBF08590)
#define BFBICOAJGBJ_SET_EXTERNALSOURCENAME_OFFSET UNITYSDK_OFFSET(0xBF085A0)
#define BFBICOAJGBJ_GET_ISEXTERNALSOURCEVO_OFFSET UNITYSDK_OFFSET(0xBF085B0)
#define BFBICOAJGBJ_SET_ISEXTERNALSOURCEVO_OFFSET UNITYSDK_OFFSET(0xBF085C0)
#define BFBICOAJGBJ_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xBF085D0)
#define BFBICOAJGBJ_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xBF08650)

namespace offsets {
struct BFBICOAJGBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50745u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PJFFKDHKKCE = 0x18u;
    static constexpr ::std::size_t kField_m_ExternalSourceName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ClearOnSkip_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UseExternalSource_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsExternalSourceVO_k_u_BackingField = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF086E0u;
    static constexpr ::std::uintptr_t kRva_get_ClearOnSkip = 0xBF08530u;
    static constexpr ::std::uintptr_t kRva_set_ClearOnSkip = 0xBF08540u;
    static constexpr ::std::uintptr_t kRva_get_UseExternalSource = 0xBF08550u;
    static constexpr ::std::uintptr_t kRva_set_UseExternalSource = 0xBF08560u;
    static constexpr ::std::uintptr_t kRva_get_EventName = 0xBF08570u;
    static constexpr ::std::uintptr_t kRva_set_EventName = 0xBF08580u;
    static constexpr ::std::uintptr_t kRva_get_ExternalSourceName = 0xBF08590u;
    static constexpr ::std::uintptr_t kRva_set_ExternalSourceName = 0xBF085A0u;
    static constexpr ::std::uintptr_t kRva_get_IsExternalSourceVO = 0xBF085B0u;
    static constexpr ::std::uintptr_t kRva_set_IsExternalSourceVO = 0xBF085C0u;
    static constexpr ::std::uintptr_t kRva_OnBehaviourPlay = 0xBF085D0u;
    static constexpr int kSlot_OnBehaviourPlay = 17;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xBF08650u;
    static constexpr int kSlot_ProcessFrame = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFBICOAJGBJ_TypeDefinitionIndex = 50745u;
#pragma pack(push, 1)
class BFBICOAJGBJ : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* m_EventName_k_u_BackingField; // 0x10
    ::FJCDKKKGKND* PJFFKDHKKCE; // 0x18
    ::System::String* m_ExternalSourceName_k_u_BackingField; // 0x20
    ::System::Boolean m_ClearOnSkip_k_u_BackingField; // 0x28
    ::System::Boolean m_UseExternalSource_k_u_BackingField; // 0x29
    ::System::Boolean m_IsExternalSourceVO_k_u_BackingField; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF086E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearOnSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearOnSkip { static constexpr ::std::uintptr_t rva = 0xBF08530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearOnSkip"; using Fn = Fn_get_ClearOnSkip; };
    ::System::Boolean get_ClearOnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_GET_CLEARONSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_GET_CLEARONSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClearOnSkip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ClearOnSkip { static constexpr ::std::uintptr_t rva = 0xBF08540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClearOnSkip"; using Fn = Fn_set_ClearOnSkip; };
    ::System::Void set_ClearOnSkip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_SET_CLEARONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_SET_CLEARONSKIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseExternalSource = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseExternalSource { static constexpr ::std::uintptr_t rva = 0xBF08550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseExternalSource"; using Fn = Fn_get_UseExternalSource; };
    ::System::Boolean get_UseExternalSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_GET_USEEXTERNALSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_GET_USEEXTERNALSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseExternalSource = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseExternalSource { static constexpr ::std::uintptr_t rva = 0xBF08560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseExternalSource"; using Fn = Fn_set_UseExternalSource; };
    ::System::Void set_UseExternalSource(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_SET_USEEXTERNALSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_SET_USEEXTERNALSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventName { static constexpr ::std::uintptr_t rva = 0xBF08570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventName"; using Fn = Fn_get_EventName; };
    ::System::String* get_EventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_GET_EVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_GET_EVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EventName { static constexpr ::std::uintptr_t rva = 0xBF08580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventName"; using Fn = Fn_set_EventName; };
    ::System::Void set_EventName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_SET_EVENTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_SET_EVENTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExternalSourceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExternalSourceName { static constexpr ::std::uintptr_t rva = 0xBF08590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExternalSourceName"; using Fn = Fn_get_ExternalSourceName; };
    ::System::String* get_ExternalSourceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_GET_EXTERNALSOURCENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_GET_EXTERNALSOURCENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExternalSourceName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ExternalSourceName { static constexpr ::std::uintptr_t rva = 0xBF085A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExternalSourceName"; using Fn = Fn_set_ExternalSourceName; };
    ::System::Void set_ExternalSourceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_SET_EXTERNALSOURCENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_SET_EXTERNALSOURCENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExternalSourceVO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExternalSourceVO { static constexpr ::std::uintptr_t rva = 0xBF085B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExternalSourceVO"; using Fn = Fn_get_IsExternalSourceVO; };
    ::System::Boolean get_IsExternalSourceVO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_GET_ISEXTERNALSOURCEVO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_GET_ISEXTERNALSOURCEVO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExternalSourceVO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExternalSourceVO { static constexpr ::std::uintptr_t rva = 0xBF085C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExternalSourceVO"; using Fn = Fn_set_IsExternalSourceVO; };
    ::System::Void set_IsExternalSourceVO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_SET_ISEXTERNALSOURCEVO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_SET_ISEXTERNALSOURCEVO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBehaviourPlay = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_OnBehaviourPlay { static constexpr ::std::uintptr_t rva = 0xBF085D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnBehaviourPlay"; using Fn = Fn_OnBehaviourPlay; };
    ::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_ONBEHAVIOURPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_ONBEHAVIOURPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBehaviourPlay(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xBF08650u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFBICOAJGBJ_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFBICOAJGBJ_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFBICOAJGBJ) == 0x30, "BFBICOAJGBJ size mismatch");
static_assert(offsetof(BFBICOAJGBJ, m_EventName_k_u_BackingField) == 0x10, "BFBICOAJGBJ.m_EventName_k_u_BackingField offset mismatch");
static_assert(offsetof(BFBICOAJGBJ, PJFFKDHKKCE) == 0x18, "BFBICOAJGBJ.PJFFKDHKKCE offset mismatch");
static_assert(offsetof(BFBICOAJGBJ, m_ExternalSourceName_k_u_BackingField) == 0x20, "BFBICOAJGBJ.m_ExternalSourceName_k_u_BackingField offset mismatch");
static_assert(offsetof(BFBICOAJGBJ, m_ClearOnSkip_k_u_BackingField) == 0x28, "BFBICOAJGBJ.m_ClearOnSkip_k_u_BackingField offset mismatch");
static_assert(offsetof(BFBICOAJGBJ, m_UseExternalSource_k_u_BackingField) == 0x29, "BFBICOAJGBJ.m_UseExternalSource_k_u_BackingField offset mismatch");
static_assert(offsetof(BFBICOAJGBJ, m_IsExternalSourceVO_k_u_BackingField) == 0x2A, "BFBICOAJGBJ.m_IsExternalSourceVO_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
