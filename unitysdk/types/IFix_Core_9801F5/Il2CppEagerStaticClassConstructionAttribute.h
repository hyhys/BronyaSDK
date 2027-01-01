#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPEAGERSTATICCLASSCONSTRUCTIONATTRIBUTE_T7149_CTOR_OFFSET UNITYSDK_OFFSET(0x1D98A4D0)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppEagerStaticClassConstructionAttribute_T7149_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7149u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Order = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D98A4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppEagerStaticClassConstructionAttribute_T7149_TypeDefinitionIndex = 7149u;
#pragma pack(push, 1)
class Il2CppEagerStaticClassConstructionAttribute_T7149 : public ::System::Attribute {
public:
    ::System::Int32 Order; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D98A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPEAGERSTATICCLASSCONSTRUCTIONATTRIBUTE_T7149_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPEAGERSTATICCLASSCONSTRUCTIONATTRIBUTE_T7149_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppEagerStaticClassConstructionAttribute_T7149) == 0x18, "Il2CppEagerStaticClassConstructionAttribute_T7149 size mismatch");
static_assert(offsetof(Il2CppEagerStaticClassConstructionAttribute_T7149, Order) == 0x10, "Il2CppEagerStaticClassConstructionAttribute_T7149.Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices
