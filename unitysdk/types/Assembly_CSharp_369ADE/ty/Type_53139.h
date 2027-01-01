#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53139_METHOD_511023_OFFSET UNITYSDK_OFFSET(0x16224820)
#define TYPE_53139_METHOD_511024_OFFSET UNITYSDK_OFFSET(0x162245D0)
#define TYPE_53139_METHOD_511025_OFFSET UNITYSDK_OFFSET(0x162241D0)

namespace offsets {
struct Type_53139_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511023 = 0x16224820u;
    static constexpr ::std::uintptr_t kRva_Method_511024 = 0x162245D0u;
    static constexpr ::std::uintptr_t kRva_Method_511025 = 0x162241D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53139_TypeDefinitionIndex = 53139u;
#pragma pack(push, 1)
class Type_53139 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511023 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511023 { static constexpr ::std::uintptr_t rva = 0x16224820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511023"; using Fn = Fn_Method_511023; };
    ::System::Void Method_511023(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53139_METHOD_511023_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53139_METHOD_511023_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511024 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511024 { static constexpr ::std::uintptr_t rva = 0x162245D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511024"; using Fn = Fn_Method_511024; };
    static ::System::Void Method_511024(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53139_METHOD_511024_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53139_METHOD_511024_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511025 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511025 { static constexpr ::std::uintptr_t rva = 0x162241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511025"; using Fn = Fn_Method_511025; };
    static ::System::Int32 Method_511025(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53139_METHOD_511025_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53139_METHOD_511025_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53139) == 0x10, "Type_53139 size mismatch");
UNITYSDK_DIAG_POP
