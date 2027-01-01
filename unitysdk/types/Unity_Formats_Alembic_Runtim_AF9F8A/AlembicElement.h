#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSchema.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2130ECB0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x21311FD0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x21311FE0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_ABCTREENODE_OFFSET UNITYSDK_OFFSET(0x21311FF0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_SET_ABCTREENODE_OFFSET UNITYSDK_OFFSET(0x21312000)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_ABCOBJECT_OFFSET UNITYSDK_OFFSET(0x21312010)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GETORADDCAMERA_OFFSET UNITYSDK_OFFSET(0x2130E5B0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21312020)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21312060)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSETUP_OFFSET UNITYSDK_OFFSET(0x21312140)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCPREPARESAMPLE_OFFSET UNITYSDK_OFFSET(0x21312150)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSYNCDATABEGIN_OFFSET UNITYSDK_OFFSET(0x21312160)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSYNCDATAEND_OFFSET UNITYSDK_OFFSET(0x21312170)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__abcTreeNode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_abcObj = 0x18u;
    static constexpr ::std::size_t kField__disposed_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130ECB0u;
    static constexpr ::std::uintptr_t kRva_set_disposed = 0x21311FD0u;
    static constexpr ::std::uintptr_t kRva_get_disposed = 0x21311FE0u;
    static constexpr ::std::uintptr_t kRva_get_abcTreeNode = 0x21311FF0u;
    static constexpr ::std::uintptr_t kRva_set_abcTreeNode = 0x21312000u;
    static constexpr ::std::uintptr_t kRva_get_abcObject = 0x21312010u;
    static constexpr ::std::uintptr_t kRva_GetOrAddCamera = 0x2130E5B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21312020u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21312060u;
    static constexpr int kSlot_Dispose_2 = 4;
    static constexpr ::std::uintptr_t kRva_AbcSetup = 0x21312140u;
    static constexpr int kSlot_AbcSetup = 8;
    static constexpr ::std::uintptr_t kRva_AbcPrepareSample = 0x21312150u;
    static constexpr int kSlot_AbcPrepareSample = 9;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataBegin = 0x21312160u;
    static constexpr int kSlot_AbcSyncDataBegin = 10;
    static constexpr ::std::uintptr_t kRva_AbcSyncDataEnd = 0x21312170u;
    static constexpr int kSlot_AbcSyncDataEnd = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicElement_TypeDefinitionIndex = 47710u;
#pragma pack(push, 1)
class AlembicElement : public ::Il2CppObject {
public:
    ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* _abcTreeNode_k_u_BackingField; // 0x10
    ::UnityEngine::Formats::Alembic::Sdk::aiObject m_abcObj; // 0x18
    ::System::Boolean _disposed_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_disposed { static constexpr ::std::uintptr_t rva = 0x21311FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disposed"; using Fn = Fn_set_disposed; };
    ::System::Void set_disposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_SET_DISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_SET_DISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_disposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_disposed { static constexpr ::std::uintptr_t rva = 0x21311FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disposed"; using Fn = Fn_get_disposed; };
    ::System::Boolean get_disposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_DISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_DISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcTreeNode = ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcTreeNode { static constexpr ::std::uintptr_t rva = 0x21311FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abcTreeNode"; using Fn = Fn_get_abcTreeNode; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* get_abcTreeNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_ABCTREENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_ABCTREENODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_abcTreeNode = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*);
    struct Hook_set_abcTreeNode { static constexpr ::std::uintptr_t rva = 0x21312000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_abcTreeNode"; using Fn = Fn_set_abcTreeNode; };
    ::System::Void set_abcTreeNode(::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_SET_ABCTREENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_SET_ABCTREENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_abcObject = ::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcObject { static constexpr ::std::uintptr_t rva = 0x21312010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abcObject"; using Fn = Fn_get_abcObject; };
    ::UnityEngine::Formats::Alembic::Sdk::aiObject get_abcObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_ABCOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiObject (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GET_ABCOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOrAddCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrAddCamera { static constexpr ::std::uintptr_t rva = 0x2130E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrAddCamera"; using Fn = Fn_GetOrAddCamera; };
    ::UnityEngine::Camera* GetOrAddCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GETORADDCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_GETORADDCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21312020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21312060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_DISPOSE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AbcSetup = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*);
    struct Hook_AbcSetup { static constexpr ::std::uintptr_t rva = 0x21312140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AbcSetup"; using Fn = Fn_AbcSetup; };
    ::System::Void AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Sdk::aiSchema, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSetup(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Sdk::aiSchema a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AbcPrepareSample = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcPrepareSample { static constexpr ::std::uintptr_t rva = 0x21312150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AbcPrepareSample"; using Fn = Fn_AbcPrepareSample; };
    ::System::Void AbcPrepareSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCPREPARESAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCPREPARESAMPLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcPrepareSample() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AbcSyncDataBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataBegin { static constexpr ::std::uintptr_t rva = 0x21312160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AbcSyncDataBegin"; using Fn = Fn_AbcSyncDataBegin; };
    ::System::Void AbcSyncDataBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSYNCDATABEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSYNCDATABEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AbcSyncDataEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcSyncDataEnd { static constexpr ::std::uintptr_t rva = 0x21312170u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AbcSyncDataEnd"; using Fn = Fn_AbcSyncDataEnd; };
    ::System::Void AbcSyncDataEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSYNCDATAEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICELEMENT_ABCSYNCDATAEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AbcSyncDataEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicElement) == 0x28, "AlembicElement size mismatch");
static_assert(offsetof(AlembicElement, _abcTreeNode_k_u_BackingField) == 0x10, "AlembicElement._abcTreeNode_k_u_BackingField offset mismatch");
static_assert(offsetof(AlembicElement, m_abcObj) == 0x18, "AlembicElement.m_abcObj offset mismatch");
static_assert(offsetof(AlembicElement, _disposed_k_u_BackingField) == 0x20, "AlembicElement._disposed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
