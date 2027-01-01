#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53697_METHOD_512697_OFFSET UNITYSDK_OFFSET(0x16345C90)
#define TYPE_53697_METHOD_512698_OFFSET UNITYSDK_OFFSET(0x16345A40)
#define TYPE_53697_METHOD_512699_OFFSET UNITYSDK_OFFSET(0x16345640)

namespace offsets {
struct Type_53697_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512697 = 0x16345C90u;
    static constexpr ::std::uintptr_t kRva_Method_512698 = 0x16345A40u;
    static constexpr ::std::uintptr_t kRva_Method_512699 = 0x16345640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53697_TypeDefinitionIndex = 53697u;
#pragma pack(push, 1)
class Type_53697 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512697 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512697 { static constexpr ::std::uintptr_t rva = 0x16345C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512697"; using Fn = Fn_Method_512697; };
    ::System::Void Method_512697(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53697_METHOD_512697_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53697_METHOD_512697_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512698 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512698 { static constexpr ::std::uintptr_t rva = 0x16345A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512698"; using Fn = Fn_Method_512698; };
    static ::System::Void Method_512698(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53697_METHOD_512698_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53697_METHOD_512698_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512699 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512699 { static constexpr ::std::uintptr_t rva = 0x16345640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512699"; using Fn = Fn_Method_512699; };
    static ::System::Int32 Method_512699(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53697_METHOD_512699_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53697_METHOD_512699_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53697) == 0x10, "Type_53697 size mismatch");
UNITYSDK_DIAG_POP
