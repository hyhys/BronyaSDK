#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53412_METHOD_511842_OFFSET UNITYSDK_OFFSET(0x16290CF0)
#define TYPE_53412_METHOD_511843_OFFSET UNITYSDK_OFFSET(0x16290AA0)
#define TYPE_53412_METHOD_511844_OFFSET UNITYSDK_OFFSET(0x162906A0)

namespace offsets {
struct Type_53412_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511842 = 0x16290CF0u;
    static constexpr ::std::uintptr_t kRva_Method_511843 = 0x16290AA0u;
    static constexpr ::std::uintptr_t kRva_Method_511844 = 0x162906A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53412_TypeDefinitionIndex = 53412u;
#pragma pack(push, 1)
class Type_53412 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511842 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511842 { static constexpr ::std::uintptr_t rva = 0x16290CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511842"; using Fn = Fn_Method_511842; };
    ::System::Void Method_511842(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53412_METHOD_511842_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53412_METHOD_511842_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511843 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511843 { static constexpr ::std::uintptr_t rva = 0x16290AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511843"; using Fn = Fn_Method_511843; };
    static ::System::Void Method_511843(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53412_METHOD_511843_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53412_METHOD_511843_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511844 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511844 { static constexpr ::std::uintptr_t rva = 0x162906A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511844"; using Fn = Fn_Method_511844; };
    static ::System::Int32 Method_511844(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53412_METHOD_511844_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53412_METHOD_511844_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53412) == 0x10, "Type_53412 size mismatch");
UNITYSDK_DIAG_POP
