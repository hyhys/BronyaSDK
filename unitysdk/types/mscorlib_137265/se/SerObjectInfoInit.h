#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOINIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E1C80)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct SerObjectInfoInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1184u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oiPool = 0x10u;
    static constexpr ::std::size_t kField_seenBeforeTable = 0x18u;
    static constexpr ::std::size_t kField_objectInfoIdCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E1C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerObjectInfoInit_TypeDefinitionIndex = 1184u;
#pragma pack(push, 1)
class SerObjectInfoInit : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::Formatters::Binary::SerStack* oiPool; // 0x10
    ::System::Collections::Hashtable* seenBeforeTable; // 0x18
    ::System::Int32 objectInfoIdCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOINIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOINIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerObjectInfoInit) == 0x28, "SerObjectInfoInit size mismatch");
static_assert(offsetof(SerObjectInfoInit, oiPool) == 0x10, "SerObjectInfoInit.oiPool offset mismatch");
static_assert(offsetof(SerObjectInfoInit, seenBeforeTable) == 0x18, "SerObjectInfoInit.seenBeforeTable offset mismatch");
static_assert(offsetof(SerObjectInfoInit, objectInfoIdCount) == 0x20, "SerObjectInfoInit.objectInfoIdCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
