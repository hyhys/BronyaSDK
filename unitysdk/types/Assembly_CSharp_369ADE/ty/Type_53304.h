#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53304_METHOD_511518_OFFSET UNITYSDK_OFFSET(0x16265E70)
#define TYPE_53304_METHOD_511519_OFFSET UNITYSDK_OFFSET(0x16265C20)
#define TYPE_53304_METHOD_511520_OFFSET UNITYSDK_OFFSET(0x16265820)

namespace offsets {
struct Type_53304_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511518 = 0x16265E70u;
    static constexpr ::std::uintptr_t kRva_Method_511519 = 0x16265C20u;
    static constexpr ::std::uintptr_t kRva_Method_511520 = 0x16265820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53304_TypeDefinitionIndex = 53304u;
#pragma pack(push, 1)
class Type_53304 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511518 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511518 { static constexpr ::std::uintptr_t rva = 0x16265E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511518"; using Fn = Fn_Method_511518; };
    ::System::Void Method_511518(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53304_METHOD_511518_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53304_METHOD_511518_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511519 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511519 { static constexpr ::std::uintptr_t rva = 0x16265C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511519"; using Fn = Fn_Method_511519; };
    static ::System::Void Method_511519(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53304_METHOD_511519_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53304_METHOD_511519_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511520 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511520 { static constexpr ::std::uintptr_t rva = 0x16265820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511520"; using Fn = Fn_Method_511520; };
    static ::System::Int32 Method_511520(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53304_METHOD_511520_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53304_METHOD_511520_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53304) == 0x10, "Type_53304 size mismatch");
UNITYSDK_DIAG_POP
