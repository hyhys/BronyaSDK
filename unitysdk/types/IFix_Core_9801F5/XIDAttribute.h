#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define IFIX_CORE_XIDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D989E70)

namespace IFix::Core {
namespace offsets {
struct XIDAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7125u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D989E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XIDAttribute_TypeDefinitionIndex = 7125u;
#pragma pack(push, 1)
class XIDAttribute : public ::System::Attribute {
public:
    ::System::Int32 ID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D989E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_XIDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_XIDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XIDAttribute) == 0x18, "XIDAttribute size mismatch");
static_assert(offsetof(XIDAttribute, ID) == 0x10, "XIDAttribute.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
