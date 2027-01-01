#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53042_METHOD_510729_OFFSET UNITYSDK_OFFSET(0x161FD840)
#define TYPE_53042_METHOD_510730_OFFSET UNITYSDK_OFFSET(0x161FD5F0)
#define TYPE_53042_METHOD_510731_OFFSET UNITYSDK_OFFSET(0x161FD1F0)

namespace offsets {
struct Type_53042_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53042u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510729 = 0x161FD840u;
    static constexpr ::std::uintptr_t kRva_Method_510730 = 0x161FD5F0u;
    static constexpr ::std::uintptr_t kRva_Method_510731 = 0x161FD1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53042_TypeDefinitionIndex = 53042u;
#pragma pack(push, 1)
class Type_53042 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510729 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510729 { static constexpr ::std::uintptr_t rva = 0x161FD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510729"; using Fn = Fn_Method_510729; };
    ::System::Void Method_510729(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53042_METHOD_510729_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53042_METHOD_510729_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510730 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510730 { static constexpr ::std::uintptr_t rva = 0x161FD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510730"; using Fn = Fn_Method_510730; };
    static ::System::Void Method_510730(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53042_METHOD_510730_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53042_METHOD_510730_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510731 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510731 { static constexpr ::std::uintptr_t rva = 0x161FD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510731"; using Fn = Fn_Method_510731; };
    static ::System::Int32 Method_510731(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53042_METHOD_510731_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53042_METHOD_510731_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53042) == 0x10, "Type_53042 size mismatch");
UNITYSDK_DIAG_POP
