#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TYPENASSEMBLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E7000)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectReader__TypeNAssembly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_assemblyName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E7000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectReader__TypeNAssembly_TypeDefinitionIndex = 1188u;
#pragma pack(push, 1)
class ObjectReader__TypeNAssembly : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
    ::System::String* assemblyName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TYPENASSEMBLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTREADER_TYPENASSEMBLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectReader__TypeNAssembly) == 0x20, "ObjectReader__TypeNAssembly size mismatch");
static_assert(offsetof(ObjectReader__TypeNAssembly, type) == 0x10, "ObjectReader__TypeNAssembly.type offset mismatch");
static_assert(offsetof(ObjectReader__TypeNAssembly, assemblyName) == 0x18, "ObjectReader__TypeNAssembly.assemblyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
