#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52822_METHOD_510024_OFFSET UNITYSDK_OFFSET(0x16197600)
#define TYPE_52822_METHOD_510025_OFFSET UNITYSDK_OFFSET(0x161973D0)
#define TYPE_52822_METHOD_510026_OFFSET UNITYSDK_OFFSET(0x16196FD0)

namespace offsets {
struct Type_52822_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510024 = 0x16197600u;
    static constexpr ::std::uintptr_t kRva_Method_510025 = 0x161973D0u;
    static constexpr ::std::uintptr_t kRva_Method_510026 = 0x16196FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52822_TypeDefinitionIndex = 52822u;
#pragma pack(push, 1)
class Type_52822 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510024 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510024 { static constexpr ::std::uintptr_t rva = 0x16197600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510024"; using Fn = Fn_Method_510024; };
    ::System::Void Method_510024(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52822_METHOD_510024_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52822_METHOD_510024_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510025 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510025 { static constexpr ::std::uintptr_t rva = 0x161973D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510025"; using Fn = Fn_Method_510025; };
    static ::System::Void Method_510025(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52822_METHOD_510025_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52822_METHOD_510025_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510026 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510026 { static constexpr ::std::uintptr_t rva = 0x16196FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510026"; using Fn = Fn_Method_510026; };
    static ::System::Int32 Method_510026(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52822_METHOD_510026_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52822_METHOD_510026_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52822) == 0x10, "Type_52822 size mismatch");
UNITYSDK_DIAG_POP
