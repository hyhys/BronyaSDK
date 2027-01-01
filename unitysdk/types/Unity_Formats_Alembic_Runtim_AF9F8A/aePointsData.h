#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_POSITIONS_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_VELOCITIES_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_VELOCITIES_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_IDS_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_IDS_OFFSET UNITYSDK_OFFSET(0x9B00)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x191C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x30ED0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aePointsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47642u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__visibility_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__positions_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__velocities_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__ids_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__count_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_visibility = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_positions = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_positions = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_velocities = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_velocities = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_ids = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_ids = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_count = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_set_count = 0x30ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aePointsData_TypeDefinitionIndex = 47642u;
#pragma pack(push, 1)
struct aePointsData {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _visibility_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::IntPtr _positions_k_u_BackingField; // 0x8
    ::System::IntPtr _velocities_k_u_BackingField; // 0x10
    ::System::IntPtr _ids_k_u_BackingField; // 0x18
    ::System::Int32 _count_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_visibility = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visibility = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_visibility { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visibility"; using Fn = Fn_set_visibility; };
    ::System::Void set_visibility(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_VISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_VISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_positions = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_positions { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positions"; using Fn = Fn_get_positions; };
    ::System::IntPtr get_positions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_POSITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_POSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_positions = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_positions { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_positions"; using Fn = Fn_set_positions; };
    ::System::Void set_positions(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_POSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_POSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_velocities = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocities { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocities"; using Fn = Fn_get_velocities; };
    ::System::IntPtr get_velocities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_VELOCITIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_VELOCITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocities = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_velocities { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocities"; using Fn = Fn_set_velocities; };
    ::System::Void set_velocities(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_VELOCITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_VELOCITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ids = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_ids { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ids"; using Fn = Fn_get_ids; };
    ::System::IntPtr get_ids(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_IDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_IDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ids = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_ids { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ids"; using Fn = Fn_set_ids; };
    ::System::Void set_ids(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_IDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_IDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    ::System::Int32 get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_count { static constexpr ::std::uintptr_t rva = 0x30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_count"; using Fn = Fn_set_count; };
    ::System::Void set_count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AEPOINTSDATA_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aePointsData) == 0x28, "aePointsData size mismatch");
static_assert(offsetof(aePointsData, _visibility_k_u_BackingField) == 0x0, "aePointsData._visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(aePointsData, _positions_k_u_BackingField) == 0x8, "aePointsData._positions_k_u_BackingField offset mismatch");
static_assert(offsetof(aePointsData, _velocities_k_u_BackingField) == 0x10, "aePointsData._velocities_k_u_BackingField offset mismatch");
static_assert(offsetof(aePointsData, _ids_k_u_BackingField) == 0x18, "aePointsData._ids_k_u_BackingField offset mismatch");
static_assert(offsetof(aePointsData, _count_k_u_BackingField) == 0x20, "aePointsData._count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
