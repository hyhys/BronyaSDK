#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/AlembicStream__SafeContext.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiConfig.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiObject.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x2131A570)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x2131DF20)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_DISCONNECTSTREAMSWITHPATH_OFFSET UNITYSDK_OFFSET(0x21319DA0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_REMAPSTREAMSWITHPATH_OFFSET UNITYSDK_OFFSET(0x2131A020)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_RECONNECTSTREAMSWITHPATH_OFFSET UNITYSDK_OFFSET(0x2131A170)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_STREAMDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2131A2C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCTREEROOT_OFFSET UNITYSDK_OFFSET(0x2131A2D0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCCONTEXT_OFFSET UNITYSDK_OFFSET(0x2131A2E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCISVALID_OFFSET UNITYSDK_OFFSET(0x2131A300)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x2131A320)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ISHDF5_OFFSET UNITYSDK_OFFSET(0x2131A340)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SETVERTEXMOTIONSCALE_OFFSET UNITYSDK_OFFSET(0x2131A440)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GETTIMERANGE_OFFSET UNITYSDK_OFFSET(0x2131A450)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCBEFOREUPDATESAMPLES_OFFSET UNITYSDK_OFFSET(0x2131A6C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCBEGINSYNCDATA_OFFSET UNITYSDK_OFFSET(0x2131A860)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCENDSYNCDATA_OFFSET UNITYSDK_OFFSET(0x2131AA00)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCUPDATEBEGIN_OFFSET UNITYSDK_OFFSET(0x2131ABA0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCUPDATEEND_OFFSET UNITYSDK_OFFSET(0x2131AE30)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CLEARMOTIONVECTORS_OFFSET UNITYSDK_OFFSET(0x2131AE80)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CLEARMOTIONVECTORS_OFFSET_2 UNITYSDK_OFFSET(0x2131AE90)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCLOAD_OFFSET UNITYSDK_OFFSET(0x2131AFC0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2131C0C0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_UPDATEABCTREE_OFFSET UNITYSDK_OFFSET(0x2131BE60)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_IMPORTCALLBACK_OFFSET UNITYSDK_OFFSET(0x2131C4E0)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GETASPECTRATIO_OFFSET UNITYSDK_OFFSET(0x2131BCE0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47719u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_importContext = 0x10u;
    static constexpr ::std::size_t kField_m_abcTreeRoot = 0x18u;
    static constexpr ::std::size_t kField_m_streamDesc = 0x20u;
    static constexpr ::std::size_t kField_m_streamInterupted = 0x28u;
    static constexpr ::std::size_t kField_m_loaded = 0x29u;
    static constexpr ::std::size_t kField_m_config = 0x2Cu;
    static constexpr ::std::size_t kField_m_time = 0x50u;
    static constexpr ::std::size_t kField_m_context = 0x58u;
    static constexpr ::std::uint32_t kStatic_s_streams = 0x618A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2131A570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2131DF20u;
    static constexpr ::std::uintptr_t kRva_DisconnectStreamsWithPath = 0x21319DA0u;
    static constexpr ::std::uintptr_t kRva_RemapStreamsWithPath = 0x2131A020u;
    static constexpr ::std::uintptr_t kRva_ReconnectStreamsWithPath = 0x2131A170u;
    static constexpr ::std::uintptr_t kRva_get_streamDescriptor = 0x2131A2C0u;
    static constexpr ::std::uintptr_t kRva_get_abcTreeRoot = 0x2131A2D0u;
    static constexpr ::std::uintptr_t kRva_get_abcContext = 0x2131A2E0u;
    static constexpr ::std::uintptr_t kRva_get_abcIsValid = 0x2131A300u;
    static constexpr ::std::uintptr_t kRva_get_config = 0x2131A320u;
    static constexpr ::std::uintptr_t kRva_IsHDF5 = 0x2131A340u;
    static constexpr ::std::uintptr_t kRva_SetVertexMotionScale = 0x2131A440u;
    static constexpr ::std::uintptr_t kRva_GetTimeRange = 0x2131A450u;
    static constexpr ::std::uintptr_t kRva_AbcBeforeUpdateSamples = 0x2131A6C0u;
    static constexpr ::std::uintptr_t kRva_AbcBeginSyncData = 0x2131A860u;
    static constexpr ::std::uintptr_t kRva_AbcEndSyncData = 0x2131AA00u;
    static constexpr ::std::uintptr_t kRva_AbcUpdateBegin = 0x2131ABA0u;
    static constexpr ::std::uintptr_t kRva_AbcUpdateEnd = 0x2131AE30u;
    static constexpr ::std::uintptr_t kRva_ClearMotionVectors = 0x2131AE80u;
    static constexpr ::std::uintptr_t kRva_ClearMotionVectors_2 = 0x2131AE90u;
    static constexpr ::std::uintptr_t kRva_AbcLoad = 0x2131AFC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2131C0C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_UpdateAbcTree = 0x2131BE60u;
    static constexpr ::std::uintptr_t kRva_ImportCallback = 0x2131C4E0u;
    static constexpr ::std::uintptr_t kRva_GetAspectRatio = 0x2131BCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStream_TypeDefinitionIndex = 47719u;
