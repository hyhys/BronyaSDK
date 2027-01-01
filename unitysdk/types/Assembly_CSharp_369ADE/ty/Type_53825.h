#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53825_METHOD_513097_OFFSET UNITYSDK_OFFSET(0x1637F290)
#define TYPE_53825_METHOD_513098_OFFSET UNITYSDK_OFFSET(0x1637F040)
#define TYPE_53825_METHOD_513099_OFFSET UNITYSDK_OFFSET(0x1637EC40)

namespace offsets {
struct Type_53825_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53825u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513097 = 0x1637F290u;
    static constexpr ::std::uintptr_t kRva_Method_513098 = 0x1637F040u;
    static constexpr ::std::uintptr_t kRva_Method_513099 = 0x1637EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53825_TypeDefinitionIndex = 53825u;
#pragma pack(push, 1)
class Type_53825 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513097 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513097 { static constexpr ::std::uintptr_t rva = 0x1637F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513097"; using Fn = Fn_Method_513097; };
    ::System::Void Method_513097(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53825_METHOD_513097_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53825_METHOD_513097_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513098 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513098 { static constexpr ::std::uintptr_t rva = 0x1637F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513098"; using Fn = Fn_Method_513098; };
    static ::System::Void Method_513098(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53825_METHOD_513098_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53825_METHOD_513098_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513099 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513099 { static constexpr ::std::uintptr_t rva = 0x1637EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513099"; using Fn = Fn_Method_513099; };
    static ::System::Int32 Method_513099(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53825_METHOD_513099_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53825_METHOD_513099_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53825) == 0x10, "Type_53825 size mismatch");
UNITYSDK_DIAG_POP
