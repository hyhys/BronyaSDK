#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ce/Cer.h"
#include "unitysdk/types/mscorlib_137265/co/Consistency.h"

#define SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_RELIABILITYCONTRACTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28E570)

namespace System::Runtime::ConstrainedExecution {
namespace offsets {
struct ReliabilityContractAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1344u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__consistency = 0x10u;
    static constexpr ::std::size_t kField__cer = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReliabilityContractAttribute_TypeDefinitionIndex = 1344u;
#pragma pack(push, 1)
class ReliabilityContractAttribute : public ::System::Attribute {
public:
    ::System::Runtime::ConstrainedExecution::Consistency _consistency; // 0x10
    ::System::Runtime::ConstrainedExecution::Cer _cer; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::ConstrainedExecution::Consistency, ::System::Runtime::ConstrainedExecution::Cer, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::ConstrainedExecution::Consistency a1, ::System::Runtime::ConstrainedExecution::Cer a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_RELIABILITYCONTRACTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::ConstrainedExecution::Consistency, ::System::Runtime::ConstrainedExecution::Cer, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_CONSTRAINEDEXECUTION_RELIABILITYCONTRACTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReliabilityContractAttribute) == 0x18, "ReliabilityContractAttribute size mismatch");
static_assert(offsetof(ReliabilityContractAttribute, _consistency) == 0x10, "ReliabilityContractAttribute._consistency offset mismatch");
static_assert(offsetof(ReliabilityContractAttribute, _cer) == 0x14, "ReliabilityContractAttribute._cer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::ConstrainedExecution
