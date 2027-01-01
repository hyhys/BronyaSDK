#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53507_METHOD_512127_OFFSET UNITYSDK_OFFSET(0x162B6820)
#define TYPE_53507_METHOD_512128_OFFSET UNITYSDK_OFFSET(0x162B65D0)
#define TYPE_53507_METHOD_512129_OFFSET UNITYSDK_OFFSET(0x162B61D0)

namespace offsets {
struct Type_53507_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53507u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512127 = 0x162B6820u;
    static constexpr ::std::uintptr_t kRva_Method_512128 = 0x162B65D0u;
    static constexpr ::std::uintptr_t kRva_Method_512129 = 0x162B61D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53507_TypeDefinitionIndex = 53507u;
#pragma pack(push, 1)
class Type_53507 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512127 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512127 { static constexpr ::std::uintptr_t rva = 0x162B6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512127"; using Fn = Fn_Method_512127; };
    ::System::Void Method_512127(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53507_METHOD_512127_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53507_METHOD_512127_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512128 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512128 { static constexpr ::std::uintptr_t rva = 0x162B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512128"; using Fn = Fn_Method_512128; };
    static ::System::Void Method_512128(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53507_METHOD_512128_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53507_METHOD_512128_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512129 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512129 { static constexpr ::std::uintptr_t rva = 0x162B61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512129"; using Fn = Fn_Method_512129; };
    static ::System::Int32 Method_512129(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53507_METHOD_512129_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53507_METHOD_512129_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53507) == 0x10, "Type_53507 size mismatch");
UNITYSDK_DIAG_POP
