#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52801_METHOD_509961_OFFSET UNITYSDK_OFFSET(0x1618F100)
#define TYPE_52801_METHOD_509962_OFFSET UNITYSDK_OFFSET(0x1618EED0)
#define TYPE_52801_METHOD_509963_OFFSET UNITYSDK_OFFSET(0x1618EAD0)

namespace offsets {
struct Type_52801_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509961 = 0x1618F100u;
    static constexpr ::std::uintptr_t kRva_Method_509962 = 0x1618EED0u;
    static constexpr ::std::uintptr_t kRva_Method_509963 = 0x1618EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52801_TypeDefinitionIndex = 52801u;
#pragma pack(push, 1)
class Type_52801 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509961 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509961 { static constexpr ::std::uintptr_t rva = 0x1618F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509961"; using Fn = Fn_Method_509961; };
    ::System::Void Method_509961(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52801_METHOD_509961_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52801_METHOD_509961_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509962 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509962 { static constexpr ::std::uintptr_t rva = 0x1618EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509962"; using Fn = Fn_Method_509962; };
    static ::System::Void Method_509962(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52801_METHOD_509962_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52801_METHOD_509962_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509963 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509963 { static constexpr ::std::uintptr_t rva = 0x1618EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509963"; using Fn = Fn_Method_509963; };
    static ::System::Int32 Method_509963(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52801_METHOD_509963_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52801_METHOD_509963_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52801) == 0x10, "Type_52801 size mismatch");
UNITYSDK_DIAG_POP
