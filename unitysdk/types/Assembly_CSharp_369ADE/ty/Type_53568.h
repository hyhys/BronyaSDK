#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53568_METHOD_512310_OFFSET UNITYSDK_OFFSET(0x16312AB0)
#define TYPE_53568_METHOD_512311_OFFSET UNITYSDK_OFFSET(0x16312860)
#define TYPE_53568_METHOD_512312_OFFSET UNITYSDK_OFFSET(0x16312460)

namespace offsets {
struct Type_53568_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53568u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512310 = 0x16312AB0u;
    static constexpr ::std::uintptr_t kRva_Method_512311 = 0x16312860u;
    static constexpr ::std::uintptr_t kRva_Method_512312 = 0x16312460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53568_TypeDefinitionIndex = 53568u;
#pragma pack(push, 1)
class Type_53568 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512310 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512310 { static constexpr ::std::uintptr_t rva = 0x16312AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512310"; using Fn = Fn_Method_512310; };
    ::System::Void Method_512310(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53568_METHOD_512310_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53568_METHOD_512310_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512311 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512311 { static constexpr ::std::uintptr_t rva = 0x16312860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512311"; using Fn = Fn_Method_512311; };
    static ::System::Void Method_512311(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53568_METHOD_512311_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53568_METHOD_512311_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512312 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512312 { static constexpr ::std::uintptr_t rva = 0x16312460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512312"; using Fn = Fn_Method_512312; };
    static ::System::Int32 Method_512312(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53568_METHOD_512312_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53568_METHOD_512312_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53568) == 0x10, "Type_53568 size mismatch");
UNITYSDK_DIAG_POP
