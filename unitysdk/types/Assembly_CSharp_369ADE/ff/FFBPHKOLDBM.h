#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FFBPHKOLDBM_CTOR_OFFSET UNITYSDK_OFFSET(0x3073750)
#define FFBPHKOLDBM_GET_TRACKDATAPREFABPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FFBPHKOLDBM_GET_ROADVISUALPREFABPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FFBPHKOLDBM_GET_COASTERSCALE_OFFSET UNITYSDK_OFFSET(0xEE70)
#define FFBPHKOLDBM_GET_OVERRIDECAMERAOFFSET_OFFSET UNITYSDK_OFFSET(0x3070230)
#define FFBPHKOLDBM_GET_OPENFOLLOWOFFSET_OFFSET UNITYSDK_OFFSET(0x2020)
#define FFBPHKOLDBM_GET_CLOSEDFOLLOWOFFSET_OFFSET UNITYSDK_OFFSET(0x30737C0)

namespace offsets {
struct FFBPHKOLDBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83463u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackDataPrefabPath_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RoadVisualPrefabPath_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_CoasterScale_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideCameraOffset_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_OpenFollowOffset_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ClosedFollowOffset_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3073750u;
    static constexpr ::std::uintptr_t kRva_get_TrackDataPrefabPath = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_RoadVisualPrefabPath = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_CoasterScale = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_get_OverrideCameraOffset = 0x3070230u;
    static constexpr ::std::uintptr_t kRva_get_OpenFollowOffset = 0x2020u;
    static constexpr ::std::uintptr_t kRva_get_ClosedFollowOffset = 0x30737C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFBPHKOLDBM_TypeDefinitionIndex = 83463u;
#pragma pack(push, 1)
struct FFBPHKOLDBM {
    ::System::String* m_TrackDataPrefabPath_k_u_BackingField; // 0x0
    ::System::String* m_RoadVisualPrefabPath_k_u_BackingField; // 0x8
    ::System::Single m_CoasterScale_k_u_BackingField; // 0x10
    ::System::Boolean m_OverrideCameraOffset_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Vector3 m_OpenFollowOffset_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_ClosedFollowOffset_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3073750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Single a3, ::System::Boolean a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_TrackDataPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackDataPrefabPath { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackDataPrefabPath"; using Fn = Fn_get_TrackDataPrefabPath; };
    ::System::String* get_TrackDataPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_GET_TRACKDATAPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_GET_TRACKDATAPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoadVisualPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoadVisualPrefabPath { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoadVisualPrefabPath"; using Fn = Fn_get_RoadVisualPrefabPath; };
    ::System::String* get_RoadVisualPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_GET_ROADVISUALPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_GET_ROADVISUALPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoasterScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoasterScale { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoasterScale"; using Fn = Fn_get_CoasterScale; };
    ::System::Single get_CoasterScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_GET_COASTERSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_GET_COASTERSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideCameraOffset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideCameraOffset { static constexpr ::std::uintptr_t rva = 0x3070230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideCameraOffset"; using Fn = Fn_get_OverrideCameraOffset; };
    ::System::Boolean get_OverrideCameraOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_GET_OVERRIDECAMERAOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_GET_OVERRIDECAMERAOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenFollowOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenFollowOffset { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenFollowOffset"; using Fn = Fn_get_OpenFollowOffset; };
    ::UnityEngine::Vector3 get_OpenFollowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_GET_OPENFOLLOWOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_GET_OPENFOLLOWOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClosedFollowOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClosedFollowOffset { static constexpr ::std::uintptr_t rva = 0x30737C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClosedFollowOffset"; using Fn = Fn_get_ClosedFollowOffset; };
    ::UnityEngine::Vector3 get_ClosedFollowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBPHKOLDBM_GET_CLOSEDFOLLOWOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBPHKOLDBM_GET_CLOSEDFOLLOWOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFBPHKOLDBM) == 0x30, "FFBPHKOLDBM size mismatch");
static_assert(offsetof(FFBPHKOLDBM, m_TrackDataPrefabPath_k_u_BackingField) == 0x0, "FFBPHKOLDBM.m_TrackDataPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBPHKOLDBM, m_RoadVisualPrefabPath_k_u_BackingField) == 0x8, "FFBPHKOLDBM.m_RoadVisualPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBPHKOLDBM, m_CoasterScale_k_u_BackingField) == 0x10, "FFBPHKOLDBM.m_CoasterScale_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBPHKOLDBM, m_OverrideCameraOffset_k_u_BackingField) == 0x14, "FFBPHKOLDBM.m_OverrideCameraOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBPHKOLDBM, m_OpenFollowOffset_k_u_BackingField) == 0x18, "FFBPHKOLDBM.m_OpenFollowOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBPHKOLDBM, m_ClosedFollowOffset_k_u_BackingField) == 0x24, "FFBPHKOLDBM.m_ClosedFollowOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
