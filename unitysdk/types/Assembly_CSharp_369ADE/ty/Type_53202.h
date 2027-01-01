#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53202_METHOD_511212_OFFSET UNITYSDK_OFFSET(0x1623D880)
#define TYPE_53202_METHOD_511213_OFFSET UNITYSDK_OFFSET(0x1623D650)
#define TYPE_53202_METHOD_511214_OFFSET UNITYSDK_OFFSET(0x1623D250)

namespace offsets {
struct Type_53202_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53202u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511212 = 0x1623D880u;
    static constexpr ::std::uintptr_t kRva_Method_511213 = 0x1623D650u;
    static constexpr ::std::uintptr_t kRva_Method_511214 = 0x1623D250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53202_TypeDefinitionIndex = 53202u;
#pragma pack(push, 1)
class Type_53202 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511212 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511212 { static constexpr ::std::uintptr_t rva = 0x1623D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511212"; using Fn = Fn_Method_511212; };
    ::System::Void Method_511212(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53202_METHOD_511212_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53202_METHOD_511212_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511213 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511213 { static constexpr ::std::uintptr_t rva = 0x1623D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511213"; using Fn = Fn_Method_511213; };
    static ::System::Void Method_511213(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53202_METHOD_511213_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53202_METHOD_511213_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511214 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511214 { static constexpr ::std::uintptr_t rva = 0x1623D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511214"; using Fn = Fn_Method_511214; };
    static ::System::Int32 Method_511214(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53202_METHOD_511214_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53202_METHOD_511214_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53202) == 0x10, "Type_53202 size mismatch");
UNITYSDK_DIAG_POP
