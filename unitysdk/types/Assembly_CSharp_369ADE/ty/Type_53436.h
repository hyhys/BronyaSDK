#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53436_METHOD_511914_OFFSET UNITYSDK_OFFSET(0x1629A530)
#define TYPE_53436_METHOD_511915_OFFSET UNITYSDK_OFFSET(0x1629A2E0)
#define TYPE_53436_METHOD_511916_OFFSET UNITYSDK_OFFSET(0x16299EE0)

namespace offsets {
struct Type_53436_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53436u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511914 = 0x1629A530u;
    static constexpr ::std::uintptr_t kRva_Method_511915 = 0x1629A2E0u;
    static constexpr ::std::uintptr_t kRva_Method_511916 = 0x16299EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53436_TypeDefinitionIndex = 53436u;
#pragma pack(push, 1)
class Type_53436 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511914 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511914 { static constexpr ::std::uintptr_t rva = 0x1629A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511914"; using Fn = Fn_Method_511914; };
    ::System::Void Method_511914(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53436_METHOD_511914_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53436_METHOD_511914_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511915 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511915 { static constexpr ::std::uintptr_t rva = 0x1629A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511915"; using Fn = Fn_Method_511915; };
    static ::System::Void Method_511915(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53436_METHOD_511915_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53436_METHOD_511915_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511916 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511916 { static constexpr ::std::uintptr_t rva = 0x16299EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511916"; using Fn = Fn_Method_511916; };
    static ::System::Int32 Method_511916(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53436_METHOD_511916_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53436_METHOD_511916_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53436) == 0x10, "Type_53436 size mismatch");
UNITYSDK_DIAG_POP
