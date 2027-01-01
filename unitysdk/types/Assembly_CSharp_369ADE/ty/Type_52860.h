#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52860_METHOD_510138_OFFSET UNITYSDK_OFFSET(0x161A6700)
#define TYPE_52860_METHOD_510139_OFFSET UNITYSDK_OFFSET(0x161A64B0)
#define TYPE_52860_METHOD_510140_OFFSET UNITYSDK_OFFSET(0x161A60B0)

namespace offsets {
struct Type_52860_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510138 = 0x161A6700u;
    static constexpr ::std::uintptr_t kRva_Method_510139 = 0x161A64B0u;
    static constexpr ::std::uintptr_t kRva_Method_510140 = 0x161A60B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52860_TypeDefinitionIndex = 52860u;
#pragma pack(push, 1)
class Type_52860 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510138 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510138 { static constexpr ::std::uintptr_t rva = 0x161A6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510138"; using Fn = Fn_Method_510138; };
    ::System::Void Method_510138(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52860_METHOD_510138_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52860_METHOD_510138_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510139 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510139 { static constexpr ::std::uintptr_t rva = 0x161A64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510139"; using Fn = Fn_Method_510139; };
    static ::System::Void Method_510139(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52860_METHOD_510139_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52860_METHOD_510139_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510140 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510140 { static constexpr ::std::uintptr_t rva = 0x161A60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510140"; using Fn = Fn_Method_510140; };
    static ::System::Int32 Method_510140(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52860_METHOD_510140_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52860_METHOD_510140_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52860) == 0x10, "Type_52860 size mismatch");
UNITYSDK_DIAG_POP
