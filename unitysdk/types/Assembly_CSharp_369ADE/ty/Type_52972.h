#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52972_METHOD_510519_OFFSET UNITYSDK_OFFSET(0x161E1520)
#define TYPE_52972_METHOD_510520_OFFSET UNITYSDK_OFFSET(0x161E12D0)
#define TYPE_52972_METHOD_510521_OFFSET UNITYSDK_OFFSET(0x161E0ED0)

namespace offsets {
struct Type_52972_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510519 = 0x161E1520u;
    static constexpr ::std::uintptr_t kRva_Method_510520 = 0x161E12D0u;
    static constexpr ::std::uintptr_t kRva_Method_510521 = 0x161E0ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52972_TypeDefinitionIndex = 52972u;
#pragma pack(push, 1)
class Type_52972 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510519 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510519 { static constexpr ::std::uintptr_t rva = 0x161E1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510519"; using Fn = Fn_Method_510519; };
    ::System::Void Method_510519(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52972_METHOD_510519_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52972_METHOD_510519_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510520 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510520 { static constexpr ::std::uintptr_t rva = 0x161E12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510520"; using Fn = Fn_Method_510520; };
    static ::System::Void Method_510520(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52972_METHOD_510520_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52972_METHOD_510520_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510521 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510521 { static constexpr ::std::uintptr_t rva = 0x161E0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510521"; using Fn = Fn_Method_510521; };
    static ::System::Int32 Method_510521(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52972_METHOD_510521_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52972_METHOD_510521_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52972) == 0x10, "Type_52972 size mismatch");
UNITYSDK_DIAG_POP
