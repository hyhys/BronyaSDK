#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53322_METHOD_511572_OFFSET UNITYSDK_OFFSET(0x1626D130)
#define TYPE_53322_METHOD_511573_OFFSET UNITYSDK_OFFSET(0x1626CEE0)
#define TYPE_53322_METHOD_511574_OFFSET UNITYSDK_OFFSET(0x1626CAE0)

namespace offsets {
struct Type_53322_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511572 = 0x1626D130u;
    static constexpr ::std::uintptr_t kRva_Method_511573 = 0x1626CEE0u;
    static constexpr ::std::uintptr_t kRva_Method_511574 = 0x1626CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53322_TypeDefinitionIndex = 53322u;
#pragma pack(push, 1)
class Type_53322 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511572 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511572 { static constexpr ::std::uintptr_t rva = 0x1626D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511572"; using Fn = Fn_Method_511572; };
    ::System::Void Method_511572(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53322_METHOD_511572_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53322_METHOD_511572_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511573 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511573 { static constexpr ::std::uintptr_t rva = 0x1626CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511573"; using Fn = Fn_Method_511573; };
    static ::System::Void Method_511573(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53322_METHOD_511573_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53322_METHOD_511573_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511574 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511574 { static constexpr ::std::uintptr_t rva = 0x1626CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511574"; using Fn = Fn_Method_511574; };
    static ::System::Int32 Method_511574(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53322_METHOD_511574_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53322_METHOD_511574_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53322) == 0x10, "Type_53322 size mismatch");
UNITYSDK_DIAG_POP
