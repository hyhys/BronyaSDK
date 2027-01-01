#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53153_METHOD_511065_OFFSET UNITYSDK_OFFSET(0x1622A140)
#define TYPE_53153_METHOD_511066_OFFSET UNITYSDK_OFFSET(0x16229EF0)
#define TYPE_53153_METHOD_511067_OFFSET UNITYSDK_OFFSET(0x16229AF0)

namespace offsets {
struct Type_53153_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53153u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511065 = 0x1622A140u;
    static constexpr ::std::uintptr_t kRva_Method_511066 = 0x16229EF0u;
    static constexpr ::std::uintptr_t kRva_Method_511067 = 0x16229AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53153_TypeDefinitionIndex = 53153u;
#pragma pack(push, 1)
class Type_53153 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511065 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511065 { static constexpr ::std::uintptr_t rva = 0x1622A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511065"; using Fn = Fn_Method_511065; };
    ::System::Void Method_511065(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53153_METHOD_511065_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53153_METHOD_511065_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511066 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511066 { static constexpr ::std::uintptr_t rva = 0x16229EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511066"; using Fn = Fn_Method_511066; };
    static ::System::Void Method_511066(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53153_METHOD_511066_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53153_METHOD_511066_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511067 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511067 { static constexpr ::std::uintptr_t rva = 0x16229AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511067"; using Fn = Fn_Method_511067; };
    static ::System::Int32 Method_511067(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53153_METHOD_511067_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53153_METHOD_511067_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53153) == 0x10, "Type_53153 size mismatch");
UNITYSDK_DIAG_POP
