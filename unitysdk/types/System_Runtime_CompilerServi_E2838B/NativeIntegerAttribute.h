#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_NATIVEINTEGERATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x2102BCA0)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct NativeIntegerAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TransformFlags = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeIntegerAttribute_TypeDefinitionIndex = 3872u;
#pragma pack(push, 1)
class NativeIntegerAttribute : public ::System::Attribute {
public:
    ::Il2CppArray<::System::Boolean>* TransformFlags; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_NATIVEINTEGERATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_NATIVEINTEGERATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeIntegerAttribute) == 0x18, "NativeIntegerAttribute size mismatch");
static_assert(offsetof(NativeIntegerAttribute, TransformFlags) == 0x10, "NativeIntegerAttribute.TransformFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
