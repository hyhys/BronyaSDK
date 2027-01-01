#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SegmentValueType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA30730)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SPLITPOINTS_OFFSET UNITYSDK_OFFSET(0xBA2F4B0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SEGMENTVALUES_OFFSET UNITYSDK_OFFSET(0xBA2F4C0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xBA2F390)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_INSERTSPLITPOINT_OFFSET UNITYSDK_OFFSET(0xBA2F4D0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_REMOVESPLITPOINT_OFFSET UNITYSDK_OFFSET(0xBA2F740)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SETSEGMENTVALUE_OFFSET UNITYSDK_OFFSET(0xBA2F8A0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTVALUE_OFFSET UNITYSDK_OFFSET(0xBA2FA50)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SETSEGMENTCOLOR_OFFSET UNITYSDK_OFFSET(0xBA2FAC0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTCOLOR_OFFSET UNITYSDK_OFFSET(0xBA2FB90)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTINDEX_OFFSET UNITYSDK_OFFSET(0xBA2F6B0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTRANGE_OFFSET UNITYSDK_OFFSET(0xBA2FEF0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_EVALUATEASSTRING_OFFSET UNITYSDK_OFFSET(0xBA2FFC0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SORTSPLITPOINTS_OFFSET UNITYSDK_OFFSET(0xBA300A0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ENSURECONSISTENCY_OFFSET UNITYSDK_OFFSET(0xBA2F910)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETHUECOLOR_OFFSET UNITYSDK_OFFSET(0xBA2FD90)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_TRYPARSEVALUE_OFFSET UNITYSDK_OFFSET(0xBA30500)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBA305D0)
#define RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0xBA305E0)

