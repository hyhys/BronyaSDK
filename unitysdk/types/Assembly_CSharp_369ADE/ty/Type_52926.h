#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52926_METHOD_510336_OFFSET UNITYSDK_OFFSET(0x161C0B00)
#define TYPE_52926_METHOD_510337_OFFSET UNITYSDK_OFFSET(0x161C08B0)
#define TYPE_52926_METHOD_510338_OFFSET UNITYSDK_OFFSET(0x161C04B0)

namespace offsets {
struct Type_52926_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510336 = 0x161C0B00u;
    static constexpr ::std::uintptr_t kRva_Method_510337 = 0x161C08B0u;
    static constexpr ::std::uintptr_t kRva_Method_510338 = 0x161C04B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52926_TypeDefinitionIndex = 52926u;
#pragma pack(push, 1)
class Type_52926 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510336 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510336 { static constexpr ::std::uintptr_t rva = 0x161C0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510336"; using Fn = Fn_Method_510336; };
    ::System::Void Method_510336(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52926_METHOD_510336_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52926_METHOD_510336_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510337 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510337 { static constexpr ::std::uintptr_t rva = 0x161C08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510337"; using Fn = Fn_Method_510337; };
    static ::System::Void Method_510337(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52926_METHOD_510337_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52926_METHOD_510337_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510338 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510338 { static constexpr ::std::uintptr_t rva = 0x161C04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510338"; using Fn = Fn_Method_510338; };
    static ::System::Int32 Method_510338(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52926_METHOD_510338_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52926_METHOD_510338_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52926) == 0x10, "Type_52926 size mismatch");
UNITYSDK_DIAG_POP
