#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53120_METHOD_510966_OFFSET UNITYSDK_OFFSET(0x1621CFC0)
#define TYPE_53120_METHOD_510967_OFFSET UNITYSDK_OFFSET(0x1621CD90)
#define TYPE_53120_METHOD_510968_OFFSET UNITYSDK_OFFSET(0x1621C990)

namespace offsets {
struct Type_53120_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510966 = 0x1621CFC0u;
    static constexpr ::std::uintptr_t kRva_Method_510967 = 0x1621CD90u;
    static constexpr ::std::uintptr_t kRva_Method_510968 = 0x1621C990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53120_TypeDefinitionIndex = 53120u;
#pragma pack(push, 1)
class Type_53120 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510966 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510966 { static constexpr ::std::uintptr_t rva = 0x1621CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510966"; using Fn = Fn_Method_510966; };
    ::System::Void Method_510966(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53120_METHOD_510966_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53120_METHOD_510966_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510967 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510967 { static constexpr ::std::uintptr_t rva = 0x1621CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510967"; using Fn = Fn_Method_510967; };
    static ::System::Void Method_510967(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53120_METHOD_510967_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53120_METHOD_510967_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510968 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510968 { static constexpr ::std::uintptr_t rva = 0x1621C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510968"; using Fn = Fn_Method_510968; };
    static ::System::Int32 Method_510968(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53120_METHOD_510968_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53120_METHOD_510968_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53120) == 0x10, "Type_53120 size mismatch");
UNITYSDK_DIAG_POP
