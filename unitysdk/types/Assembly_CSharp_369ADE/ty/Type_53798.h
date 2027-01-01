#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53798_METHOD_513016_OFFSET UNITYSDK_OFFSET(0x163747D0)
#define TYPE_53798_METHOD_513017_OFFSET UNITYSDK_OFFSET(0x16374580)
#define TYPE_53798_METHOD_513018_OFFSET UNITYSDK_OFFSET(0x16374180)

namespace offsets {
struct Type_53798_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53798u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513016 = 0x163747D0u;
    static constexpr ::std::uintptr_t kRva_Method_513017 = 0x16374580u;
    static constexpr ::std::uintptr_t kRva_Method_513018 = 0x16374180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53798_TypeDefinitionIndex = 53798u;
#pragma pack(push, 1)
class Type_53798 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513016 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513016 { static constexpr ::std::uintptr_t rva = 0x163747D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513016"; using Fn = Fn_Method_513016; };
    ::System::Void Method_513016(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53798_METHOD_513016_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53798_METHOD_513016_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513017 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513017 { static constexpr ::std::uintptr_t rva = 0x16374580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513017"; using Fn = Fn_Method_513017; };
    static ::System::Void Method_513017(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53798_METHOD_513017_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53798_METHOD_513017_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513018 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513018 { static constexpr ::std::uintptr_t rva = 0x16374180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513018"; using Fn = Fn_Method_513018; };
    static ::System::Int32 Method_513018(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53798_METHOD_513018_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53798_METHOD_513018_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53798) == 0x10, "Type_53798 size mismatch");
UNITYSDK_DIAG_POP
