#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_KEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0CDB0)
#define UNITYENGINE_KEYFRAME_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F0CDD0)
#define UNITYENGINE_KEYFRAME_GET_TIME_OFFSET UNITYSDK_OFFSET(0x1D00)
#define UNITYENGINE_KEYFRAME_SET_TIME_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define UNITYENGINE_KEYFRAME_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D10)
#define UNITYENGINE_KEYFRAME_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define UNITYENGINE_KEYFRAME_GET_INTANGENT_OFFSET UNITYSDK_OFFSET(0x1D20)
#define UNITYENGINE_KEYFRAME_SET_INTANGENT_OFFSET UNITYSDK_OFFSET(0x27040)
#define UNITYENGINE_KEYFRAME_GET_OUTTANGENT_OFFSET UNITYSDK_OFFSET(0x1C80)
#define UNITYENGINE_KEYFRAME_SET_OUTTANGENT_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define UNITYENGINE_KEYFRAME_GET_INWEIGHT_OFFSET UNITYSDK_OFFSET(0xFB570)
#define UNITYENGINE_KEYFRAME_SET_INWEIGHT_OFFSET UNITYSDK_OFFSET(0x3F0CE00)
#define UNITYENGINE_KEYFRAME_GET_OUTWEIGHT_OFFSET UNITYSDK_OFFSET(0x29C20)
#define UNITYENGINE_KEYFRAME_SET_OUTWEIGHT_OFFSET UNITYSDK_OFFSET(0x29C30)
#define UNITYENGINE_KEYFRAME_GET_WEIGHTEDMODE_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_KEYFRAME_SET_WEIGHTEDMODE_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_KEYFRAME_GET_TANGENTMODE_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define UNITYENGINE_KEYFRAME_SET_TANGENTMODE_OFFSET UNITYSDK_OFFSET(0x10B0)
#define UNITYENGINE_KEYFRAME_GET_TANGENTMODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define UNITYENGINE_KEYFRAME_SET_TANGENTMODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace UnityEngine {
namespace offsets {
struct Keyframe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4024u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Time = 0x0u;
    static constexpr ::std::size_t kField_m_Value = 0x4u;
    static constexpr ::std::size_t kField_m_InTangent = 0x8u;
    static constexpr ::std::size_t kField_m_OutTangent = 0xCu;
    static constexpr ::std::size_t kField_m_WeightedMode = 0x10u;
    static constexpr ::std::size_t kField_m_InWeight = 0x14u;
    static constexpr ::std::size_t kField_m_OutWeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0CDB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F0CDD0u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_value = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_value = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_inTangent = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_inTangent = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_outTangent = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_outTangent = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_inWeight = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_set_inWeight = 0x3F0CE00u;
    static constexpr ::std::uintptr_t kRva_get_outWeight = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_set_outWeight = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_get_weightedMode = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_weightedMode = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_tangentMode = 0x3086EC0u;
    static constexpr ::std::uintptr_t kRva_set_tangentMode = 0x10B0u;
    static constexpr ::std::uintptr_t kRva_get_tangentModeInternal = 0x3086EC0u;
    static constexpr ::std::uintptr_t kRva_set_tangentModeInternal = 0x10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Keyframe_TypeDefinitionIndex = 4024u;
#pragma pack(push, 1)
struct Keyframe {
    ::System::Single m_Time; // 0x0
    ::System::Single m_Value; // 0x4
    ::System::Single m_InTangent; // 0x8
    ::System::Single m_OutTangent; // 0xC
    ::System::Int32 m_WeightedMode; // 0x10
    ::System::Single m_InWeight; // 0x14
    ::System::Single m_OutWeight; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F0CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::System::Single get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inTangent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_inTangent { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inTangent"; using Fn = Fn_get_inTangent; };
    ::System::Single get_inTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_INTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_INTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inTangent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_inTangent { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inTangent"; using Fn = Fn_set_inTangent; };
    ::System::Void set_inTangent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_INTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_INTANGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outTangent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_outTangent { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outTangent"; using Fn = Fn_get_outTangent; };
    ::System::Single get_outTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_OUTTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_OUTTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outTangent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_outTangent { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outTangent"; using Fn = Fn_set_outTangent; };
    ::System::Void set_outTangent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_OUTTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_OUTTANGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_inWeight { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inWeight"; using Fn = Fn_get_inWeight; };
    ::System::Single get_inWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_INWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_INWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_inWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_inWeight { static constexpr ::std::uintptr_t rva = 0x3F0CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inWeight"; using Fn = Fn_set_inWeight; };
    ::System::Void set_inWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_INWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_INWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_outWeight { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outWeight"; using Fn = Fn_get_outWeight; };
    ::System::Single get_outWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_OUTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_OUTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_outWeight { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outWeight"; using Fn = Fn_set_outWeight; };
    ::System::Void set_outWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_OUTWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_OUTWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_weightedMode = ::UnityEngine::WeightedMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_weightedMode { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weightedMode"; using Fn = Fn_get_weightedMode; };
    ::UnityEngine::WeightedMode get_weightedMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_WEIGHTEDMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::WeightedMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_WEIGHTEDMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_weightedMode = ::System::Void (*)(void*, ::UnityEngine::WeightedMode, const ::MethodInfo*);
    struct Hook_set_weightedMode { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_weightedMode"; using Fn = Fn_set_weightedMode; };
    ::System::Void set_weightedMode(::UnityEngine::WeightedMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_WEIGHTEDMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::WeightedMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_WEIGHTEDMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tangentMode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentMode { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentMode"; using Fn = Fn_get_tangentMode; };
    ::System::Int32 get_tangentMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_TANGENTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_TANGENTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangentMode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_tangentMode { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangentMode"; using Fn = Fn_set_tangentMode; };
    ::System::Void set_tangentMode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_TANGENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_TANGENTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tangentModeInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentModeInternal { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentModeInternal"; using Fn = Fn_get_tangentModeInternal; };
    ::System::Int32 get_tangentModeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_GET_TANGENTMODEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_GET_TANGENTMODEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangentModeInternal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_tangentModeInternal { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangentModeInternal"; using Fn = Fn_set_tangentModeInternal; };
    ::System::Void set_tangentModeInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_KEYFRAME_SET_TANGENTMODEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_KEYFRAME_SET_TANGENTMODEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Keyframe) == 0x1C, "Keyframe size mismatch");
static_assert(offsetof(Keyframe, m_Time) == 0x0, "Keyframe.m_Time offset mismatch");
static_assert(offsetof(Keyframe, m_Value) == 0x4, "Keyframe.m_Value offset mismatch");
static_assert(offsetof(Keyframe, m_InTangent) == 0x8, "Keyframe.m_InTangent offset mismatch");
static_assert(offsetof(Keyframe, m_OutTangent) == 0xC, "Keyframe.m_OutTangent offset mismatch");
static_assert(offsetof(Keyframe, m_WeightedMode) == 0x10, "Keyframe.m_WeightedMode offset mismatch");
static_assert(offsetof(Keyframe, m_InWeight) == 0x14, "Keyframe.m_InWeight offset mismatch");
static_assert(offsetof(Keyframe, m_OutWeight) == 0x18, "Keyframe.m_OutWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
