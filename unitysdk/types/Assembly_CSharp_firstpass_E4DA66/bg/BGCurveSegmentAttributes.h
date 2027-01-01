#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_CTOR_OFFSET UNITYSDK_OFFSET(0xBA2F3B0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA2F400)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xBA2E690)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ATTRIBUTECOUNT_OFFSET UNITYSDK_OFFSET(0xBA2E6A0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xBA2E6C0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGINSTANCE_OFFSET UNITYSDK_OFFSET(0xBA2E720)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGATTRINDEX_OFFSET UNITYSDK_OFFSET(0xBA2E780)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGATTRINDEX_OFFSET UNITYSDK_OFFSET(0xBA2E7E0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGSEGMENTINDEX_OFFSET UNITYSDK_OFFSET(0xBA2E840)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGSEGMENTINDEX_OFFSET UNITYSDK_OFFSET(0xBA2E8A0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ISINEDITMODE_OFFSET UNITYSDK_OFFSET(0xBA2E900)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_ISINEDITMODE_OFFSET UNITYSDK_OFFSET(0xBA2E960)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_OVERLAYWINDOWRECT_OFFSET UNITYSDK_OFFSET(0xBA2E9C0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_OVERLAYWINDOWRECT_OFFSET UNITYSDK_OFFSET(0xBA2EA20)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_OVERRIDEBGCURVEGIZMOSFOR_OFFSET UNITYSDK_OFFSET(0xBA2EA80)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_RESTOREBGCURVEGIZMOSFOR_OFFSET UNITYSDK_OFFSET(0xBA2EC90)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xBA2EEF0)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_NOTIFYSEGMENTCHANGED_OFFSET UNITYSDK_OFFSET(0xBA2EF40)
#define RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_COMPUTEFINGERPRINT_OFFSET UNITYSDK_OFFSET(0xBA2F0B0)

