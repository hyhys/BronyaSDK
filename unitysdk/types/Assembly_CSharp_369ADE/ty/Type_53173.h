#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53173_METHOD_511125_OFFSET UNITYSDK_OFFSET(0x16232040)
#define TYPE_53173_METHOD_511126_OFFSET UNITYSDK_OFFSET(0x16231DF0)
#define TYPE_53173_METHOD_511127_OFFSET UNITYSDK_OFFSET(0x162319F0)

namespace offsets {
struct Type_53173_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511125 = 0x16232040u;
    static constexpr ::std::uintptr_t kRva_Method_511126 = 0x16231DF0u;
    static constexpr ::std::uintptr_t kRva_Method_511127 = 0x162319F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53173_TypeDefinitionIndex = 53173u;
#pragma pack(push, 1)
class Type_53173 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511125 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511125 { static constexpr ::std::uintptr_t rva = 0x16232040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511125"; using Fn = Fn_Method_511125; };
    ::System::Void Method_511125(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53173_METHOD_511125_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53173_METHOD_511125_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511126 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511126 { static constexpr ::std::uintptr_t rva = 0x16231DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511126"; using Fn = Fn_Method_511126; };
    static ::System::Void Method_511126(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53173_METHOD_511126_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53173_METHOD_511126_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511127 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511127 { static constexpr ::std::uintptr_t rva = 0x162319F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511127"; using Fn = Fn_Method_511127; };
    static ::System::Int32 Method_511127(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53173_METHOD_511127_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53173_METHOD_511127_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53173) == 0x10, "Type_53173 size mismatch");
UNITYSDK_DIAG_POP
