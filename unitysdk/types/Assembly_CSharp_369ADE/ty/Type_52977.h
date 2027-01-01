#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52977_METHOD_510534_OFFSET UNITYSDK_OFFSET(0x161E3B60)
#define TYPE_52977_METHOD_510535_OFFSET UNITYSDK_OFFSET(0x161E3910)
#define TYPE_52977_METHOD_510536_OFFSET UNITYSDK_OFFSET(0x161E3510)

namespace offsets {
struct Type_52977_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510534 = 0x161E3B60u;
    static constexpr ::std::uintptr_t kRva_Method_510535 = 0x161E3910u;
    static constexpr ::std::uintptr_t kRva_Method_510536 = 0x161E3510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52977_TypeDefinitionIndex = 52977u;
#pragma pack(push, 1)
class Type_52977 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510534 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510534 { static constexpr ::std::uintptr_t rva = 0x161E3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510534"; using Fn = Fn_Method_510534; };
    ::System::Void Method_510534(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52977_METHOD_510534_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52977_METHOD_510534_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510535 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510535 { static constexpr ::std::uintptr_t rva = 0x161E3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510535"; using Fn = Fn_Method_510535; };
    static ::System::Void Method_510535(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52977_METHOD_510535_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52977_METHOD_510535_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510536 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510536 { static constexpr ::std::uintptr_t rva = 0x161E3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510536"; using Fn = Fn_Method_510536; };
    static ::System::Int32 Method_510536(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52977_METHOD_510536_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52977_METHOD_510536_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52977) == 0x10, "Type_52977 size mismatch");
UNITYSDK_DIAG_POP
