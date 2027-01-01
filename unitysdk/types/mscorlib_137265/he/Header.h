#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Messaging {
namespace offsets {
struct Header_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1312u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_HeaderNamespace = 0x20u;
    static constexpr ::std::size_t kField_MustUnderstand = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Header_TypeDefinitionIndex = 1312u;
#pragma pack(push, 1)
class Header : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::Il2CppObject* Value; // 0x18
    ::System::String* HeaderNamespace; // 0x20
    ::System::Boolean MustUnderstand; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Header) == 0x30, "Header size mismatch");
static_assert(offsetof(Header, Name) == 0x10, "Header.Name offset mismatch");
static_assert(offsetof(Header, Value) == 0x18, "Header.Value offset mismatch");
static_assert(offsetof(Header, HeaderNamespace) == 0x20, "Header.HeaderNamespace offset mismatch");
static_assert(offsetof(Header, MustUnderstand) == 0x28, "Header.MustUnderstand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Messaging
