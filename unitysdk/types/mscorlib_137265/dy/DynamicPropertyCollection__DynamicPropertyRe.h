#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_DYNAMICPROPERTYREG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2A35E0)

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct DynamicPropertyCollection__DynamicPropertyReg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1248u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sink = 0x10u;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2A35E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicPropertyCollection__DynamicPropertyReg_TypeDefinitionIndex = 1248u;
#pragma pack(push, 1)
class DynamicPropertyCollection__DynamicPropertyReg : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Contexts::IDynamicMessageSink* Sink; // 0x10
    ::System::Runtime::Remoting::Contexts::IDynamicProperty* Property; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2A35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_DYNAMICPROPERTYREG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CONTEXTS_DYNAMICPROPERTYCOLLECTION_DYNAMICPROPERTYREG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicPropertyCollection__DynamicPropertyReg) == 0x20, "DynamicPropertyCollection__DynamicPropertyReg size mismatch");
static_assert(offsetof(DynamicPropertyCollection__DynamicPropertyReg, Sink) == 0x10, "DynamicPropertyCollection__DynamicPropertyReg.Sink offset mismatch");
static_assert(offsetof(DynamicPropertyCollection__DynamicPropertyReg, Property) == 0x18, "DynamicPropertyCollection__DynamicPropertyReg.Property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