#pragma pack(push, 1)
class AlembicStream : public ::Il2CppObject {
public:
    using SafeContext = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__SafeContext;
    using ImportContext = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__ImportContext;
    using u_u_c_u_DisplayClass2_0 = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__u_u_c_u_DisplayClass4_0;
    ::UnityEngine::Formats::Alembic::Importer::AlembicStream__ImportContext* m_importContext; // 0x10
    ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* m_abcTreeRoot; // 0x18
    ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* m_streamDesc; // 0x20
    ::System::Boolean m_streamInterupted; // 0x28
    ::System::Boolean m_loaded; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::UnityEngine::Formats::Alembic::Sdk::aiConfig m_config; // 0x2C
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::Double m_time; // 0x50
    ::UnityEngine::Formats::Alembic::Importer::AlembicStream__SafeContext m_context; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicStream*>** StaticGet_s_streams() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Formats::Alembic::Importer::AlembicStream*>**>(::Il2CppClass::GetStaticFieldFromIndex(AlembicStream_TypeDefinitionIndex, 0x618A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2131A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2131DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisconnectStreamsWithPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DisconnectStreamsWithPath { static constexpr ::std::uintptr_t rva = 0x21319DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectStreamsWithPath"; using Fn = Fn_DisconnectStreamsWithPath; };
    static ::System::Void DisconnectStreamsWithPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_DISCONNECTSTREAMSWITHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_DISCONNECTSTREAMSWITHPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemapStreamsWithPath = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemapStreamsWithPath { static constexpr ::std::uintptr_t rva = 0x2131A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemapStreamsWithPath"; using Fn = Fn_RemapStreamsWithPath; };
    static ::System::Void RemapStreamsWithPath(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_REMAPSTREAMSWITHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_REMAPSTREAMSWITHPATH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReconnectStreamsWithPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReconnectStreamsWithPath { static constexpr ::std::uintptr_t rva = 0x2131A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReconnectStreamsWithPath"; using Fn = Fn_ReconnectStreamsWithPath; };
    static ::System::Void ReconnectStreamsWithPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_RECONNECTSTREAMSWITHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_RECONNECTSTREAMSWITHPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_streamDescriptor = ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_streamDescriptor { static constexpr ::std::uintptr_t rva = 0x2131A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_streamDescriptor"; using Fn = Fn_get_streamDescriptor; };
    ::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* get_streamDescriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_STREAMDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::IStreamDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_STREAMDESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcTreeRoot = ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcTreeRoot { static constexpr ::std::uintptr_t rva = 0x2131A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abcTreeRoot"; using Fn = Fn_get_abcTreeRoot; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* get_abcTreeRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCTREEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCTREEROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcContext = ::UnityEngine::Formats::Alembic::Importer::AlembicStream__SafeContext (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcContext { static constexpr ::std::uintptr_t rva = 0x2131A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abcContext"; using Fn = Fn_get_abcContext; };
    ::UnityEngine::Formats::Alembic::Importer::AlembicStream__SafeContext get_abcContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Importer::AlembicStream__SafeContext (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_abcIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_abcIsValid { static constexpr ::std::uintptr_t rva = 0x2131A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_abcIsValid"; using Fn = Fn_get_abcIsValid; };
    ::System::Boolean get_abcIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_ABCISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_config = ::UnityEngine::Formats::Alembic::Sdk::aiConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_config { static constexpr ::std::uintptr_t rva = 0x2131A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_config"; using Fn = Fn_get_config; };
    ::UnityEngine::Formats::Alembic::Sdk::aiConfig get_config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_CONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHDF5 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHDF5 { static constexpr ::std::uintptr_t rva = 0x2131A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHDF5"; using Fn = Fn_IsHDF5; };
    ::System::Boolean IsHDF5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ISHDF5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ISHDF5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVertexMotionScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVertexMotionScale { static constexpr ::std::uintptr_t rva = 0x2131A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertexMotionScale"; using Fn = Fn_SetVertexMotionScale; };
    ::System::Void SetVertexMotionScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SETVERTEXMOTIONSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SETVERTEXMOTIONSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTimeRange = ::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*);
    struct Hook_GetTimeRange { static constexpr ::std::uintptr_t rva = 0x2131A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeRange"; using Fn = Fn_GetTimeRange; };
    ::System::Void GetTimeRange(::System::Double* a1, ::System::Double* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GETTIMERANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double*, ::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GETTIMERANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AbcBeforeUpdateSamples = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*);
    struct Hook_AbcBeforeUpdateSamples { static constexpr ::std::uintptr_t rva = 0x2131A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbcBeforeUpdateSamples"; using Fn = Fn_AbcBeforeUpdateSamples; };
    ::System::Void AbcBeforeUpdateSamples(::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCBEFOREUPDATESAMPLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCBEFOREUPDATESAMPLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbcBeginSyncData = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*);
    struct Hook_AbcBeginSyncData { static constexpr ::std::uintptr_t rva = 0x2131A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbcBeginSyncData"; using Fn = Fn_AbcBeginSyncData; };
    ::System::Void AbcBeginSyncData(::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCBEGINSYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCBEGINSYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbcEndSyncData = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*);
    struct Hook_AbcEndSyncData { static constexpr ::std::uintptr_t rva = 0x2131AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbcEndSyncData"; using Fn = Fn_AbcEndSyncData; };
    ::System::Void AbcEndSyncData(::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCENDSYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCENDSYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbcUpdateBegin = ::System::Boolean (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AbcUpdateBegin { static constexpr ::std::uintptr_t rva = 0x2131ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbcUpdateBegin"; using Fn = Fn_AbcUpdateBegin; };
    ::System::Boolean AbcUpdateBegin(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCUPDATEBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCUPDATEBEGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbcUpdateEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AbcUpdateEnd { static constexpr ::std::uintptr_t rva = 0x2131AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbcUpdateEnd"; using Fn = Fn_AbcUpdateEnd; };
    ::System::Void AbcUpdateEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCUPDATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCUPDATEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMotionVectors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMotionVectors { static constexpr ::std::uintptr_t rva = 0x2131AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMotionVectors"; using Fn = Fn_ClearMotionVectors; };
    ::System::Void ClearMotionVectors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CLEARMOTIONVECTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CLEARMOTIONVECTORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMotionVectors_2 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*);
    struct Hook_ClearMotionVectors_2 { static constexpr ::std::uintptr_t rva = 0x2131AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMotionVectors"; using Fn = Fn_ClearMotionVectors_2; };
    ::System::Void ClearMotionVectors_2(::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CLEARMOTIONVECTORS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_CLEARMOTIONVECTORS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AbcLoad = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AbcLoad { static constexpr ::std::uintptr_t rva = 0x2131AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbcLoad"; using Fn = Fn_AbcLoad; };
    ::System::Boolean AbcLoad(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_ABCLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2131C0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_UpdateAbcTree = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, ::System::Double, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAbcTree { static constexpr ::std::uintptr_t rva = 0x2131BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAbcTree"; using Fn = Fn_UpdateAbcTree; };
    ::System::Void UpdateAbcTree(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* a2, ::System::Double a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_UPDATEABCTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode*, ::System::Double, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_UPDATEABCTREE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ImportCallback = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, const ::MethodInfo*);
    struct Hook_ImportCallback { static constexpr ::std::uintptr_t rva = 0x2131C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportCallback"; using Fn = Fn_ImportCallback; };
    ::System::Void ImportCallback(::UnityEngine::Formats::Alembic::Sdk::aiObject a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_IMPORTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_IMPORTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAspectRatio = ::System::Single (*)(::UnityEngine::Formats::Alembic::Sdk::AspectRatioMode, const ::MethodInfo*);
    struct Hook_GetAspectRatio { static constexpr ::std::uintptr_t rva = 0x2131BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAspectRatio"; using Fn = Fn_GetAspectRatio; };
    static ::System::Single GetAspectRatio(::UnityEngine::Formats::Alembic::Sdk::AspectRatioMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GETASPECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Formats::Alembic::Sdk::AspectRatioMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_GETASPECTRATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStream) == 0x70, "AlembicStream size mismatch");
static_assert(offsetof(AlembicStream, m_importContext) == 0x10, "AlembicStream.m_importContext offset mismatch");
static_assert(offsetof(AlembicStream, m_abcTreeRoot) == 0x18, "AlembicStream.m_abcTreeRoot offset mismatch");
static_assert(offsetof(AlembicStream, m_streamDesc) == 0x20, "AlembicStream.m_streamDesc offset mismatch");
static_assert(offsetof(AlembicStream, m_streamInterupted) == 0x28, "AlembicStream.m_streamInterupted offset mismatch");
static_assert(offsetof(AlembicStream, m_loaded) == 0x29, "AlembicStream.m_loaded offset mismatch");
static_assert(offsetof(AlembicStream, m_config) == 0x2C, "AlembicStream.m_config offset mismatch");
static_assert(offsetof(AlembicStream, m_time) == 0x50, "AlembicStream.m_time offset mismatch");
static_assert(offsetof(AlembicStream, m_context) == 0x58, "AlembicStream.m_context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
