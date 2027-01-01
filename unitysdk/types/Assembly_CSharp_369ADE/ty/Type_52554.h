#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52554_METHOD_422143_OFFSET UNITYSDK_OFFSET(0xC675C30)
#define TYPE_52554_METHOD_422144_OFFSET UNITYSDK_OFFSET(0xC6759A0)
#define TYPE_52554_METHOD_422145_OFFSET UNITYSDK_OFFSET(0xC675570)

namespace offsets {
struct Type_52554_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52554u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422143 = 0xC675C30u;
    static constexpr ::std::uintptr_t kRva_Method_422144 = 0xC6759A0u;
    static constexpr ::std::uintptr_t kRva_Method_422145 = 0xC675570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52554_TypeDefinitionIndex = 52554u;
#pragma pack(push, 1)
class Type_52554 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422143 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422143 { static constexpr ::std::uintptr_t rva = 0xC675C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422143"; using Fn = Fn_Method_422143; };
    ::System::Void Method_422143(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52554_METHOD_422143_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52554_METHOD_422143_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422144 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422144 { static constexpr ::std::uintptr_t rva = 0xC6759A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422144"; using Fn = Fn_Method_422144; };
    static ::System::Void Method_422144(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52554_METHOD_422144_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52554_METHOD_422144_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422145 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422145 { static constexpr ::std::uintptr_t rva = 0xC675570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422145"; using Fn = Fn_Method_422145; };
    static ::System::Int32 Method_422145(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52554_METHOD_422145_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52554_METHOD_422145_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52554) == 0x10, "Type_52554 size mismatch");
UNITYSDK_DIAG_POP
