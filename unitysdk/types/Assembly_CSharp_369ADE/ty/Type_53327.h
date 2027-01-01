#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53327_METHOD_511587_OFFSET UNITYSDK_OFFSET(0x1626F0F0)
#define TYPE_53327_METHOD_511588_OFFSET UNITYSDK_OFFSET(0x1626EEC0)
#define TYPE_53327_METHOD_511589_OFFSET UNITYSDK_OFFSET(0x1626EAC0)

namespace offsets {
struct Type_53327_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53327u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511587 = 0x1626F0F0u;
    static constexpr ::std::uintptr_t kRva_Method_511588 = 0x1626EEC0u;
    static constexpr ::std::uintptr_t kRva_Method_511589 = 0x1626EAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53327_TypeDefinitionIndex = 53327u;
#pragma pack(push, 1)
class Type_53327 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511587 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511587 { static constexpr ::std::uintptr_t rva = 0x1626F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511587"; using Fn = Fn_Method_511587; };
    ::System::Void Method_511587(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53327_METHOD_511587_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53327_METHOD_511587_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511588 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511588 { static constexpr ::std::uintptr_t rva = 0x1626EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511588"; using Fn = Fn_Method_511588; };
    static ::System::Void Method_511588(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53327_METHOD_511588_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53327_METHOD_511588_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511589 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511589 { static constexpr ::std::uintptr_t rva = 0x1626EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511589"; using Fn = Fn_Method_511589; };
    static ::System::Int32 Method_511589(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53327_METHOD_511589_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53327_METHOD_511589_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53327) == 0x10, "Type_53327 size mismatch");
UNITYSDK_DIAG_POP
