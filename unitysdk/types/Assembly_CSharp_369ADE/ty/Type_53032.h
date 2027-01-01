#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53032_METHOD_510699_OFFSET UNITYSDK_OFFSET(0x161F98A0)
#define TYPE_53032_METHOD_510700_OFFSET UNITYSDK_OFFSET(0x161F9650)
#define TYPE_53032_METHOD_510701_OFFSET UNITYSDK_OFFSET(0x161F9250)

namespace offsets {
struct Type_53032_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510699 = 0x161F98A0u;
    static constexpr ::std::uintptr_t kRva_Method_510700 = 0x161F9650u;
    static constexpr ::std::uintptr_t kRva_Method_510701 = 0x161F9250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53032_TypeDefinitionIndex = 53032u;
#pragma pack(push, 1)
class Type_53032 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510699 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510699 { static constexpr ::std::uintptr_t rva = 0x161F98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510699"; using Fn = Fn_Method_510699; };
    ::System::Void Method_510699(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53032_METHOD_510699_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53032_METHOD_510699_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510700 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510700 { static constexpr ::std::uintptr_t rva = 0x161F9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510700"; using Fn = Fn_Method_510700; };
    static ::System::Void Method_510700(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53032_METHOD_510700_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53032_METHOD_510700_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510701 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510701 { static constexpr ::std::uintptr_t rva = 0x161F9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510701"; using Fn = Fn_Method_510701; };
    static ::System::Int32 Method_510701(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53032_METHOD_510701_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53032_METHOD_510701_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53032) == 0x10, "Type_53032 size mismatch");
UNITYSDK_DIAG_POP
