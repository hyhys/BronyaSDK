#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53501_METHOD_512109_OFFSET UNITYSDK_OFFSET(0x162B4200)
#define TYPE_53501_METHOD_512110_OFFSET UNITYSDK_OFFSET(0x162B3FB0)
#define TYPE_53501_METHOD_512111_OFFSET UNITYSDK_OFFSET(0x162B3BB0)

namespace offsets {
struct Type_53501_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53501u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512109 = 0x162B4200u;
    static constexpr ::std::uintptr_t kRva_Method_512110 = 0x162B3FB0u;
    static constexpr ::std::uintptr_t kRva_Method_512111 = 0x162B3BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53501_TypeDefinitionIndex = 53501u;
#pragma pack(push, 1)
class Type_53501 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512109 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512109 { static constexpr ::std::uintptr_t rva = 0x162B4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512109"; using Fn = Fn_Method_512109; };
    ::System::Void Method_512109(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53501_METHOD_512109_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53501_METHOD_512109_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512110 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512110 { static constexpr ::std::uintptr_t rva = 0x162B3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512110"; using Fn = Fn_Method_512110; };
    static ::System::Void Method_512110(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53501_METHOD_512110_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53501_METHOD_512110_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512111 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512111 { static constexpr ::std::uintptr_t rva = 0x162B3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512111"; using Fn = Fn_Method_512111; };
    static ::System::Int32 Method_512111(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53501_METHOD_512111_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53501_METHOD_512111_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53501) == 0x10, "Type_53501 size mismatch");
UNITYSDK_DIAG_POP
