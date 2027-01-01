#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53859_METHOD_513199_OFFSET UNITYSDK_OFFSET(0x1638E750)
#define TYPE_53859_METHOD_513200_OFFSET UNITYSDK_OFFSET(0x1638E500)
#define TYPE_53859_METHOD_513201_OFFSET UNITYSDK_OFFSET(0x1638E100)

namespace offsets {
struct Type_53859_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513199 = 0x1638E750u;
    static constexpr ::std::uintptr_t kRva_Method_513200 = 0x1638E500u;
    static constexpr ::std::uintptr_t kRva_Method_513201 = 0x1638E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53859_TypeDefinitionIndex = 53859u;
#pragma pack(push, 1)
class Type_53859 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513199 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513199 { static constexpr ::std::uintptr_t rva = 0x1638E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513199"; using Fn = Fn_Method_513199; };
    ::System::Void Method_513199(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53859_METHOD_513199_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53859_METHOD_513199_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513200 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513200 { static constexpr ::std::uintptr_t rva = 0x1638E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513200"; using Fn = Fn_Method_513200; };
    static ::System::Void Method_513200(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53859_METHOD_513200_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53859_METHOD_513200_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513201 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513201 { static constexpr ::std::uintptr_t rva = 0x1638E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513201"; using Fn = Fn_Method_513201; };
    static ::System::Int32 Method_513201(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53859_METHOD_513201_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53859_METHOD_513201_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53859) == 0x10, "Type_53859 size mismatch");
UNITYSDK_DIAG_POP
