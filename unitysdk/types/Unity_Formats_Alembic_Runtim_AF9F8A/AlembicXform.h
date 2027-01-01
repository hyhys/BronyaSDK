#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/AlembicElement.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSchema.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiXform.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiXformData.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x21322140)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_GET_ABCSCHEMA_OFFSET UNITYSDK_OFFSET(0x213218E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x213218F0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_ABCSETUP_OFFSET UNITYSDK_OFFSET(0x21321900)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_ABCSYNCDATAEND_OFFSET UNITYSDK_OFFSET(0x21321920)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicXform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47732u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_abcData = 0x28u;
    static constexpr ::std::size_t kField_m_abcSchema = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21322140u;
    static constexpr ::std::uintptr_t kRva_get_abcSchema = 0x213218E0u;
    static constexpr int kSlot_get_abcSchema = 5;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0x213218F0u;
    static constexpr int kSlot_get_visibility = 6;
    static constexpr ::std::uintptr_t kRva_AbcSetup = 0x21321900u;
    static constexpr int kSlot_AbcSetup = 8;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataEnd = 0x21321920u;
    static constexpr int kSlot_AbcSyncDataEnd = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicXform_TypeDefinitionIndex = 47732u;
#pragma pack(push, 1)
class AlembicXform : public ::UnityEngine::Formats::Alembic::Importer::AlembicElement {
public:
    ::UnityEngine::Formats::Alembic::Sdk::aiXformData m_abcData; // 0x28
    ::UnityEngine::Formats::Alembic::Sdk::aiXform m_abcSchema; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21322140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcSchema = ::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcSchema { static constexpr ::std::uintptr_t rva = 0x213218E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_abcSchema"; using Fn = Fn_get_abcSchema; };
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema get_abcSchema(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_GET_ABCSCHEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_GET_ABCSCHEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema CallVirtual_get_abcSchema() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Formats::Alembic::Sdk::aiSchema>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_visibility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0x213218F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::System::Boolean get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_visibility() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AbcSetup = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*);
    struct Hook_AbcSetup { static constexpr ::std::uintptr_t rva = 0x21321900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AbcSetup"; using Fn = Fn_AbcSetup; };
    ::System::Void AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_ABCSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_ABCSETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AbcSyncDataEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataEnd { static constexpr ::std::uintptr_t rva = 0x21321920u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AbcSyncDataEnd"; using Fn = Fn_AbcSyncDataEnd; };
    ::System::Void AbcSyncDataEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_ABCSYNCDATAEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICXFORM_ABCSYNCDATAEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicXform) == 0x60, "AlembicXform size mismatch");
static_assert(offsetof(AlembicXform, m_abcData) == 0x28, "AlembicXform.m_abcData offset mismatch");
static_assert(offsetof(AlembicXform, m_abcSchema) == 0x58, "AlembicXform.m_abcSchema offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
