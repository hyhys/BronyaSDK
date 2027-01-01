#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53544_METHOD_512238_OFFSET UNITYSDK_OFFSET(0x162C53C0)
#define TYPE_53544_METHOD_512239_OFFSET UNITYSDK_OFFSET(0x162C5170)
#define TYPE_53544_METHOD_512240_OFFSET UNITYSDK_OFFSET(0x162C4D70)

namespace offsets {
struct Type_53544_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512238 = 0x162C53C0u;
    static constexpr ::std::uintptr_t kRva_Method_512239 = 0x162C5170u;
    static constexpr ::std::uintptr_t kRva_Method_512240 = 0x162C4D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53544_TypeDefinitionIndex = 53544u;
#pragma pack(push, 1)
class Type_53544 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512238 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512238 { static constexpr ::std::uintptr_t rva = 0x162C53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512238"; using Fn = Fn_Method_512238; };
    ::System::Void Method_512238(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53544_METHOD_512238_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53544_METHOD_512238_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512239 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512239 { static constexpr ::std::uintptr_t rva = 0x162C5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512239"; using Fn = Fn_Method_512239; };
    static ::System::Void Method_512239(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53544_METHOD_512239_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53544_METHOD_512239_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512240 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512240 { static constexpr ::std::uintptr_t rva = 0x162C4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512240"; using Fn = Fn_Method_512240; };
    static ::System::Int32 Method_512240(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53544_METHOD_512240_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53544_METHOD_512240_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53544) == 0x10, "Type_53544 size mismatch");
UNITYSDK_DIAG_POP
