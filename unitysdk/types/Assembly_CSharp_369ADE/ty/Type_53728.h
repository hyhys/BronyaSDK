#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53728_METHOD_512790_OFFSET UNITYSDK_OFFSET(0x163520D0)
#define TYPE_53728_METHOD_512791_OFFSET UNITYSDK_OFFSET(0x16351EA0)
#define TYPE_53728_METHOD_512792_OFFSET UNITYSDK_OFFSET(0x16351AA0)

namespace offsets {
struct Type_53728_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512790 = 0x163520D0u;
    static constexpr ::std::uintptr_t kRva_Method_512791 = 0x16351EA0u;
    static constexpr ::std::uintptr_t kRva_Method_512792 = 0x16351AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53728_TypeDefinitionIndex = 53728u;
#pragma pack(push, 1)
class Type_53728 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512790 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512790 { static constexpr ::std::uintptr_t rva = 0x163520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512790"; using Fn = Fn_Method_512790; };
    ::System::Void Method_512790(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53728_METHOD_512790_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53728_METHOD_512790_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512791 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512791 { static constexpr ::std::uintptr_t rva = 0x16351EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512791"; using Fn = Fn_Method_512791; };
    static ::System::Void Method_512791(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53728_METHOD_512791_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53728_METHOD_512791_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512792 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512792 { static constexpr ::std::uintptr_t rva = 0x16351AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512792"; using Fn = Fn_Method_512792; };
    static ::System::Int32 Method_512792(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53728_METHOD_512792_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53728_METHOD_512792_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53728) == 0x10, "Type_53728 size mismatch");
UNITYSDK_DIAG_POP
