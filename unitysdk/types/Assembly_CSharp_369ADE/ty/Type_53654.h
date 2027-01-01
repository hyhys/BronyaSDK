#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53654_METHOD_512568_OFFSET UNITYSDK_OFFSET(0x16334C30)
#define TYPE_53654_METHOD_512569_OFFSET UNITYSDK_OFFSET(0x163349E0)
#define TYPE_53654_METHOD_512570_OFFSET UNITYSDK_OFFSET(0x163345E0)

namespace offsets {
struct Type_53654_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512568 = 0x16334C30u;
    static constexpr ::std::uintptr_t kRva_Method_512569 = 0x163349E0u;
    static constexpr ::std::uintptr_t kRva_Method_512570 = 0x163345E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53654_TypeDefinitionIndex = 53654u;
#pragma pack(push, 1)
class Type_53654 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512568 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512568 { static constexpr ::std::uintptr_t rva = 0x16334C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512568"; using Fn = Fn_Method_512568; };
    ::System::Void Method_512568(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53654_METHOD_512568_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53654_METHOD_512568_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512569 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512569 { static constexpr ::std::uintptr_t rva = 0x163349E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512569"; using Fn = Fn_Method_512569; };
    static ::System::Void Method_512569(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53654_METHOD_512569_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53654_METHOD_512569_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512570 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512570 { static constexpr ::std::uintptr_t rva = 0x163345E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512570"; using Fn = Fn_Method_512570; };
    static ::System::Int32 Method_512570(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53654_METHOD_512570_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53654_METHOD_512570_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53654) == 0x10, "Type_53654 size mismatch");
UNITYSDK_DIAG_POP
