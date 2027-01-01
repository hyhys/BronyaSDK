#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53339_METHOD_511623_OFFSET UNITYSDK_OFFSET(0x16273D10)
#define TYPE_53339_METHOD_511624_OFFSET UNITYSDK_OFFSET(0x16273AC0)
#define TYPE_53339_METHOD_511625_OFFSET UNITYSDK_OFFSET(0x162736C0)

namespace offsets {
struct Type_53339_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511623 = 0x16273D10u;
    static constexpr ::std::uintptr_t kRva_Method_511624 = 0x16273AC0u;
    static constexpr ::std::uintptr_t kRva_Method_511625 = 0x162736C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53339_TypeDefinitionIndex = 53339u;
#pragma pack(push, 1)
class Type_53339 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511623 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511623 { static constexpr ::std::uintptr_t rva = 0x16273D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511623"; using Fn = Fn_Method_511623; };
    ::System::Void Method_511623(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53339_METHOD_511623_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53339_METHOD_511623_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511624 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511624 { static constexpr ::std::uintptr_t rva = 0x16273AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511624"; using Fn = Fn_Method_511624; };
    static ::System::Void Method_511624(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53339_METHOD_511624_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53339_METHOD_511624_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511625 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511625 { static constexpr ::std::uintptr_t rva = 0x162736C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511625"; using Fn = Fn_Method_511625; };
    static ::System::Int32 Method_511625(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53339_METHOD_511625_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53339_METHOD_511625_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53339) == 0x10, "Type_53339 size mismatch");
UNITYSDK_DIAG_POP
