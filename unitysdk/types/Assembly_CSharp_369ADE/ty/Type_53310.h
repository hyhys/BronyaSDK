#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53310_METHOD_511536_OFFSET UNITYSDK_OFFSET(0x162684B0)
#define TYPE_53310_METHOD_511537_OFFSET UNITYSDK_OFFSET(0x16268260)
#define TYPE_53310_METHOD_511538_OFFSET UNITYSDK_OFFSET(0x16267E60)

namespace offsets {
struct Type_53310_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511536 = 0x162684B0u;
    static constexpr ::std::uintptr_t kRva_Method_511537 = 0x16268260u;
    static constexpr ::std::uintptr_t kRva_Method_511538 = 0x16267E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53310_TypeDefinitionIndex = 53310u;
#pragma pack(push, 1)
class Type_53310 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511536 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511536 { static constexpr ::std::uintptr_t rva = 0x162684B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511536"; using Fn = Fn_Method_511536; };
    ::System::Void Method_511536(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53310_METHOD_511536_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53310_METHOD_511536_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511537 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511537 { static constexpr ::std::uintptr_t rva = 0x16268260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511537"; using Fn = Fn_Method_511537; };
    static ::System::Void Method_511537(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53310_METHOD_511537_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53310_METHOD_511537_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511538 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511538 { static constexpr ::std::uintptr_t rva = 0x16267E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511538"; using Fn = Fn_Method_511538; };
    static ::System::Int32 Method_511538(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53310_METHOD_511538_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53310_METHOD_511538_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53310) == 0x10, "Type_53310 size mismatch");
UNITYSDK_DIAG_POP
