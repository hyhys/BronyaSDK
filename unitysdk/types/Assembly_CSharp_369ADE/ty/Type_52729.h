#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52729_METHOD_472581_OFFSET UNITYSDK_OFFSET(0x16366490)
#define TYPE_52729_METHOD_472582_OFFSET UNITYSDK_OFFSET(0x16366240)
#define TYPE_52729_METHOD_472583_OFFSET UNITYSDK_OFFSET(0x16365E40)

namespace offsets {
struct Type_52729_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_472581 = 0x16366490u;
    static constexpr ::std::uintptr_t kRva_Method_472582 = 0x16366240u;
    static constexpr ::std::uintptr_t kRva_Method_472583 = 0x16365E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52729_TypeDefinitionIndex = 52729u;
#pragma pack(push, 1)
class Type_52729 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_472581 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_472581 { static constexpr ::std::uintptr_t rva = 0x16366490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_472581"; using Fn = Fn_Method_472581; };
    ::System::Void Method_472581(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52729_METHOD_472581_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52729_METHOD_472581_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_472582 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_472582 { static constexpr ::std::uintptr_t rva = 0x16366240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_472582"; using Fn = Fn_Method_472582; };
    static ::System::Void Method_472582(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52729_METHOD_472582_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52729_METHOD_472582_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_472583 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_472583 { static constexpr ::std::uintptr_t rva = 0x16365E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_472583"; using Fn = Fn_Method_472583; };
    static ::System::Int32 Method_472583(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52729_METHOD_472583_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52729_METHOD_472583_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52729) == 0x10, "Type_52729 size mismatch");
UNITYSDK_DIAG_POP
