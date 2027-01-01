#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPEAGERSTATICCLASSCONSTRUCTIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21574E80)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppEagerStaticClassConstructionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21574E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppEagerStaticClassConstructionAttribute_TypeDefinitionIndex = 3969u;
#pragma pack(push, 1)
class Il2CppEagerStaticClassConstructionAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21574E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPEAGERSTATICCLASSCONSTRUCTIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPEAGERSTATICCLASSCONSTRUCTIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppEagerStaticClassConstructionAttribute) == 0x10, "Il2CppEagerStaticClassConstructionAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices
