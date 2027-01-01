#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53031_METHOD_510696_OFFSET UNITYSDK_OFFSET(0x161F9240)
#define TYPE_53031_METHOD_510697_OFFSET UNITYSDK_OFFSET(0x161F8FF0)
#define TYPE_53031_METHOD_510698_OFFSET UNITYSDK_OFFSET(0x161F8BF0)

namespace offsets {
struct Type_53031_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53031u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510696 = 0x161F9240u;
    static constexpr ::std::uintptr_t kRva_Method_510697 = 0x161F8FF0u;
    static constexpr ::std::uintptr_t kRva_Method_510698 = 0x161F8BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53031_TypeDefinitionIndex = 53031u;
#pragma pack(push, 1)
class Type_53031 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510696 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510696 { static constexpr ::std::uintptr_t rva = 0x161F9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510696"; using Fn = Fn_Method_510696; };
    ::System::Void Method_510696(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53031_METHOD_510696_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53031_METHOD_510696_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510697 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510697 { static constexpr ::std::uintptr_t rva = 0x161F8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510697"; using Fn = Fn_Method_510697; };
    static ::System::Void Method_510697(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53031_METHOD_510697_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53031_METHOD_510697_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510698 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510698 { static constexpr ::std::uintptr_t rva = 0x161F8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510698"; using Fn = Fn_Method_510698; };
    static ::System::Int32 Method_510698(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53031_METHOD_510698_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53031_METHOD_510698_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53031) == 0x10, "Type_53031 size mismatch");
UNITYSDK_DIAG_POP
