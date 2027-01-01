#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53786_METHOD_512964_OFFSET UNITYSDK_OFFSET(0x1636B030)
#define TYPE_53786_METHOD_512965_OFFSET UNITYSDK_OFFSET(0x1636ADE0)
#define TYPE_53786_METHOD_512966_OFFSET UNITYSDK_OFFSET(0x1636A9E0)

namespace offsets {
struct Type_53786_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512964 = 0x1636B030u;
    static constexpr ::std::uintptr_t kRva_Method_512965 = 0x1636ADE0u;
    static constexpr ::std::uintptr_t kRva_Method_512966 = 0x1636A9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53786_TypeDefinitionIndex = 53786u;
#pragma pack(push, 1)
class Type_53786 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512964 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512964 { static constexpr ::std::uintptr_t rva = 0x1636B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512964"; using Fn = Fn_Method_512964; };
    ::System::Void Method_512964(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53786_METHOD_512964_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53786_METHOD_512964_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512965 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512965 { static constexpr ::std::uintptr_t rva = 0x1636ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512965"; using Fn = Fn_Method_512965; };
    static ::System::Void Method_512965(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53786_METHOD_512965_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53786_METHOD_512965_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512966 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512966 { static constexpr ::std::uintptr_t rva = 0x1636A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512966"; using Fn = Fn_Method_512966; };
    static ::System::Int32 Method_512966(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53786_METHOD_512966_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53786_METHOD_512966_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53786) == 0x10, "Type_53786 size mismatch");
UNITYSDK_DIAG_POP
