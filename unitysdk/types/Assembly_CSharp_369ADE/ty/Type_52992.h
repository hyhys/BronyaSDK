#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52992_METHOD_510579_OFFSET UNITYSDK_OFFSET(0x161E9AE0)
#define TYPE_52992_METHOD_510580_OFFSET UNITYSDK_OFFSET(0x161E9890)
#define TYPE_52992_METHOD_510581_OFFSET UNITYSDK_OFFSET(0x161E9490)

namespace offsets {
struct Type_52992_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510579 = 0x161E9AE0u;
    static constexpr ::std::uintptr_t kRva_Method_510580 = 0x161E9890u;
    static constexpr ::std::uintptr_t kRva_Method_510581 = 0x161E9490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52992_TypeDefinitionIndex = 52992u;
#pragma pack(push, 1)
class Type_52992 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510579 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510579 { static constexpr ::std::uintptr_t rva = 0x161E9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510579"; using Fn = Fn_Method_510579; };
    ::System::Void Method_510579(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52992_METHOD_510579_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52992_METHOD_510579_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510580 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510580 { static constexpr ::std::uintptr_t rva = 0x161E9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510580"; using Fn = Fn_Method_510580; };
    static ::System::Void Method_510580(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52992_METHOD_510580_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52992_METHOD_510580_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510581 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510581 { static constexpr ::std::uintptr_t rva = 0x161E9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510581"; using Fn = Fn_Method_510581; };
    static ::System::Int32 Method_510581(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52992_METHOD_510581_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52992_METHOD_510581_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52992) == 0x10, "Type_52992 size mismatch");
UNITYSDK_DIAG_POP
