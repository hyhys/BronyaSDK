#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_HASVELOCITIES_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_HASVELOCITIES_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_HASIDS_OFFSET UNITYSDK_OFFSET(0x2A030)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_HASIDS_OFFSET UNITYSDK_OFFSET(0x2A040)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTPOINTS_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTPOINTS_OFFSET UNITYSDK_OFFSET(0xF8C40)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTVELOCITIES_OFFSET UNITYSDK_OFFSET(0xF8C50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTVELOCITIES_OFFSET UNITYSDK_OFFSET(0xF8C60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTIDS_OFFSET UNITYSDK_OFFSET(0x173A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTIDS_OFFSET UNITYSDK_OFFSET(0x1C4F0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPointsSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47672u;
    static constexpr ::std::size_t kSize = 0x5u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hasVelocities_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__hasIDs_k_u_BackingField = 0x1u;
    static constexpr ::std::size_t kField__constantPoints_k_u_BackingField = 0x2u;
    static constexpr ::std::size_t kField__constantVelocities_k_u_BackingField = 0x3u;
    static constexpr ::std::size_t kField__constantIDs_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_hasVelocities = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_hasVelocities = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_hasIDs = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_hasIDs = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_get_constantPoints = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_constantPoints = 0xF8C40u;
    static constexpr ::std::uintptr_t kRva_get_constantVelocities = 0xF8C50u;
    static constexpr ::std::uintptr_t kRva_set_constantVelocities = 0xF8C60u;
    static constexpr ::std::uintptr_t kRva_get_constantIDs = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_constantIDs = 0x1C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPointsSummary_TypeDefinitionIndex = 47672u;
#pragma pack(push, 1)
struct aiPointsSummary {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _hasVelocities_k_u_BackingField; // 0x0
    ::UnityEngine::Formats::Alembic::Sdk::Bool _hasIDs_k_u_BackingField; // 0x1
    ::UnityEngine::Formats::Alembic::Sdk::Bool _constantPoints_k_u_BackingField; // 0x2
    ::UnityEngine::Formats::Alembic::Sdk::Bool _constantVelocities_k_u_BackingField; // 0x3
    ::UnityEngine::Formats::Alembic::Sdk::Bool _constantIDs_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_hasVelocities = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasVelocities { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasVelocities"; using Fn = Fn_get_hasVelocities; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_hasVelocities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_HASVELOCITIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_HASVELOCITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasVelocities = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_hasVelocities { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasVelocities"; using Fn = Fn_set_hasVelocities; };
    ::System::Void set_hasVelocities(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_HASVELOCITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_HASVELOCITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasIDs = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasIDs { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasIDs"; using Fn = Fn_get_hasIDs; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_hasIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_HASIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_HASIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasIDs = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_hasIDs { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasIDs"; using Fn = Fn_set_hasIDs; };
    ::System::Void set_hasIDs(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_HASIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_HASIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constantPoints = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_constantPoints { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constantPoints"; using Fn = Fn_get_constantPoints; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_constantPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constantPoints = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_constantPoints { static constexpr ::std::uintptr_t rva = 0xF8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constantPoints"; using Fn = Fn_set_constantPoints; };
    ::System::Void set_constantPoints(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constantVelocities = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_constantVelocities { static constexpr ::std::uintptr_t rva = 0xF8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constantVelocities"; using Fn = Fn_get_constantVelocities; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_constantVelocities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTVELOCITIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTVELOCITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constantVelocities = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_constantVelocities { static constexpr ::std::uintptr_t rva = 0xF8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constantVelocities"; using Fn = Fn_set_constantVelocities; };
    ::System::Void set_constantVelocities(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTVELOCITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTVELOCITIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_constantIDs = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_constantIDs { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_constantIDs"; using Fn = Fn_get_constantIDs; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_constantIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_GET_CONSTANTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_constantIDs = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_constantIDs { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_constantIDs"; using Fn = Fn_set_constantIDs; };
    ::System::Void set_constantIDs(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSUMMARY_SET_CONSTANTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPointsSummary) == 0x5, "aiPointsSummary size mismatch");
static_assert(offsetof(aiPointsSummary, _hasVelocities_k_u_BackingField) == 0x0, "aiPointsSummary._hasVelocities_k_u_BackingField offset mismatch");
static_assert(offsetof(aiPointsSummary, _hasIDs_k_u_BackingField) == 0x1, "aiPointsSummary._hasIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(aiPointsSummary, _constantPoints_k_u_BackingField) == 0x2, "aiPointsSummary._constantPoints_k_u_BackingField offset mismatch");
static_assert(offsetof(aiPointsSummary, _constantVelocities_k_u_BackingField) == 0x3, "aiPointsSummary._constantVelocities_k_u_BackingField offset mismatch");
static_assert(offsetof(aiPointsSummary, _constantIDs_k_u_BackingField) == 0x4, "aiPointsSummary._constantIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
