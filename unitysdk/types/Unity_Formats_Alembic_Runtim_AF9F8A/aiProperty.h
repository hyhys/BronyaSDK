#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPROPERTY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x213276A0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47696u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x213276A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiProperty_TypeDefinitionIndex = 47696u;
#pragma pack(push, 1)
struct aiProperty {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiProperty, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x213276A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPROPERTY_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIPROPERTY_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiProperty) == 0x8, "aiProperty size mismatch");
static_assert(offsetof(aiProperty, self) == 0x0, "aiProperty.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
