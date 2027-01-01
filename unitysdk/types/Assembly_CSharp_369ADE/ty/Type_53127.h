#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53127_METHOD_510987_OFFSET UNITYSDK_OFFSET(0x1621FBE0)
#define TYPE_53127_METHOD_510988_OFFSET UNITYSDK_OFFSET(0x1621F990)
#define TYPE_53127_METHOD_510989_OFFSET UNITYSDK_OFFSET(0x1621F590)

namespace offsets {
struct Type_53127_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53127u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510987 = 0x1621FBE0u;
    static constexpr ::std::uintptr_t kRva_Method_510988 = 0x1621F990u;
    static constexpr ::std::uintptr_t kRva_Method_510989 = 0x1621F590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53127_TypeDefinitionIndex = 53127u;
#pragma pack(push, 1)
class Type_53127 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510987 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510987 { static constexpr ::std::uintptr_t rva = 0x1621FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510987"; using Fn = Fn_Method_510987; };
    ::System::Void Method_510987(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53127_METHOD_510987_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53127_METHOD_510987_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510988 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510988 { static constexpr ::std::uintptr_t rva = 0x1621F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510988"; using Fn = Fn_Method_510988; };
    static ::System::Void Method_510988(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53127_METHOD_510988_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53127_METHOD_510988_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510989 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510989 { static constexpr ::std::uintptr_t rva = 0x1621F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510989"; using Fn = Fn_Method_510989; };
    static ::System::Int32 Method_510989(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53127_METHOD_510989_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53127_METHOD_510989_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53127) == 0x10, "Type_53127 size mismatch");
UNITYSDK_DIAG_POP
