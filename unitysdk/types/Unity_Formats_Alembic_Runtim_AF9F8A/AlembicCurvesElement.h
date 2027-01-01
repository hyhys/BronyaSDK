#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/AlembicElement.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiCurves.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiCurvesSampleSummary.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiCurvesSummary.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSchema.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2130FDB0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_CREATERENDERINGCOMPONENT_OFFSET UNITYSDK_OFFSET(0x2130F0B0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_SET_CREATERENDERINGCOMPONENT_OFFSET UNITYSDK_OFFSET(0x2130F0C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_ABCSCHEMA_OFFSET UNITYSDK_OFFSET(0x2130F0D0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2130F0E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSETUP_OFFSET UNITYSDK_OFFSET(0x2130F120)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSYNCDATABEGIN_OFFSET UNITYSDK_OFFSET(0x2130F240)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSYNCDATAEND_OFFSET UNITYSDK_OFFSET(0x2130F9B0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicCurvesElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47709u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_abcData = 0x28u;
    static constexpr ::std::size_t kField_m_abcSchema = 0x30u;
    static constexpr ::std::size_t kField_m_sampleSummary = 0x38u;
    static constexpr ::std::size_t kField_m_CreateRenderingComponent_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_summary = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130FDB0u;
    static constexpr ::std::uintptr_t kRva_get_CreateRenderingComponent = 0x2130F0B0u;
    static constexpr ::std::uintptr_t kRva_set_CreateRenderingComponent = 0x2130F0C0u;
    static constexpr ::std::uintptr_t kRva_get_abcSchema = 0x2130F0D0u;
    static constexpr int kSlot_get_abcSchema = 5;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0x2130F0E0u;
    static constexpr int kSlot_get_visibility = 6;
    static constexpr ::std::uintptr_t kRva_AbcSetup = 0x2130F120u;
    static constexpr int kSlot_AbcSetup = 8;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataBegin = 0x2130F240u;
    static constexpr int kSlot_AbcSyncDataBegin = 10;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataEnd = 0x2130F9B0u;
    static constexpr int kSlot_AbcSyncDataEnd = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicCurvesElement_TypeDefinitionIndex = 47709u;
#pragma pack(push, 1)
class AlembicCurvesElement : public ::UnityEngine::Formats::Alembic::Importer::AlembicElement {
public:
    ::Il2CppObject* m_abcData; // 0x28
    ::UnityEngine::Formats::Alembic::Sdk::aiCurves m_abcSchema; // 0x30
    ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSampleSummary m_sampleSummary; // 0x38
    ::System::Boolean m_CreateRenderingComponent_k_u_BackingField; // 0x40
    ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary m_summary; // 0x41
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreateRenderingComponent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateRenderingComponent { static constexpr ::std::uintptr_t rva = 0x2130F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateRenderingComponent"; using Fn = Fn_get_CreateRenderingComponent; };
    ::System::Boolean get_CreateRenderingComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_CREATERENDERINGCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_CREATERENDERINGCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateRenderingComponent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CreateRenderingComponent { static constexpr ::std::uintptr_t rva = 0x2130F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateRenderingComponent"; using Fn = Fn_set_CreateRenderingComponent; };
    ::System::Void set_CreateRenderingComponent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_SET_CREATERENDERINGCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_SET_CREATERENDERINGCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_abcSchema = ::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcSchema { static constexpr ::std::uintptr_t rva = 0x2130F0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_abcSchema"; using Fn = Fn_get_abcSchema; };
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema get_abcSchema(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_ABCSCHEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_ABCSCHEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema CallVirtual_get_abcSchema() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Formats::Alembic::Sdk::aiSchema>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_visibility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0x2130F0E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::System::Boolean get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_visibility() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AbcSetup = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*);
    struct Hook_AbcSetup { static constexpr ::std::uintptr_t rva = 0x2130F120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AbcSetup"; using Fn = Fn_AbcSetup; };
    ::System::Void AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AbcSyncDataBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataBegin { static constexpr ::std::uintptr_t rva = 0x2130F240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AbcSyncDataBegin"; using Fn = Fn_AbcSyncDataBegin; };
    ::System::Void AbcSyncDataBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSYNCDATABEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSYNCDATABEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AbcSyncDataEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataEnd { static constexpr ::std::uintptr_t rva = 0x2130F9B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AbcSyncDataEnd"; using Fn = Fn_AbcSyncDataEnd; };
    ::System::Void AbcSyncDataEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSYNCDATAEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICCURVESELEMENT_ABCSYNCDATAEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicCurvesElement) == 0x48, "AlembicCurvesElement size mismatch");
static_assert(offsetof(AlembicCurvesElement, m_abcData) == 0x28, "AlembicCurvesElement.m_abcData offset mismatch");
static_assert(offsetof(AlembicCurvesElement, m_abcSchema) == 0x30, "AlembicCurvesElement.m_abcSchema offset mismatch");
static_assert(offsetof(AlembicCurvesElement, m_sampleSummary) == 0x38, "AlembicCurvesElement.m_sampleSummary offset mismatch");
static_assert(offsetof(AlembicCurvesElement, m_CreateRenderingComponent_k_u_BackingField) == 0x40, "AlembicCurvesElement.m_CreateRenderingComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicCurvesElement, m_summary) == 0x41, "AlembicCurvesElement.m_summary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
