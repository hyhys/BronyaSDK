#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53776_METHOD_512934_OFFSET UNITYSDK_OFFSET(0x163651B0)
#define TYPE_53776_METHOD_512935_OFFSET UNITYSDK_OFFSET(0x16364F60)
#define TYPE_53776_METHOD_512936_OFFSET UNITYSDK_OFFSET(0x16364B60)

namespace offsets {
struct Type_53776_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53776u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512934 = 0x163651B0u;
    static constexpr ::std::uintptr_t kRva_Method_512935 = 0x16364F60u;
    static constexpr ::std::uintptr_t kRva_Method_512936 = 0x16364B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53776_TypeDefinitionIndex = 53776u;
#pragma pack(push, 1)
class Type_53776 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512934 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512934 { static constexpr ::std::uintptr_t rva = 0x163651B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512934"; using Fn = Fn_Method_512934; };
    ::System::Void Method_512934(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53776_METHOD_512934_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53776_METHOD_512934_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512935 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512935 { static constexpr ::std::uintptr_t rva = 0x16364F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512935"; using Fn = Fn_Method_512935; };
    static ::System::Void Method_512935(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53776_METHOD_512935_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53776_METHOD_512935_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512936 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512936 { static constexpr ::std::uintptr_t rva = 0x16364B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512936"; using Fn = Fn_Method_512936; };
    static ::System::Int32 Method_512936(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53776_METHOD_512936_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53776_METHOD_512936_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53776) == 0x10, "Type_53776 size mismatch");
UNITYSDK_DIAG_POP
