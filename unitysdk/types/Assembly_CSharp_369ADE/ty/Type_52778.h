#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52778_METHOD_509892_OFFSET UNITYSDK_OFFSET(0x16185F80)
#define TYPE_52778_METHOD_509893_OFFSET UNITYSDK_OFFSET(0x16185D30)
#define TYPE_52778_METHOD_509894_OFFSET UNITYSDK_OFFSET(0x16185930)

namespace offsets {
struct Type_52778_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509892 = 0x16185F80u;
    static constexpr ::std::uintptr_t kRva_Method_509893 = 0x16185D30u;
    static constexpr ::std::uintptr_t kRva_Method_509894 = 0x16185930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52778_TypeDefinitionIndex = 52778u;
#pragma pack(push, 1)
class Type_52778 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509892 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509892 { static constexpr ::std::uintptr_t rva = 0x16185F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509892"; using Fn = Fn_Method_509892; };
    ::System::Void Method_509892(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52778_METHOD_509892_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52778_METHOD_509892_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509893 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509893 { static constexpr ::std::uintptr_t rva = 0x16185D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509893"; using Fn = Fn_Method_509893; };
    static ::System::Void Method_509893(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52778_METHOD_509893_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52778_METHOD_509893_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509894 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509894 { static constexpr ::std::uintptr_t rva = 0x16185930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509894"; using Fn = Fn_Method_509894; };
    static ::System::Int32 Method_509894(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52778_METHOD_509894_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52778_METHOD_509894_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52778) == 0x10, "Type_52778 size mismatch");
UNITYSDK_DIAG_POP
