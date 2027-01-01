#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53208_METHOD_511230_OFFSET UNITYSDK_OFFSET(0x1623FDF0)
#define TYPE_53208_METHOD_511231_OFFSET UNITYSDK_OFFSET(0x1623FBA0)
#define TYPE_53208_METHOD_511232_OFFSET UNITYSDK_OFFSET(0x1623F7A0)

namespace offsets {
struct Type_53208_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511230 = 0x1623FDF0u;
    static constexpr ::std::uintptr_t kRva_Method_511231 = 0x1623FBA0u;
    static constexpr ::std::uintptr_t kRva_Method_511232 = 0x1623F7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53208_TypeDefinitionIndex = 53208u;
#pragma pack(push, 1)
class Type_53208 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511230 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511230 { static constexpr ::std::uintptr_t rva = 0x1623FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511230"; using Fn = Fn_Method_511230; };
    ::System::Void Method_511230(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53208_METHOD_511230_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53208_METHOD_511230_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511231 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511231 { static constexpr ::std::uintptr_t rva = 0x1623FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511231"; using Fn = Fn_Method_511231; };
    static ::System::Void Method_511231(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53208_METHOD_511231_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53208_METHOD_511231_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511232 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511232 { static constexpr ::std::uintptr_t rva = 0x1623F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511232"; using Fn = Fn_Method_511232; };
    static ::System::Int32 Method_511232(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53208_METHOD_511232_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53208_METHOD_511232_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53208) == 0x10, "Type_53208 size mismatch");
UNITYSDK_DIAG_POP
