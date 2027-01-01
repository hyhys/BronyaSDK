#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53284_METHOD_511458_OFFSET UNITYSDK_OFFSET(0x1625DF50)
#define TYPE_53284_METHOD_511459_OFFSET UNITYSDK_OFFSET(0x1625DD00)
#define TYPE_53284_METHOD_511460_OFFSET UNITYSDK_OFFSET(0x1625D900)

namespace offsets {
struct Type_53284_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53284u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511458 = 0x1625DF50u;
    static constexpr ::std::uintptr_t kRva_Method_511459 = 0x1625DD00u;
    static constexpr ::std::uintptr_t kRva_Method_511460 = 0x1625D900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53284_TypeDefinitionIndex = 53284u;
#pragma pack(push, 1)
class Type_53284 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511458 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511458 { static constexpr ::std::uintptr_t rva = 0x1625DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511458"; using Fn = Fn_Method_511458; };
    ::System::Void Method_511458(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53284_METHOD_511458_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53284_METHOD_511458_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511459 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511459 { static constexpr ::std::uintptr_t rva = 0x1625DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511459"; using Fn = Fn_Method_511459; };
    static ::System::Void Method_511459(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53284_METHOD_511459_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53284_METHOD_511459_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511460 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511460 { static constexpr ::std::uintptr_t rva = 0x1625D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511460"; using Fn = Fn_Method_511460; };
    static ::System::Int32 Method_511460(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53284_METHOD_511460_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53284_METHOD_511460_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53284) == 0x10, "Type_53284 size mismatch");
UNITYSDK_DIAG_POP
