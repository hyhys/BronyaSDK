#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventLevel.h"
#include "unitysdk/types/mscorlib_137265/ev/EventOpcode.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TYPEANALYSIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C7840)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TypeAnalysis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1673u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_properties = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_tags = 0x20u;
    static constexpr ::std::size_t kField_level = 0x24u;
    static constexpr ::std::size_t kField_opcode = 0x28u;
    static constexpr ::std::size_t kField_keywords = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C7840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeAnalysis_TypeDefinitionIndex = 1673u;
#pragma pack(push, 1)
class TypeAnalysis : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Diagnostics::Tracing::PropertyAnalysis*>* properties; // 0x10
    ::System::String* name; // 0x18
    ::System::Diagnostics::Tracing::EventTags tags; // 0x20
    ::System::Diagnostics::Tracing::EventLevel level; // 0x24
    ::System::Diagnostics::Tracing::EventOpcode opcode; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Diagnostics::Tracing::EventKeywords keywords; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Diagnostics::Tracing::EventDataAttribute*, ::Il2CppList<::System::Type*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Diagnostics::Tracing::EventDataAttribute* a2, ::Il2CppList<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TYPEANALYSIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Diagnostics::Tracing::EventDataAttribute*, ::Il2CppList<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TYPEANALYSIS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeAnalysis) == 0x38, "TypeAnalysis size mismatch");
static_assert(offsetof(TypeAnalysis, properties) == 0x10, "TypeAnalysis.properties offset mismatch");
static_assert(offsetof(TypeAnalysis, name) == 0x18, "TypeAnalysis.name offset mismatch");
static_assert(offsetof(TypeAnalysis, tags) == 0x20, "TypeAnalysis.tags offset mismatch");
static_assert(offsetof(TypeAnalysis, level) == 0x24, "TypeAnalysis.level offset mismatch");
static_assert(offsetof(TypeAnalysis, opcode) == 0x28, "TypeAnalysis.opcode offset mismatch");
static_assert(offsetof(TypeAnalysis, keywords) == 0x30, "TypeAnalysis.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
