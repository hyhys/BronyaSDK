#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53102_METHOD_510912_OFFSET UNITYSDK_OFFSET(0x16215DA0)
#define TYPE_53102_METHOD_510913_OFFSET UNITYSDK_OFFSET(0x16215B70)
#define TYPE_53102_METHOD_510914_OFFSET UNITYSDK_OFFSET(0x16215770)

namespace offsets {
struct Type_53102_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510912 = 0x16215DA0u;
    static constexpr ::std::uintptr_t kRva_Method_510913 = 0x16215B70u;
    static constexpr ::std::uintptr_t kRva_Method_510914 = 0x16215770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53102_TypeDefinitionIndex = 53102u;
#pragma pack(push, 1)
class Type_53102 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510912 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510912 { static constexpr ::std::uintptr_t rva = 0x16215DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510912"; using Fn = Fn_Method_510912; };
    ::System::Void Method_510912(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53102_METHOD_510912_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53102_METHOD_510912_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510913 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510913 { static constexpr ::std::uintptr_t rva = 0x16215B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510913"; using Fn = Fn_Method_510913; };
    static ::System::Void Method_510913(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53102_METHOD_510913_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53102_METHOD_510913_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510914 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510914 { static constexpr ::std::uintptr_t rva = 0x16215770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510914"; using Fn = Fn_Method_510914; };
    static ::System::Int32 Method_510914(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53102_METHOD_510914_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53102_METHOD_510914_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53102) == 0x10, "Type_53102 size mismatch");
UNITYSDK_DIAG_POP