namespace RPGTools::HoudiniToUnity {
namespace offsets {
struct CurveAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48807u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_valueType = 0x18u;
    static constexpr ::std::size_t kField_showGizmo = 0x1Cu;
    static constexpr ::std::size_t kField_gizmoOffset = 0x20u;
    static constexpr ::std::size_t kField__splitPoints = 0x28u;
    static constexpr ::std::size_t kField__segmentValues = 0x30u;
    static constexpr ::std::size_t kField__segmentColors = 0x38u;
    static constexpr ::std::size_t kField__legacyFloatValues = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA30730u;
    static constexpr ::std::uintptr_t kRva_get_SplitPoints = 0xBA2F4B0u;
    static constexpr ::std::uintptr_t kRva_get_SegmentValues = 0xBA2F4C0u;
    static constexpr ::std::uintptr_t kRva_get_SegmentCount = 0xBA2F390u;
    static constexpr ::std::uintptr_t kRva_InsertSplitPoint = 0xBA2F4D0u;
    static constexpr ::std::uintptr_t kRva_RemoveSplitPoint = 0xBA2F740u;
    static constexpr ::std::uintptr_t kRva_SetSegmentValue = 0xBA2F8A0u;
    static constexpr ::std::uintptr_t kRva_GetSegmentValue = 0xBA2FA50u;
    static constexpr ::std::uintptr_t kRva_SetSegmentColor = 0xBA2FAC0u;
    static constexpr ::std::uintptr_t kRva_GetSegmentColor = 0xBA2FB90u;
    static constexpr ::std::uintptr_t kRva_GetSegmentIndex = 0xBA2F6B0u;
    static constexpr ::std::uintptr_t kRva_GetSegmentRange = 0xBA2FEF0u;
    static constexpr ::std::uintptr_t kRva_EvaluateAsString = 0xBA2FFC0u;
    static constexpr ::std::uintptr_t kRva_SortSplitPoints = 0xBA300A0u;
    static constexpr ::std::uintptr_t kRva_EnsureConsistency = 0xBA2F910u;
    static constexpr ::std::uintptr_t kRva_GetHueColor = 0xBA2FD90u;
    static constexpr ::std::uintptr_t kRva_TryParseValue = 0xBA30500u;
    static constexpr ::std::uintptr_t kRva_OnBeforeSerialize = 0xBA305D0u;
    static constexpr int kSlot_OnBeforeSerialize = 4;
    static constexpr ::std::uintptr_t kRva_OnAfterDeserialize = 0xBA305E0u;
    static constexpr int kSlot_OnAfterDeserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveAttribute_TypeDefinitionIndex = 48807u;
#pragma pack(push, 1)
class CurveAttribute : public ::Il2CppObject {
public:
    using u_u_c = ::RPGTools::HoudiniToUnity::CurveAttribute__u_u_c;
    ::System::String* name; // 0x10
    ::RPGTools::HoudiniToUnity::SegmentValueType valueType; // 0x18
    ::System::Boolean showGizmo; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single gizmoOffset; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::RPGTools::HoudiniToUnity::CurveSplitPoint*>* _splitPoints; // 0x28
    ::Il2CppList<::System::String*>* _segmentValues; // 0x30
    ::Il2CppList<::UnityEngine::Color>* _segmentColors; // 0x38
    ::Il2CppList<::System::Single>* _legacyFloatValues; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA30730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SplitPoints = ::Il2CppList<::RPGTools::HoudiniToUnity::CurveSplitPoint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SplitPoints { static constexpr ::std::uintptr_t rva = 0xBA2F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SplitPoints"; using Fn = Fn_get_SplitPoints; };
    ::Il2CppList<::RPGTools::HoudiniToUnity::CurveSplitPoint*>* get_SplitPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SPLITPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPGTools::HoudiniToUnity::CurveSplitPoint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SPLITPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SegmentValues = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SegmentValues { static constexpr ::std::uintptr_t rva = 0xBA2F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SegmentValues"; using Fn = Fn_get_SegmentValues; };
    ::Il2CppList<::System::String*>* get_SegmentValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SEGMENTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SEGMENTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SegmentCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SegmentCount { static constexpr ::std::uintptr_t rva = 0xBA2F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SegmentCount"; using Fn = Fn_get_SegmentCount; };
    ::System::Int32 get_SegmentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SEGMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GET_SEGMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InsertSplitPoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_InsertSplitPoint { static constexpr ::std::uintptr_t rva = 0xBA2F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertSplitPoint"; using Fn = Fn_InsertSplitPoint; };
    ::System::Void InsertSplitPoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_INSERTSPLITPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_INSERTSPLITPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveSplitPoint = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveSplitPoint { static constexpr ::std::uintptr_t rva = 0xBA2F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSplitPoint"; using Fn = Fn_RemoveSplitPoint; };
    ::System::Void RemoveSplitPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_REMOVESPLITPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_REMOVESPLITPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSegmentValue = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSegmentValue { static constexpr ::std::uintptr_t rva = 0xBA2F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSegmentValue"; using Fn = Fn_SetSegmentValue; };
    ::System::Void SetSegmentValue(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SETSEGMENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SETSEGMENTVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSegmentValue = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSegmentValue { static constexpr ::std::uintptr_t rva = 0xBA2FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSegmentValue"; using Fn = Fn_GetSegmentValue; };
    ::System::String* GetSegmentValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSegmentColor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetSegmentColor { static constexpr ::std::uintptr_t rva = 0xBA2FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSegmentColor"; using Fn = Fn_SetSegmentColor; };
    ::System::Void SetSegmentColor(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SETSEGMENTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SETSEGMENTCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSegmentColor = ::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSegmentColor { static constexpr ::std::uintptr_t rva = 0xBA2FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSegmentColor"; using Fn = Fn_GetSegmentColor; };
    ::UnityEngine::Color GetSegmentColor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSegmentIndex = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetSegmentIndex { static constexpr ::std::uintptr_t rva = 0xBA2F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSegmentIndex"; using Fn = Fn_GetSegmentIndex; };
    ::System::Int32 GetSegmentIndex(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSegmentRange = ::System::Void (*)(void*, ::System::Int32, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetSegmentRange { static constexpr ::std::uintptr_t rva = 0xBA2FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSegmentRange"; using Fn = Fn_GetSegmentRange; };
    ::System::Void GetSegmentRange(::System::Int32 a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETSEGMENTRANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EvaluateAsString = ::System::String* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EvaluateAsString { static constexpr ::std::uintptr_t rva = 0xBA2FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateAsString"; using Fn = Fn_EvaluateAsString; };
    ::System::String* EvaluateAsString(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_EVALUATEASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_EVALUATEASSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortSplitPoints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortSplitPoints { static constexpr ::std::uintptr_t rva = 0xBA300A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortSplitPoints"; using Fn = Fn_SortSplitPoints; };
    ::System::Void SortSplitPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SORTSPLITPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_SORTSPLITPOINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureConsistency = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureConsistency { static constexpr ::std::uintptr_t rva = 0xBA2F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureConsistency"; using Fn = Fn_EnsureConsistency; };
    ::System::Void EnsureConsistency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ENSURECONSISTENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ENSURECONSISTENCY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHueColor = ::UnityEngine::Color (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetHueColor { static constexpr ::std::uintptr_t rva = 0xBA2FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHueColor"; using Fn = Fn_GetHueColor; };
    static ::UnityEngine::Color GetHueColor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETHUECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_GETHUECOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParseValue = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryParseValue { static constexpr ::std::uintptr_t rva = 0xBA30500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseValue"; using Fn = Fn_TryParseValue; };
    ::System::Boolean TryParseValue(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_TRYPARSEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_TRYPARSEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBeforeSerialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeforeSerialize { static constexpr ::std::uintptr_t rva = 0xBA305D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeforeSerialize"; using Fn = Fn_OnBeforeSerialize; };
    ::System::Void OnBeforeSerialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ONBEFORESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ONBEFORESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeSerialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnAfterDeserialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAfterDeserialize { static constexpr ::std::uintptr_t rva = 0xBA305E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAfterDeserialize"; using Fn = Fn_OnAfterDeserialize; };
    ::System::Void OnAfterDeserialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ONAFTERDESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_CURVEATTRIBUTE_ONAFTERDESERIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterDeserialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveAttribute) == 0x48, "CurveAttribute size mismatch");
static_assert(offsetof(CurveAttribute, name) == 0x10, "CurveAttribute.name offset mismatch");
static_assert(offsetof(CurveAttribute, valueType) == 0x18, "CurveAttribute.valueType offset mismatch");
static_assert(offsetof(CurveAttribute, showGizmo) == 0x1C, "CurveAttribute.showGizmo offset mismatch");
static_assert(offsetof(CurveAttribute, gizmoOffset) == 0x20, "CurveAttribute.gizmoOffset offset mismatch");
static_assert(offsetof(CurveAttribute, _splitPoints) == 0x28, "CurveAttribute._splitPoints offset mismatch");
static_assert(offsetof(CurveAttribute, _segmentValues) == 0x30, "CurveAttribute._segmentValues offset mismatch");
static_assert(offsetof(CurveAttribute, _segmentColors) == 0x38, "CurveAttribute._segmentColors offset mismatch");
static_assert(offsetof(CurveAttribute, _legacyFloatValues) == 0x40, "CurveAttribute._legacyFloatValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::HoudiniToUnity
