#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3D8830)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct PropertyNameTable__Entry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9771u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Next = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_HashCode = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3D8830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyNameTable__Entry_TypeDefinitionIndex = 9771u;
#pragma pack(push, 1)
class PropertyNameTable__Entry : public ::Il2CppObject {
public:
    ::Newtonsoft::Json::Utilities::PropertyNameTable__Entry* Next; // 0x10
    ::System::String* Value; // 0x18
    ::System::Int32 HashCode; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::Newtonsoft::Json::Utilities::PropertyNameTable__Entry*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3D8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::Newtonsoft::Json::Utilities::PropertyNameTable__Entry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::Newtonsoft::Json::Utilities::PropertyNameTable__Entry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_PROPERTYNAMETABLE_ENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyNameTable__Entry) == 0x28, "PropertyNameTable__Entry size mismatch");
static_assert(offsetof(PropertyNameTable__Entry, Next) == 0x10, "PropertyNameTable__Entry.Next offset mismatch");
static_assert(offsetof(PropertyNameTable__Entry, Value) == 0x18, "PropertyNameTable__Entry.Value offset mismatch");
static_assert(offsetof(PropertyNameTable__Entry, HashCode) == 0x20, "PropertyNameTable__Entry.HashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
