#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52706_METHOD_467820_OFFSET UNITYSDK_OFFSET(0x17127F70)
#define TYPE_52706_METHOD_467821_OFFSET UNITYSDK_OFFSET(0x17127CE0)
#define TYPE_52706_METHOD_467822_OFFSET UNITYSDK_OFFSET(0x171278B0)

namespace offsets {
struct Type_52706_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467820 = 0x17127F70u;
    static constexpr ::std::uintptr_t kRva_Method_467821 = 0x17127CE0u;
    static constexpr ::std::uintptr_t kRva_Method_467822 = 0x171278B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52706_TypeDefinitionIndex = 52706u;
#pragma pack(push, 1)
class Type_52706 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467820 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467820 { static constexpr ::std::uintptr_t rva = 0x17127F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467820"; using Fn = Fn_Method_467820; };
    ::System::Void Method_467820(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52706_METHOD_467820_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52706_METHOD_467820_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467821 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467821 { static constexpr ::std::uintptr_t rva = 0x17127CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467821"; using Fn = Fn_Method_467821; };
    static ::System::Void Method_467821(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52706_METHOD_467821_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52706_METHOD_467821_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467822 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467822 { static constexpr ::std::uintptr_t rva = 0x171278B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467822"; using Fn = Fn_Method_467822; };
    static ::System::Int32 Method_467822(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52706_METHOD_467822_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52706_METHOD_467822_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52706) == 0x10, "Type_52706 size mismatch");
UNITYSDK_DIAG_POP
