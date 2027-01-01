#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53201_METHOD_511209_OFFSET UNITYSDK_OFFSET(0x1623D240)
#define TYPE_53201_METHOD_511210_OFFSET UNITYSDK_OFFSET(0x1623CFF0)
#define TYPE_53201_METHOD_511211_OFFSET UNITYSDK_OFFSET(0x1623CBF0)

namespace offsets {
struct Type_53201_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53201u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511209 = 0x1623D240u;
    static constexpr ::std::uintptr_t kRva_Method_511210 = 0x1623CFF0u;
    static constexpr ::std::uintptr_t kRva_Method_511211 = 0x1623CBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53201_TypeDefinitionIndex = 53201u;
#pragma pack(push, 1)
class Type_53201 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511209 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511209 { static constexpr ::std::uintptr_t rva = 0x1623D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511209"; using Fn = Fn_Method_511209; };
    ::System::Void Method_511209(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53201_METHOD_511209_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53201_METHOD_511209_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511210 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511210 { static constexpr ::std::uintptr_t rva = 0x1623CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511210"; using Fn = Fn_Method_511210; };
    static ::System::Void Method_511210(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53201_METHOD_511210_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53201_METHOD_511210_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511211 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511211 { static constexpr ::std::uintptr_t rva = 0x1623CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511211"; using Fn = Fn_Method_511211; };
    static ::System::Int32 Method_511211(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53201_METHOD_511211_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53201_METHOD_511211_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53201) == 0x10, "Type_53201 size mismatch");
UNITYSDK_DIAG_POP
