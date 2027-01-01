#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_TUPLEELEMENTNAMESATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28E400)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct TupleElementNamesAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1348u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__transformNames = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TupleElementNamesAttribute_TypeDefinitionIndex = 1348u;
#pragma pack(push, 1)
class TupleElementNamesAttribute : public ::System::Attribute {
public:
    ::Il2CppArray<::System::String*>* _transformNames; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_TUPLEELEMENTNAMESATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_TUPLEELEMENTNAMESATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TupleElementNamesAttribute) == 0x18, "TupleElementNamesAttribute size mismatch");
static_assert(offsetof(TupleElementNamesAttribute, _transformNames) == 0x10, "TupleElementNamesAttribute._transformNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
