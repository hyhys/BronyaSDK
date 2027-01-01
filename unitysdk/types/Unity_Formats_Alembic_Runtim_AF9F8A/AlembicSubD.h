#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/AlembicMesh.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSchema.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSubD.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_CTOR_OFFSET UNITYSDK_OFFSET(0x213215F0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_GET_ABCSCHEMA_OFFSET UNITYSDK_OFFSET(0x21321440)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_ABCSETUP_OFFSET UNITYSDK_OFFSET(0x21321450)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicSubD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47730u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_abcSchema = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213215F0u;
    static constexpr ::std::uintptr_t kRva_get_abcSchema = 0x21321440u;
    static constexpr int kSlot_get_abcSchema = 5;
    static constexpr ::std::uintptr_t kRva_AbcSetup = 0x21321450u;
    static constexpr int kSlot_AbcSetup = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicSubD_TypeDefinitionIndex = 47730u;
#pragma pack(push, 1)
class AlembicSubD : public ::UnityEngine::Formats::Alembic::Importer::AlembicMesh {
public:
    ::UnityEngine::Formats::Alembic::Sdk::aiSubD m_abcSchema; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213215F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcSchema = ::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcSchema { static constexpr ::std::uintptr_t rva = 0x21321440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_abcSchema"; using Fn = Fn_get_abcSchema; };
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema get_abcSchema(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_GET_ABCSCHEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_GET_ABCSCHEMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Formats::Alembic::Sdk::aiSchema CallVirtual_get_abcSchema() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Formats::Alembic::Sdk::aiSchema>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AbcSetup = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*);
    struct Hook_AbcSetup { static constexpr ::std::uintptr_t rva = 0x21321450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AbcSetup"; using Fn = Fn_AbcSetup; };
    ::System::Void AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_ABCSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSUBD_ABCSETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicSubD) == 0xD0, "AlembicSubD size mismatch");
static_assert(offsetof(AlembicSubD, m_abcSchema) == 0xC8, "AlembicSubD.m_abcSchema offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
