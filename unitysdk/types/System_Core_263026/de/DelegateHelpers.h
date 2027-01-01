#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DELEGATEHELPERS_MAKEDELEGATE_OFFSET UNITYSDK_OFFSET(0x20F8BD40)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct DelegateHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3661u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MakeDelegate = 0x20F8BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateHelpers_TypeDefinitionIndex = 3661u;
#pragma pack(push, 1)
class DelegateHelpers : public ::Il2CppObject {
public:
    using u_u_c = ::System::Linq::Expressions::Interpreter::DelegateHelpers__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MakeDelegate = ::System::Type* (*)(::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeDelegate { static constexpr ::std::uintptr_t rva = 0x20F8BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDelegate"; using Fn = Fn_MakeDelegate; };
    static ::System::Type* MakeDelegate(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DELEGATEHELPERS_MAKEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DELEGATEHELPERS_MAKEDELEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateHelpers) == 0x10, "DelegateHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
