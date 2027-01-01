#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20F32190)
#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_RANGE_OFFSET UNITYSDK_OFFSET(0x20F321E0)
#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILRANGE_OFFSET UNITYSDK_OFFSET(0x20F32200)
#define SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_ARGUMENT_OFFSET UNITYSDK_OFFSET(0x20F322A0)

namespace System::Collections::Immutable {
namespace offsets {
struct Requires_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FailArgumentNullException = 0x20F32190u;
    static constexpr ::std::uintptr_t kRva_Range = 0x20F321E0u;
    static constexpr ::std::uintptr_t kRva_FailRange = 0x20F32200u;
    static constexpr ::std::uintptr_t kRva_Argument = 0x20F322A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Requires_TypeDefinitionIndex = 6694u;
#pragma pack(push, 1)
class Requires : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FailArgumentNullException = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FailArgumentNullException { static constexpr ::std::uintptr_t rva = 0x20F32190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailArgumentNullException"; using Fn = Fn_FailArgumentNullException; };
    static ::System::Void FailArgumentNullException(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILARGUMENTNULLEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Range = ::System::Void (*)(::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Range { static constexpr ::std::uintptr_t rva = 0x20F321E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Range"; using Fn = Fn_Range; };
    static ::System::Void Range(::System::Boolean a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_RANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_RANGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FailRange = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FailRange { static constexpr ::std::uintptr_t rva = 0x20F32200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FailRange"; using Fn = Fn_FailRange; };
    static ::System::Void FailRange(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_FAILRANGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Argument = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Argument { static constexpr ::std::uintptr_t rva = 0x20F322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Argument"; using Fn = Fn_Argument; };
    static ::System::Void Argument(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_ARGUMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_IMMUTABLE_REQUIRES_ARGUMENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Requires) == 0x10, "Requires size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Immutable
