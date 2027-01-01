#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53340_METHOD_511626_OFFSET UNITYSDK_OFFSET(0x16274370)
#define TYPE_53340_METHOD_511627_OFFSET UNITYSDK_OFFSET(0x16274120)
#define TYPE_53340_METHOD_511628_OFFSET UNITYSDK_OFFSET(0x16273D20)

namespace offsets {
struct Type_53340_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511626 = 0x16274370u;
    static constexpr ::std::uintptr_t kRva_Method_511627 = 0x16274120u;
    static constexpr ::std::uintptr_t kRva_Method_511628 = 0x16273D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53340_TypeDefinitionIndex = 53340u;
#pragma pack(push, 1)
class Type_53340 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511626 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511626 { static constexpr ::std::uintptr_t rva = 0x16274370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511626"; using Fn = Fn_Method_511626; };
    ::System::Void Method_511626(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53340_METHOD_511626_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53340_METHOD_511626_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511627 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511627 { static constexpr ::std::uintptr_t rva = 0x16274120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511627"; using Fn = Fn_Method_511627; };
    static ::System::Void Method_511627(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53340_METHOD_511627_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53340_METHOD_511627_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511628 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511628 { static constexpr ::std::uintptr_t rva = 0x16273D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511628"; using Fn = Fn_Method_511628; };
    static ::System::Int32 Method_511628(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53340_METHOD_511628_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53340_METHOD_511628_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53340) == 0x10, "Type_53340 size mismatch");
UNITYSDK_DIAG_POP
