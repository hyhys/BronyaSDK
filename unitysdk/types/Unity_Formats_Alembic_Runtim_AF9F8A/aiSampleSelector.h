#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDINDEX_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDINDEX_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDTIME_OFFSET UNITYSDK_OFFSET(0x180A310)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDTIME_OFFSET UNITYSDK_OFFSET(0x3F003D0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDTIMEINDEXTYPE_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDTIMEINDEXTYPE_OFFSET UNITYSDK_OFFSET(0x2E6A0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiSampleSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__requestedIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__requestedTime_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__requestedTimeIndexType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_requestedIndex = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_requestedIndex = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_requestedTime = 0x180A310u;
    static constexpr ::std::uintptr_t kRva_set_requestedTime = 0x3F003D0u;
    static constexpr ::std::uintptr_t kRva_get_requestedTimeIndexType = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_requestedTimeIndexType = 0x2E6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiSampleSelector_TypeDefinitionIndex = 47664u;
#pragma pack(push, 1)
struct aiSampleSelector {
    ::System::UInt64 _requestedIndex_k_u_BackingField; // 0x0
    ::System::Double _requestedTime_k_u_BackingField; // 0x8
    ::System::Int32 _requestedTimeIndexType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_requestedIndex = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_requestedIndex { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_requestedIndex"; using Fn = Fn_get_requestedIndex; };
    ::System::UInt64 get_requestedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_requestedIndex = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_requestedIndex { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_requestedIndex"; using Fn = Fn_set_requestedIndex; };
    ::System::Void set_requestedIndex(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_requestedTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_requestedTime { static constexpr ::std::uintptr_t rva = 0x180A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_requestedTime"; using Fn = Fn_get_requestedTime; };
    ::System::Double get_requestedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_requestedTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_requestedTime { static constexpr ::std::uintptr_t rva = 0x3F003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_requestedTime"; using Fn = Fn_set_requestedTime; };
    ::System::Void set_requestedTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_requestedTimeIndexType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_requestedTimeIndexType { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_requestedTimeIndexType"; using Fn = Fn_get_requestedTimeIndexType; };
    ::System::Int32 get_requestedTimeIndexType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDTIMEINDEXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_GET_REQUESTEDTIMEINDEXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_requestedTimeIndexType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_requestedTimeIndexType { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_requestedTimeIndexType"; using Fn = Fn_set_requestedTimeIndexType; };
    ::System::Void set_requestedTimeIndexType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDTIMEINDEXTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISAMPLESELECTOR_SET_REQUESTEDTIMEINDEXTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiSampleSelector) == 0x18, "aiSampleSelector size mismatch");
static_assert(offsetof(aiSampleSelector, _requestedIndex_k_u_BackingField) == 0x0, "aiSampleSelector._requestedIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(aiSampleSelector, _requestedTime_k_u_BackingField) == 0x8, "aiSampleSelector._requestedTime_k_u_BackingField offset mismatch");
static_assert(offsetof(aiSampleSelector, _requestedTimeIndexType_k_u_BackingField) == 0x10, "aiSampleSelector._requestedTimeIndexType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
