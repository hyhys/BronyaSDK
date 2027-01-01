#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53749_METHOD_512853_OFFSET UNITYSDK_OFFSET(0x1635A5D0)
#define TYPE_53749_METHOD_512854_OFFSET UNITYSDK_OFFSET(0x1635A3A0)
#define TYPE_53749_METHOD_512855_OFFSET UNITYSDK_OFFSET(0x16359FA0)

namespace offsets {
struct Type_53749_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512853 = 0x1635A5D0u;
    static constexpr ::std::uintptr_t kRva_Method_512854 = 0x1635A3A0u;
    static constexpr ::std::uintptr_t kRva_Method_512855 = 0x16359FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53749_TypeDefinitionIndex = 53749u;
#pragma pack(push, 1)
class Type_53749 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512853 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512853 { static constexpr ::std::uintptr_t rva = 0x1635A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512853"; using Fn = Fn_Method_512853; };
    ::System::Void Method_512853(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53749_METHOD_512853_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53749_METHOD_512853_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512854 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512854 { static constexpr ::std::uintptr_t rva = 0x1635A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512854"; using Fn = Fn_Method_512854; };
    static ::System::Void Method_512854(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53749_METHOD_512854_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53749_METHOD_512854_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512855 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512855 { static constexpr ::std::uintptr_t rva = 0x16359FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512855"; using Fn = Fn_Method_512855; };
    static ::System::Int32 Method_512855(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53749_METHOD_512855_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53749_METHOD_512855_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53749) == 0x10, "Type_53749 size mismatch");
UNITYSDK_DIAG_POP
