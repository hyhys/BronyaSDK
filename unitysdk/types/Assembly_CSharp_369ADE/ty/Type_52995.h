#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52995_METHOD_510588_OFFSET UNITYSDK_OFFSET(0x161EAE00)
#define TYPE_52995_METHOD_510589_OFFSET UNITYSDK_OFFSET(0x161EABB0)
#define TYPE_52995_METHOD_510590_OFFSET UNITYSDK_OFFSET(0x161EA7B0)

namespace offsets {
struct Type_52995_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510588 = 0x161EAE00u;
    static constexpr ::std::uintptr_t kRva_Method_510589 = 0x161EABB0u;
    static constexpr ::std::uintptr_t kRva_Method_510590 = 0x161EA7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52995_TypeDefinitionIndex = 52995u;
#pragma pack(push, 1)
class Type_52995 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510588 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510588 { static constexpr ::std::uintptr_t rva = 0x161EAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510588"; using Fn = Fn_Method_510588; };
    ::System::Void Method_510588(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52995_METHOD_510588_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52995_METHOD_510588_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510589 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510589 { static constexpr ::std::uintptr_t rva = 0x161EABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510589"; using Fn = Fn_Method_510589; };
    static ::System::Void Method_510589(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52995_METHOD_510589_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52995_METHOD_510589_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510590 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510590 { static constexpr ::std::uintptr_t rva = 0x161EA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510590"; using Fn = Fn_Method_510590; };
    static ::System::Int32 Method_510590(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52995_METHOD_510590_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52995_METHOD_510590_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52995) == 0x10, "Type_52995 size mismatch");
UNITYSDK_DIAG_POP
