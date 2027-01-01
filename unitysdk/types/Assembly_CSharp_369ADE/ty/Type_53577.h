#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53577_METHOD_512337_OFFSET UNITYSDK_OFFSET(0x163163D0)
#define TYPE_53577_METHOD_512338_OFFSET UNITYSDK_OFFSET(0x16316180)
#define TYPE_53577_METHOD_512339_OFFSET UNITYSDK_OFFSET(0x16315D80)

namespace offsets {
struct Type_53577_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512337 = 0x163163D0u;
    static constexpr ::std::uintptr_t kRva_Method_512338 = 0x16316180u;
    static constexpr ::std::uintptr_t kRva_Method_512339 = 0x16315D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53577_TypeDefinitionIndex = 53577u;
#pragma pack(push, 1)
class Type_53577 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512337 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512337 { static constexpr ::std::uintptr_t rva = 0x163163D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512337"; using Fn = Fn_Method_512337; };
    ::System::Void Method_512337(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53577_METHOD_512337_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53577_METHOD_512337_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512338 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512338 { static constexpr ::std::uintptr_t rva = 0x16316180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512338"; using Fn = Fn_Method_512338; };
    static ::System::Void Method_512338(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53577_METHOD_512338_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53577_METHOD_512338_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512339 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512339 { static constexpr ::std::uintptr_t rva = 0x16315D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512339"; using Fn = Fn_Method_512339; };
    static ::System::Int32 Method_512339(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53577_METHOD_512339_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53577_METHOD_512339_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53577) == 0x10, "Type_53577 size mismatch");
UNITYSDK_DIAG_POP
