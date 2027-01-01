#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53034_METHOD_510705_OFFSET UNITYSDK_OFFSET(0x161FA560)
#define TYPE_53034_METHOD_510706_OFFSET UNITYSDK_OFFSET(0x161FA310)
#define TYPE_53034_METHOD_510707_OFFSET UNITYSDK_OFFSET(0x161F9F10)

namespace offsets {
struct Type_53034_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53034u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510705 = 0x161FA560u;
    static constexpr ::std::uintptr_t kRva_Method_510706 = 0x161FA310u;
    static constexpr ::std::uintptr_t kRva_Method_510707 = 0x161F9F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53034_TypeDefinitionIndex = 53034u;
#pragma pack(push, 1)
class Type_53034 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510705 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510705 { static constexpr ::std::uintptr_t rva = 0x161FA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510705"; using Fn = Fn_Method_510705; };
    ::System::Void Method_510705(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53034_METHOD_510705_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53034_METHOD_510705_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510706 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510706 { static constexpr ::std::uintptr_t rva = 0x161FA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510706"; using Fn = Fn_Method_510706; };
    static ::System::Void Method_510706(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53034_METHOD_510706_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53034_METHOD_510706_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510707 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510707 { static constexpr ::std::uintptr_t rva = 0x161F9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510707"; using Fn = Fn_Method_510707; };
    static ::System::Int32 Method_510707(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53034_METHOD_510707_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53034_METHOD_510707_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53034) == 0x10, "Type_53034 size mismatch");
UNITYSDK_DIAG_POP
