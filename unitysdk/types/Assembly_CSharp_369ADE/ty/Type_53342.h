#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53342_METHOD_511632_OFFSET UNITYSDK_OFFSET(0x16275030)
#define TYPE_53342_METHOD_511633_OFFSET UNITYSDK_OFFSET(0x16274DE0)
#define TYPE_53342_METHOD_511634_OFFSET UNITYSDK_OFFSET(0x162749E0)

namespace offsets {
struct Type_53342_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53342u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511632 = 0x16275030u;
    static constexpr ::std::uintptr_t kRva_Method_511633 = 0x16274DE0u;
    static constexpr ::std::uintptr_t kRva_Method_511634 = 0x162749E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53342_TypeDefinitionIndex = 53342u;
#pragma pack(push, 1)
class Type_53342 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511632 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511632 { static constexpr ::std::uintptr_t rva = 0x16275030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511632"; using Fn = Fn_Method_511632; };
    ::System::Void Method_511632(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53342_METHOD_511632_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53342_METHOD_511632_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511633 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511633 { static constexpr ::std::uintptr_t rva = 0x16274DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511633"; using Fn = Fn_Method_511633; };
    static ::System::Void Method_511633(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53342_METHOD_511633_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53342_METHOD_511633_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511634 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511634 { static constexpr ::std::uintptr_t rva = 0x162749E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511634"; using Fn = Fn_Method_511634; };
    static ::System::Int32 Method_511634(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53342_METHOD_511634_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53342_METHOD_511634_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53342) == 0x10, "Type_53342 size mismatch");
UNITYSDK_DIAG_POP
