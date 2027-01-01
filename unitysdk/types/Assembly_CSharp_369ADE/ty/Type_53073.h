#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53073_METHOD_510822_OFFSET UNITYSDK_OFFSET(0x16209D20)
#define TYPE_53073_METHOD_510823_OFFSET UNITYSDK_OFFSET(0x16209AD0)
#define TYPE_53073_METHOD_510824_OFFSET UNITYSDK_OFFSET(0x162096D0)

namespace offsets {
struct Type_53073_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53073u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510822 = 0x16209D20u;
    static constexpr ::std::uintptr_t kRva_Method_510823 = 0x16209AD0u;
    static constexpr ::std::uintptr_t kRva_Method_510824 = 0x162096D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53073_TypeDefinitionIndex = 53073u;
#pragma pack(push, 1)
class Type_53073 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510822 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510822 { static constexpr ::std::uintptr_t rva = 0x16209D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510822"; using Fn = Fn_Method_510822; };
    ::System::Void Method_510822(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53073_METHOD_510822_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53073_METHOD_510822_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510823 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510823 { static constexpr ::std::uintptr_t rva = 0x16209AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510823"; using Fn = Fn_Method_510823; };
    static ::System::Void Method_510823(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53073_METHOD_510823_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53073_METHOD_510823_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510824 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510824 { static constexpr ::std::uintptr_t rva = 0x162096D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510824"; using Fn = Fn_Method_510824; };
    static ::System::Int32 Method_510824(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53073_METHOD_510824_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53073_METHOD_510824_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53073) == 0x10, "Type_53073 size mismatch");
UNITYSDK_DIAG_POP
