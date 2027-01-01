#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53837_METHOD_513133_OFFSET UNITYSDK_OFFSET(0x16383E50)
#define TYPE_53837_METHOD_513134_OFFSET UNITYSDK_OFFSET(0x16383C20)
#define TYPE_53837_METHOD_513135_OFFSET UNITYSDK_OFFSET(0x16383820)

namespace offsets {
struct Type_53837_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513133 = 0x16383E50u;
    static constexpr ::std::uintptr_t kRva_Method_513134 = 0x16383C20u;
    static constexpr ::std::uintptr_t kRva_Method_513135 = 0x16383820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53837_TypeDefinitionIndex = 53837u;
#pragma pack(push, 1)
class Type_53837 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513133 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513133 { static constexpr ::std::uintptr_t rva = 0x16383E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513133"; using Fn = Fn_Method_513133; };
    ::System::Void Method_513133(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53837_METHOD_513133_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53837_METHOD_513133_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513134 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513134 { static constexpr ::std::uintptr_t rva = 0x16383C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513134"; using Fn = Fn_Method_513134; };
    static ::System::Void Method_513134(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53837_METHOD_513134_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53837_METHOD_513134_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513135 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513135 { static constexpr ::std::uintptr_t rva = 0x16383820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513135"; using Fn = Fn_Method_513135; };
    static ::System::Int32 Method_513135(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53837_METHOD_513135_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53837_METHOD_513135_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53837) == 0x10, "Type_53837 size mismatch");
UNITYSDK_DIAG_POP
