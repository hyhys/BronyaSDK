#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53604_METHOD_512418_OFFSET UNITYSDK_OFFSET(0x16320F10)
#define TYPE_53604_METHOD_512419_OFFSET UNITYSDK_OFFSET(0x16320CC0)
#define TYPE_53604_METHOD_512420_OFFSET UNITYSDK_OFFSET(0x163208C0)

namespace offsets {
struct Type_53604_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53604u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512418 = 0x16320F10u;
    static constexpr ::std::uintptr_t kRva_Method_512419 = 0x16320CC0u;
    static constexpr ::std::uintptr_t kRva_Method_512420 = 0x163208C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53604_TypeDefinitionIndex = 53604u;
#pragma pack(push, 1)
class Type_53604 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512418 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512418 { static constexpr ::std::uintptr_t rva = 0x16320F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512418"; using Fn = Fn_Method_512418; };
    ::System::Void Method_512418(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53604_METHOD_512418_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53604_METHOD_512418_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512419 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512419 { static constexpr ::std::uintptr_t rva = 0x16320CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512419"; using Fn = Fn_Method_512419; };
    static ::System::Void Method_512419(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53604_METHOD_512419_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53604_METHOD_512419_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512420 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512420 { static constexpr ::std::uintptr_t rva = 0x163208C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512420"; using Fn = Fn_Method_512420; };
    static ::System::Int32 Method_512420(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53604_METHOD_512420_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53604_METHOD_512420_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53604) == 0x10, "Type_53604 size mismatch");
UNITYSDK_DIAG_POP
