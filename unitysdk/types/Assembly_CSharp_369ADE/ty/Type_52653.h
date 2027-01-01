#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52653_METHOD_427784_OFFSET UNITYSDK_OFFSET(0xDACE100)
#define TYPE_52653_METHOD_427785_OFFSET UNITYSDK_OFFSET(0xDACDE90)
#define TYPE_52653_METHOD_427786_OFFSET UNITYSDK_OFFSET(0xDACDA60)

namespace offsets {
struct Type_52653_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427784 = 0xDACE100u;
    static constexpr ::std::uintptr_t kRva_Method_427785 = 0xDACDE90u;
    static constexpr ::std::uintptr_t kRva_Method_427786 = 0xDACDA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52653_TypeDefinitionIndex = 52653u;
#pragma pack(push, 1)
class Type_52653 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427784 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427784 { static constexpr ::std::uintptr_t rva = 0xDACE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427784"; using Fn = Fn_Method_427784; };
    ::System::Void Method_427784(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52653_METHOD_427784_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52653_METHOD_427784_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427785 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427785 { static constexpr ::std::uintptr_t rva = 0xDACDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427785"; using Fn = Fn_Method_427785; };
    static ::System::Void Method_427785(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52653_METHOD_427785_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52653_METHOD_427785_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427786 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427786 { static constexpr ::std::uintptr_t rva = 0xDACDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427786"; using Fn = Fn_Method_427786; };
    static ::System::Int32 Method_427786(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52653_METHOD_427786_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52653_METHOD_427786_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52653) == 0x10, "Type_52653 size mismatch");
UNITYSDK_DIAG_POP
