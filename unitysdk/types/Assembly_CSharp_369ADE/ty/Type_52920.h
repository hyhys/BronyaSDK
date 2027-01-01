#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52920_METHOD_510318_OFFSET UNITYSDK_OFFSET(0x161BE4C0)
#define TYPE_52920_METHOD_510319_OFFSET UNITYSDK_OFFSET(0x161BE270)
#define TYPE_52920_METHOD_510320_OFFSET UNITYSDK_OFFSET(0x161BDE70)

namespace offsets {
struct Type_52920_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52920u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510318 = 0x161BE4C0u;
    static constexpr ::std::uintptr_t kRva_Method_510319 = 0x161BE270u;
    static constexpr ::std::uintptr_t kRva_Method_510320 = 0x161BDE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52920_TypeDefinitionIndex = 52920u;
#pragma pack(push, 1)
class Type_52920 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510318 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510318 { static constexpr ::std::uintptr_t rva = 0x161BE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510318"; using Fn = Fn_Method_510318; };
    ::System::Void Method_510318(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52920_METHOD_510318_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52920_METHOD_510318_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510319 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510319 { static constexpr ::std::uintptr_t rva = 0x161BE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510319"; using Fn = Fn_Method_510319; };
    static ::System::Void Method_510319(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52920_METHOD_510319_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52920_METHOD_510319_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510320 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510320 { static constexpr ::std::uintptr_t rva = 0x161BDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510320"; using Fn = Fn_Method_510320; };
    static ::System::Int32 Method_510320(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52920_METHOD_510320_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52920_METHOD_510320_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52920) == 0x10, "Type_52920 size mismatch");
UNITYSDK_DIAG_POP
