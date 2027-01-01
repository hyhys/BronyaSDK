#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52582_METHOD_422227_OFFSET UNITYSDK_OFFSET(0xC0700B0)
#define TYPE_52582_METHOD_422228_OFFSET UNITYSDK_OFFSET(0xC06FE20)
#define TYPE_52582_METHOD_422229_OFFSET UNITYSDK_OFFSET(0xC06F9F0)

namespace offsets {
struct Type_52582_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422227 = 0xC0700B0u;
    static constexpr ::std::uintptr_t kRva_Method_422228 = 0xC06FE20u;
    static constexpr ::std::uintptr_t kRva_Method_422229 = 0xC06F9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52582_TypeDefinitionIndex = 52582u;
#pragma pack(push, 1)
class Type_52582 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422227 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422227 { static constexpr ::std::uintptr_t rva = 0xC0700B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422227"; using Fn = Fn_Method_422227; };
    ::System::Void Method_422227(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52582_METHOD_422227_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52582_METHOD_422227_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422228 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422228 { static constexpr ::std::uintptr_t rva = 0xC06FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422228"; using Fn = Fn_Method_422228; };
    static ::System::Void Method_422228(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52582_METHOD_422228_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52582_METHOD_422228_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422229 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422229 { static constexpr ::std::uintptr_t rva = 0xC06F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422229"; using Fn = Fn_Method_422229; };
    static ::System::Int32 Method_422229(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52582_METHOD_422229_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52582_METHOD_422229_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52582) == 0x10, "Type_52582 size mismatch");
UNITYSDK_DIAG_POP
