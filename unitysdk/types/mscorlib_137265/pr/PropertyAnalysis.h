#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_PROPERTYANALYSIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C4300)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct PropertyAnalysis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1612u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fieldAttribute = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_typeInfo = 0x20u;
    static constexpr ::std::size_t kField_getterInfo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C4300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyAnalysis_TypeDefinitionIndex = 1612u;
#pragma pack(push, 1)
class PropertyAnalysis : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::EventFieldAttribute* fieldAttribute; // 0x10
    ::System::String* name; // 0x18
    ::System::Diagnostics::Tracing::TraceLoggingTypeInfo* typeInfo; // 0x20
    ::System::Reflection::MethodInfo_* getterInfo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Reflection::MethodInfo_*, ::System::Diagnostics::Tracing::TraceLoggingTypeInfo*, ::System::Diagnostics::Tracing::EventFieldAttribute*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Reflection::MethodInfo_* a2, ::System::Diagnostics::Tracing::TraceLoggingTypeInfo* a3, ::System::Diagnostics::Tracing::EventFieldAttribute* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_PROPERTYANALYSIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Reflection::MethodInfo_*, ::System::Diagnostics::Tracing::TraceLoggingTypeInfo*, ::System::Diagnostics::Tracing::EventFieldAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_PROPERTYANALYSIS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyAnalysis) == 0x30, "PropertyAnalysis size mismatch");
static_assert(offsetof(PropertyAnalysis, fieldAttribute) == 0x10, "PropertyAnalysis.fieldAttribute offset mismatch");
static_assert(offsetof(PropertyAnalysis, name) == 0x18, "PropertyAnalysis.name offset mismatch");
static_assert(offsetof(PropertyAnalysis, typeInfo) == 0x20, "PropertyAnalysis.typeInfo offset mismatch");
static_assert(offsetof(PropertyAnalysis, getterInfo) == 0x28, "PropertyAnalysis.getterInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
