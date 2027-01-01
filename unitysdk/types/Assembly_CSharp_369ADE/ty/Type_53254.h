#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53254_METHOD_511368_OFFSET UNITYSDK_OFFSET(0x16252190)
#define TYPE_53254_METHOD_511369_OFFSET UNITYSDK_OFFSET(0x16251F40)
#define TYPE_53254_METHOD_511370_OFFSET UNITYSDK_OFFSET(0x16251B40)

namespace offsets {
struct Type_53254_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511368 = 0x16252190u;
    static constexpr ::std::uintptr_t kRva_Method_511369 = 0x16251F40u;
    static constexpr ::std::uintptr_t kRva_Method_511370 = 0x16251B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53254_TypeDefinitionIndex = 53254u;
#pragma pack(push, 1)
class Type_53254 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511368 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511368 { static constexpr ::std::uintptr_t rva = 0x16252190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511368"; using Fn = Fn_Method_511368; };
    ::System::Void Method_511368(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53254_METHOD_511368_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53254_METHOD_511368_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511369 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511369 { static constexpr ::std::uintptr_t rva = 0x16251F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511369"; using Fn = Fn_Method_511369; };
    static ::System::Void Method_511369(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53254_METHOD_511369_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53254_METHOD_511369_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511370 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511370 { static constexpr ::std::uintptr_t rva = 0x16251B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511370"; using Fn = Fn_Method_511370; };
    static ::System::Int32 Method_511370(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53254_METHOD_511370_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53254_METHOD_511370_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53254) == 0x10, "Type_53254 size mismatch");
UNITYSDK_DIAG_POP
