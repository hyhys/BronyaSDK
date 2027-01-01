#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53575_METHOD_512331_OFFSET UNITYSDK_OFFSET(0x16315710)
#define TYPE_53575_METHOD_512332_OFFSET UNITYSDK_OFFSET(0x163154C0)
#define TYPE_53575_METHOD_512333_OFFSET UNITYSDK_OFFSET(0x163150C0)

namespace offsets {
struct Type_53575_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53575u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512331 = 0x16315710u;
    static constexpr ::std::uintptr_t kRva_Method_512332 = 0x163154C0u;
    static constexpr ::std::uintptr_t kRva_Method_512333 = 0x163150C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53575_TypeDefinitionIndex = 53575u;
#pragma pack(push, 1)
class Type_53575 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512331 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512331 { static constexpr ::std::uintptr_t rva = 0x16315710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512331"; using Fn = Fn_Method_512331; };
    ::System::Void Method_512331(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53575_METHOD_512331_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53575_METHOD_512331_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512332 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512332 { static constexpr ::std::uintptr_t rva = 0x163154C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512332"; using Fn = Fn_Method_512332; };
    static ::System::Void Method_512332(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53575_METHOD_512332_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53575_METHOD_512332_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512333 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512333 { static constexpr ::std::uintptr_t rva = 0x163150C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512333"; using Fn = Fn_Method_512333; };
    static ::System::Int32 Method_512333(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53575_METHOD_512333_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53575_METHOD_512333_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53575) == 0x10, "Type_53575 size mismatch");
UNITYSDK_DIAG_POP
