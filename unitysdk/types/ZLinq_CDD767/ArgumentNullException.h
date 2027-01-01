#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZLINQ_ARGUMENTNULLEXCEPTION_THROWIFNULL_OFFSET UNITYSDK_OFFSET(0x21837BA0)
#define ZLINQ_ARGUMENTNULLEXCEPTION_THROW_OFFSET UNITYSDK_OFFSET(0x21837C00)

namespace ZLinq {
namespace offsets {
struct ArgumentNullException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6109u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowIfNull = 0x21837BA0u;
    static constexpr ::std::uintptr_t kRva_Throw = 0x21837C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArgumentNullException_TypeDefinitionIndex = 6109u;
#pragma pack(push, 1)
class ArgumentNullException : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowIfNull = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowIfNull { static constexpr ::std::uintptr_t rva = 0x21837BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfNull"; using Fn = Fn_ThrowIfNull; };
    static ::System::Void ThrowIfNull(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_ARGUMENTNULLEXCEPTION_THROWIFNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_ARGUMENTNULLEXCEPTION_THROWIFNULL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Throw = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Throw { static constexpr ::std::uintptr_t rva = 0x21837C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Throw"; using Fn = Fn_Throw; };
    static ::System::Void Throw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZLINQ_ARGUMENTNULLEXCEPTION_THROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZLINQ_ARGUMENTNULLEXCEPTION_THROW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArgumentNullException) == 0x10, "ArgumentNullException size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZLinq
