#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52810_METHOD_509988_OFFSET UNITYSDK_OFFSET(0x16192A20)
#define TYPE_52810_METHOD_509989_OFFSET UNITYSDK_OFFSET(0x161927D0)
#define TYPE_52810_METHOD_509990_OFFSET UNITYSDK_OFFSET(0x161923D0)

namespace offsets {
struct Type_52810_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509988 = 0x16192A20u;
    static constexpr ::std::uintptr_t kRva_Method_509989 = 0x161927D0u;
    static constexpr ::std::uintptr_t kRva_Method_509990 = 0x161923D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52810_TypeDefinitionIndex = 52810u;
#pragma pack(push, 1)
class Type_52810 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509988 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509988 { static constexpr ::std::uintptr_t rva = 0x16192A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509988"; using Fn = Fn_Method_509988; };
    ::System::Void Method_509988(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52810_METHOD_509988_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52810_METHOD_509988_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509989 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509989 { static constexpr ::std::uintptr_t rva = 0x161927D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509989"; using Fn = Fn_Method_509989; };
    static ::System::Void Method_509989(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52810_METHOD_509989_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52810_METHOD_509989_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509990 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509990 { static constexpr ::std::uintptr_t rva = 0x161923D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509990"; using Fn = Fn_Method_509990; };
    static ::System::Int32 Method_509990(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52810_METHOD_509990_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52810_METHOD_509990_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52810) == 0x10, "Type_52810 size mismatch");
UNITYSDK_DIAG_POP
