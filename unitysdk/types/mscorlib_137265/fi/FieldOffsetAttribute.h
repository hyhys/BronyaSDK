#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_FIELDOFFSETATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28F210)

namespace System::Runtime::InteropServices {
namespace offsets {
struct FieldOffsetAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1423u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__val = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28F210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldOffsetAttribute_TypeDefinitionIndex = 1423u;
#pragma pack(push, 1)
class FieldOffsetAttribute : public ::System::Attribute {
public:
    ::System::Int32 _val; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_FIELDOFFSETATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_FIELDOFFSETATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldOffsetAttribute) == 0x18, "FieldOffsetAttribute size mismatch");
static_assert(offsetof(FieldOffsetAttribute, _val) == 0x10, "FieldOffsetAttribute._val offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
