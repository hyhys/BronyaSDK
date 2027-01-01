#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53239_METHOD_511323_OFFSET UNITYSDK_OFFSET(0x1624C270)
#define TYPE_53239_METHOD_511324_OFFSET UNITYSDK_OFFSET(0x1624C040)
#define TYPE_53239_METHOD_511325_OFFSET UNITYSDK_OFFSET(0x1624BC40)

namespace offsets {
struct Type_53239_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53239u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511323 = 0x1624C270u;
    static constexpr ::std::uintptr_t kRva_Method_511324 = 0x1624C040u;
    static constexpr ::std::uintptr_t kRva_Method_511325 = 0x1624BC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53239_TypeDefinitionIndex = 53239u;
#pragma pack(push, 1)
class Type_53239 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511323 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511323 { static constexpr ::std::uintptr_t rva = 0x1624C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511323"; using Fn = Fn_Method_511323; };
    ::System::Void Method_511323(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53239_METHOD_511323_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53239_METHOD_511323_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511324 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511324 { static constexpr ::std::uintptr_t rva = 0x1624C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511324"; using Fn = Fn_Method_511324; };
    static ::System::Void Method_511324(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53239_METHOD_511324_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53239_METHOD_511324_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511325 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511325 { static constexpr ::std::uintptr_t rva = 0x1624BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511325"; using Fn = Fn_Method_511325; };
    static ::System::Int32 Method_511325(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53239_METHOD_511325_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53239_METHOD_511325_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53239) == 0x10, "Type_53239 size mismatch");
UNITYSDK_DIAG_POP