namespace RPGTools::HoudiniToUnity {
namespace offsets {
struct BGCurveSegmentAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48809u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__attributes = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_CurrentEditingInstance_k_u_BackingField = 0x10910u;
    static constexpr ::std::uint32_t kStatic__savedShowCurveStates = 0x10918u;
    static constexpr ::std::uint32_t kStatic_m_CurrentEditingSegmentIndex_k_u_BackingField = 0x59E0u;
    static constexpr ::std::uint32_t kStatic_m_CurrentEditingAttrIndex_k_u_BackingField = 0x59E4u;
    static constexpr ::std::uint32_t kStatic_m_IsInEditMode_k_u_BackingField = 0x59E8u;
    static constexpr ::std::uint32_t kStatic_m_OverlayWindowRect_k_u_BackingField = 0x59ECu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA2F3B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA2F400u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xBA2E690u;
    static constexpr ::std::uintptr_t kRva_get_AttributeCount = 0xBA2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEditingInstance = 0xBA2E6C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEditingInstance = 0xBA2E720u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEditingAttrIndex = 0xBA2E780u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEditingAttrIndex = 0xBA2E7E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEditingSegmentIndex = 0xBA2E840u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEditingSegmentIndex = 0xBA2E8A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInEditMode = 0xBA2E900u;
    static constexpr ::std::uintptr_t kRva_set_IsInEditMode = 0xBA2E960u;
    static constexpr ::std::uintptr_t kRva_get_OverlayWindowRect = 0xBA2E9C0u;
    static constexpr ::std::uintptr_t kRva_set_OverlayWindowRect = 0xBA2EA20u;
    static constexpr ::std::uintptr_t kRva_OverrideBGCurveGizmosFor = 0xBA2EA80u;
    static constexpr ::std::uintptr_t kRva_RestoreBGCurveGizmosFor = 0xBA2EC90u;
    static constexpr ::std::uintptr_t kRva_GetAttribute = 0xBA2EEF0u;
    static constexpr ::std::uintptr_t kRva_NotifySegmentChanged = 0xBA2EF40u;
    static constexpr ::std::uintptr_t kRva_ComputeFingerprint = 0xBA2F0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCurveSegmentAttributes_TypeDefinitionIndex = 48809u;
#pragma pack(push, 1)
class BGCurveSegmentAttributes : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPGTools::HoudiniToUnity::CurveAttribute*>* _attributes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes** StaticGet_m_CurrentEditingInstance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveSegmentAttributes_TypeDefinitionIndex, 0x10910u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::BansheeGz::BGSpline::Curve::BGCurve*, ::System::Boolean>** StaticGet__savedShowCurveStates() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BansheeGz::BGSpline::Curve::BGCurve*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveSegmentAttributes_TypeDefinitionIndex, 0x10918u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CurrentEditingSegmentIndex_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveSegmentAttributes_TypeDefinitionIndex, 0x59E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CurrentEditingAttrIndex_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveSegmentAttributes_TypeDefinitionIndex, 0x59E4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsInEditMode_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveSegmentAttributes_TypeDefinitionIndex, 0x59E8u));
    }
    [[nodiscard]] static ::UnityEngine::Rect* StaticGet_m_OverlayWindowRect_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::Rect*>(::Il2CppClass::GetStaticFieldFromIndex(BGCurveSegmentAttributes_TypeDefinitionIndex, 0x59ECu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA2F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA2F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppList<::RPGTools::HoudiniToUnity::CurveAttribute*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xBA2E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppList<::RPGTools::HoudiniToUnity::CurveAttribute*>* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPGTools::HoudiniToUnity::CurveAttribute*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttributeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeCount { static constexpr ::std::uintptr_t rva = 0xBA2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeCount"; using Fn = Fn_get_AttributeCount; };
    ::System::Int32 get_AttributeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ATTRIBUTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ATTRIBUTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentEditingInstance = ::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentEditingInstance { static constexpr ::std::uintptr_t rva = 0xBA2E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEditingInstance"; using Fn = Fn_get_CurrentEditingInstance; };
    static ::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes* get_CurrentEditingInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentEditingInstance = ::System::Void (*)(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes*, const ::MethodInfo*);
    struct Hook_set_CurrentEditingInstance { static constexpr ::std::uintptr_t rva = 0xBA2E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEditingInstance"; using Fn = Fn_set_CurrentEditingInstance; };
    static ::System::Void set_CurrentEditingInstance(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGINSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentEditingAttrIndex = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentEditingAttrIndex { static constexpr ::std::uintptr_t rva = 0xBA2E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEditingAttrIndex"; using Fn = Fn_get_CurrentEditingAttrIndex; };
    static ::System::Int32 get_CurrentEditingAttrIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGATTRINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGATTRINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentEditingAttrIndex = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentEditingAttrIndex { static constexpr ::std::uintptr_t rva = 0xBA2E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEditingAttrIndex"; using Fn = Fn_set_CurrentEditingAttrIndex; };
    static ::System::Void set_CurrentEditingAttrIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGATTRINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGATTRINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentEditingSegmentIndex = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentEditingSegmentIndex { static constexpr ::std::uintptr_t rva = 0xBA2E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEditingSegmentIndex"; using Fn = Fn_get_CurrentEditingSegmentIndex; };
    static ::System::Int32 get_CurrentEditingSegmentIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGSEGMENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_CURRENTEDITINGSEGMENTINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentEditingSegmentIndex = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentEditingSegmentIndex { static constexpr ::std::uintptr_t rva = 0xBA2E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEditingSegmentIndex"; using Fn = Fn_set_CurrentEditingSegmentIndex; };
    static ::System::Void set_CurrentEditingSegmentIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGSEGMENTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_CURRENTEDITINGSEGMENTINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsInEditMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInEditMode { static constexpr ::std::uintptr_t rva = 0xBA2E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInEditMode"; using Fn = Fn_get_IsInEditMode; };
    static ::System::Boolean get_IsInEditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ISINEDITMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_ISINEDITMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsInEditMode = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInEditMode { static constexpr ::std::uintptr_t rva = 0xBA2E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInEditMode"; using Fn = Fn_set_IsInEditMode; };
    static ::System::Void set_IsInEditMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_ISINEDITMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_ISINEDITMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OverlayWindowRect = ::UnityEngine::Rect (*)(const ::MethodInfo*);
    struct Hook_get_OverlayWindowRect { static constexpr ::std::uintptr_t rva = 0xBA2E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverlayWindowRect"; using Fn = Fn_get_OverlayWindowRect; };
    static ::UnityEngine::Rect get_OverlayWindowRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_OVERLAYWINDOWRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GET_OVERLAYWINDOWRECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_OverlayWindowRect = ::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_OverlayWindowRect { static constexpr ::std::uintptr_t rva = 0xBA2EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverlayWindowRect"; using Fn = Fn_set_OverlayWindowRect; };
    static ::System::Void set_OverlayWindowRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_OVERLAYWINDOWRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_SET_OVERLAYWINDOWRECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OverrideBGCurveGizmosFor = ::System::Void (*)(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes*, const ::MethodInfo*);
    struct Hook_OverrideBGCurveGizmosFor { static constexpr ::std::uintptr_t rva = 0xBA2EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideBGCurveGizmosFor"; using Fn = Fn_OverrideBGCurveGizmosFor; };
    static ::System::Void OverrideBGCurveGizmosFor(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_OVERRIDEBGCURVEGIZMOSFOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_OVERRIDEBGCURVEGIZMOSFOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RestoreBGCurveGizmosFor = ::System::Void (*)(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes*, const ::MethodInfo*);
    struct Hook_RestoreBGCurveGizmosFor { static constexpr ::std::uintptr_t rva = 0xBA2EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreBGCurveGizmosFor"; using Fn = Fn_RestoreBGCurveGizmosFor; };
    static ::System::Void RestoreBGCurveGizmosFor(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_RESTOREBGCURVEGIZMOSFOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPGTools::HoudiniToUnity::BGCurveSegmentAttributes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_RESTOREBGCURVEGIZMOSFOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttribute = ::RPGTools::HoudiniToUnity::CurveAttribute* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttribute { static constexpr ::std::uintptr_t rva = 0xBA2EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute; };
    ::RPGTools::HoudiniToUnity::CurveAttribute* GetAttribute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GETATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::HoudiniToUnity::CurveAttribute* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_GETATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifySegmentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifySegmentChanged { static constexpr ::std::uintptr_t rva = 0xBA2EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySegmentChanged"; using Fn = Fn_NotifySegmentChanged; };
    ::System::Void NotifySegmentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_NOTIFYSEGMENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_NOTIFYSEGMENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeFingerprint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeFingerprint { static constexpr ::std::uintptr_t rva = 0xBA2F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeFingerprint"; using Fn = Fn_ComputeFingerprint; };
    ::System::Int32 ComputeFingerprint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_COMPUTEFINGERPRINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_HOUDINITOUNITY_BGCURVESEGMENTATTRIBUTES_COMPUTEFINGERPRINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCurveSegmentAttributes) == 0x20, "BGCurveSegmentAttributes size mismatch");
static_assert(offsetof(BGCurveSegmentAttributes, _attributes) == 0x18, "BGCurveSegmentAttributes._attributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::HoudiniToUnity
