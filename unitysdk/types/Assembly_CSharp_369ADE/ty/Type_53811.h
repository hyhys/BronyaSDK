#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53811_METHOD_513055_OFFSET UNITYSDK_OFFSET(0x163799F0)
#define TYPE_53811_METHOD_513056_OFFSET UNITYSDK_OFFSET(0x163797A0)
#define TYPE_53811_METHOD_513057_OFFSET UNITYSDK_OFFSET(0x163793A0)

namespace offsets {
struct Type_53811_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53811u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513055 = 0x163799F0u;
    static constexpr ::std::uintptr_t kRva_Method_513056 = 0x163797A0u;
    static constexpr ::std::uintptr_t kRva_Method_513057 = 0x163793A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53811_TypeDefinitionIndex = 53811u;
#pragma pack(push, 1)
class Type_53811 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513055 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513055 { static constexpr ::std::uintptr_t rva = 0x163799F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513055"; using Fn = Fn_Method_513055; };
    ::System::Void Method_513055(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53811_METHOD_513055_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53811_METHOD_513055_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513056 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513056 { static constexpr ::std::uintptr_t rva = 0x163797A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513056"; using Fn = Fn_Method_513056; };
    static ::System::Void Method_513056(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53811_METHOD_513056_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53811_METHOD_513056_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513057 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513057 { static constexpr ::std::uintptr_t rva = 0x163793A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513057"; using Fn = Fn_Method_513057; };
    static ::System::Int32 Method_513057(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53811_METHOD_513057_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53811_METHOD_513057_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53811) == 0x10, "Type_53811 size mismatch");
UNITYSDK_DIAG_POP
