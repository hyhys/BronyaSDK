#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53788_METHOD_512970_OFFSET UNITYSDK_OFFSET(0x1636BCF0)
#define TYPE_53788_METHOD_512971_OFFSET UNITYSDK_OFFSET(0x1636BAA0)
#define TYPE_53788_METHOD_512972_OFFSET UNITYSDK_OFFSET(0x1636B6A0)

namespace offsets {
struct Type_53788_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512970 = 0x1636BCF0u;
    static constexpr ::std::uintptr_t kRva_Method_512971 = 0x1636BAA0u;
    static constexpr ::std::uintptr_t kRva_Method_512972 = 0x1636B6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53788_TypeDefinitionIndex = 53788u;
#pragma pack(push, 1)
class Type_53788 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512970 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512970 { static constexpr ::std::uintptr_t rva = 0x1636BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512970"; using Fn = Fn_Method_512970; };
    ::System::Void Method_512970(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53788_METHOD_512970_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53788_METHOD_512970_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512971 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512971 { static constexpr ::std::uintptr_t rva = 0x1636BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512971"; using Fn = Fn_Method_512971; };
    static ::System::Void Method_512971(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53788_METHOD_512971_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53788_METHOD_512971_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512972 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512972 { static constexpr ::std::uintptr_t rva = 0x1636B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512972"; using Fn = Fn_Method_512972; };
    static ::System::Int32 Method_512972(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53788_METHOD_512972_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53788_METHOD_512972_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53788) == 0x10, "Type_53788 size mismatch");
UNITYSDK_DIAG_POP
