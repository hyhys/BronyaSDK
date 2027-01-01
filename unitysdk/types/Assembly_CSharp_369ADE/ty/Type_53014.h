#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53014_METHOD_510645_OFFSET UNITYSDK_OFFSET(0x161F26C0)
#define TYPE_53014_METHOD_510646_OFFSET UNITYSDK_OFFSET(0x161F2470)
#define TYPE_53014_METHOD_510647_OFFSET UNITYSDK_OFFSET(0x161F2070)

namespace offsets {
struct Type_53014_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510645 = 0x161F26C0u;
    static constexpr ::std::uintptr_t kRva_Method_510646 = 0x161F2470u;
    static constexpr ::std::uintptr_t kRva_Method_510647 = 0x161F2070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53014_TypeDefinitionIndex = 53014u;
#pragma pack(push, 1)
class Type_53014 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510645 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510645 { static constexpr ::std::uintptr_t rva = 0x161F26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510645"; using Fn = Fn_Method_510645; };
    ::System::Void Method_510645(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53014_METHOD_510645_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53014_METHOD_510645_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510646 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510646 { static constexpr ::std::uintptr_t rva = 0x161F2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510646"; using Fn = Fn_Method_510646; };
    static ::System::Void Method_510646(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53014_METHOD_510646_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53014_METHOD_510646_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510647 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510647 { static constexpr ::std::uintptr_t rva = 0x161F2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510647"; using Fn = Fn_Method_510647; };
    static ::System::Int32 Method_510647(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53014_METHOD_510647_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53014_METHOD_510647_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53014) == 0x10, "Type_53014 size mismatch");
UNITYSDK_DIAG_POP
