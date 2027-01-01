#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53399_METHOD_511803_OFFSET UNITYSDK_OFFSET(0x1628BA50)
#define TYPE_53399_METHOD_511804_OFFSET UNITYSDK_OFFSET(0x1628B800)
#define TYPE_53399_METHOD_511805_OFFSET UNITYSDK_OFFSET(0x1628B400)

namespace offsets {
struct Type_53399_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53399u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511803 = 0x1628BA50u;
    static constexpr ::std::uintptr_t kRva_Method_511804 = 0x1628B800u;
    static constexpr ::std::uintptr_t kRva_Method_511805 = 0x1628B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53399_TypeDefinitionIndex = 53399u;
#pragma pack(push, 1)
class Type_53399 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511803 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511803 { static constexpr ::std::uintptr_t rva = 0x1628BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511803"; using Fn = Fn_Method_511803; };
    ::System::Void Method_511803(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53399_METHOD_511803_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53399_METHOD_511803_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511804 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511804 { static constexpr ::std::uintptr_t rva = 0x1628B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511804"; using Fn = Fn_Method_511804; };
    static ::System::Void Method_511804(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53399_METHOD_511804_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53399_METHOD_511804_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511805 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511805 { static constexpr ::std::uintptr_t rva = 0x1628B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511805"; using Fn = Fn_Method_511805; };
    static ::System::Int32 Method_511805(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53399_METHOD_511805_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53399_METHOD_511805_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53399) == 0x10, "Type_53399 size mismatch");
UNITYSDK_DIAG_POP
