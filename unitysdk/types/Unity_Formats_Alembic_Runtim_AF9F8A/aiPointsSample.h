#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSample.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21327590)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x213275A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_GETSUMMARY_OFFSET UNITYSDK_OFFSET(0x3EFFF70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_FILLDATA_OFFSET UNITYSDK_OFFSET(0x3EFFFF0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPointsSample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47694u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21327590u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x213275A0u;
    static constexpr ::std::uintptr_t kRva_GetSummary = 0x3EFFF70u;
    static constexpr ::std::uintptr_t kRva_FillData = 0x3EFFFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPointsSample_TypeDefinitionIndex = 47694u;
#pragma pack(push, 1)
struct aiPointsSample {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiPointsSample, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21327590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiPointsSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiPointsSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::Formats::Alembic::Sdk::aiSample (*)(::UnityEngine::Formats::Alembic::Sdk::aiPointsSample, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x213275A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiSample op_Implicit_2(::UnityEngine::Formats::Alembic::Sdk::aiPointsSample a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSample (*)(::UnityEngine::Formats::Alembic::Sdk::aiPointsSample, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSummary = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSampleSummary*, const ::MethodInfo*);
    struct Hook_GetSummary { static constexpr ::std::uintptr_t rva = 0x3EFFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummary"; using Fn = Fn_GetSummary; };
    ::System::Void GetSummary(::UnityEngine::Formats::Alembic::Sdk::aiPointsSampleSummary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_GETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiPointsSampleSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_GETSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillData { static constexpr ::std::uintptr_t rva = 0x3EFFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillData"; using Fn = Fn_FillData; };
    ::System::Void FillData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_FILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPOINTSSAMPLE_FILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPointsSample) == 0x8, "aiPointsSample size mismatch");
static_assert(offsetof(aiPointsSample, self) == 0x0, "aiPointsSample.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
