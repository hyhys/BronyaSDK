#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52785_METHOD_509913_OFFSET UNITYSDK_OFFSET(0x16188BC0)
#define TYPE_52785_METHOD_509914_OFFSET UNITYSDK_OFFSET(0x16188990)
#define TYPE_52785_METHOD_509915_OFFSET UNITYSDK_OFFSET(0x16188590)

namespace offsets {
struct Type_52785_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509913 = 0x16188BC0u;
    static constexpr ::std::uintptr_t kRva_Method_509914 = 0x16188990u;
    static constexpr ::std::uintptr_t kRva_Method_509915 = 0x16188590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52785_TypeDefinitionIndex = 52785u;
#pragma pack(push, 1)
class Type_52785 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509913 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509913 { static constexpr ::std::uintptr_t rva = 0x16188BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509913"; using Fn = Fn_Method_509913; };
    ::System::Void Method_509913(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52785_METHOD_509913_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52785_METHOD_509913_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509914 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509914 { static constexpr ::std::uintptr_t rva = 0x16188990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509914"; using Fn = Fn_Method_509914; };
    static ::System::Void Method_509914(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52785_METHOD_509914_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52785_METHOD_509914_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509915 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509915 { static constexpr ::std::uintptr_t rva = 0x16188590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509915"; using Fn = Fn_Method_509915; };
    static ::System::Int32 Method_509915(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52785_METHOD_509915_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52785_METHOD_509915_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52785) == 0x10, "Type_52785 size mismatch");
UNITYSDK_DIAG_POP
