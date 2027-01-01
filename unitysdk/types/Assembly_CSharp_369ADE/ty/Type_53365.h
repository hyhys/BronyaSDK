#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53365_METHOD_511701_OFFSET UNITYSDK_OFFSET(0x1627E1F0)
#define TYPE_53365_METHOD_511702_OFFSET UNITYSDK_OFFSET(0x1627DFA0)
#define TYPE_53365_METHOD_511703_OFFSET UNITYSDK_OFFSET(0x1627DBA0)

namespace offsets {
struct Type_53365_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53365u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511701 = 0x1627E1F0u;
    static constexpr ::std::uintptr_t kRva_Method_511702 = 0x1627DFA0u;
    static constexpr ::std::uintptr_t kRva_Method_511703 = 0x1627DBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53365_TypeDefinitionIndex = 53365u;
#pragma pack(push, 1)
class Type_53365 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511701 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511701 { static constexpr ::std::uintptr_t rva = 0x1627E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511701"; using Fn = Fn_Method_511701; };
    ::System::Void Method_511701(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53365_METHOD_511701_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53365_METHOD_511701_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511702 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511702 { static constexpr ::std::uintptr_t rva = 0x1627DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511702"; using Fn = Fn_Method_511702; };
    static ::System::Void Method_511702(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53365_METHOD_511702_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53365_METHOD_511702_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511703 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511703 { static constexpr ::std::uintptr_t rva = 0x1627DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511703"; using Fn = Fn_Method_511703; };
    static ::System::Int32 Method_511703(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53365_METHOD_511703_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53365_METHOD_511703_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53365) == 0x10, "Type_53365 size mismatch");
UNITYSDK_DIAG_POP
