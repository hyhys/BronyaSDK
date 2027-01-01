#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53454_METHOD_511968_OFFSET UNITYSDK_OFFSET(0x162A1790)
#define TYPE_53454_METHOD_511969_OFFSET UNITYSDK_OFFSET(0x162A1560)
#define TYPE_53454_METHOD_511970_OFFSET UNITYSDK_OFFSET(0x162A1160)

namespace offsets {
struct Type_53454_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53454u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511968 = 0x162A1790u;
    static constexpr ::std::uintptr_t kRva_Method_511969 = 0x162A1560u;
    static constexpr ::std::uintptr_t kRva_Method_511970 = 0x162A1160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53454_TypeDefinitionIndex = 53454u;
#pragma pack(push, 1)
class Type_53454 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511968 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511968 { static constexpr ::std::uintptr_t rva = 0x162A1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511968"; using Fn = Fn_Method_511968; };
    ::System::Void Method_511968(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53454_METHOD_511968_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53454_METHOD_511968_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511969 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511969 { static constexpr ::std::uintptr_t rva = 0x162A1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511969"; using Fn = Fn_Method_511969; };
    static ::System::Void Method_511969(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53454_METHOD_511969_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53454_METHOD_511969_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511970 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511970 { static constexpr ::std::uintptr_t rva = 0x162A1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511970"; using Fn = Fn_Method_511970; };
    static ::System::Int32 Method_511970(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53454_METHOD_511970_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53454_METHOD_511970_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53454) == 0x10, "Type_53454 size mismatch");
UNITYSDK_DIAG_POP
