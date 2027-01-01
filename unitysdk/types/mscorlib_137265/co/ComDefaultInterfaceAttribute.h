#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_COMDEFAULTINTERFACEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28EC60)

namespace System::Runtime::InteropServices {
namespace offsets {
struct ComDefaultInterfaceAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__val = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28EC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComDefaultInterfaceAttribute_TypeDefinitionIndex = 1407u;
#pragma pack(push, 1)
class ComDefaultInterfaceAttribute : public ::System::Attribute {
public:
    ::System::Type* _val; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_COMDEFAULTINTERFACEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_COMDEFAULTINTERFACEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComDefaultInterfaceAttribute) == 0x18, "ComDefaultInterfaceAttribute size mismatch");
static_assert(offsetof(ComDefaultInterfaceAttribute, _val) == 0x10, "ComDefaultInterfaceAttribute._val offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
