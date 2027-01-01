#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53328_METHOD_511590_OFFSET UNITYSDK_OFFSET(0x1626F750)
#define TYPE_53328_METHOD_511591_OFFSET UNITYSDK_OFFSET(0x1626F500)
#define TYPE_53328_METHOD_511592_OFFSET UNITYSDK_OFFSET(0x1626F100)

namespace offsets {
struct Type_53328_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53328u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511590 = 0x1626F750u;
    static constexpr ::std::uintptr_t kRva_Method_511591 = 0x1626F500u;
    static constexpr ::std::uintptr_t kRva_Method_511592 = 0x1626F100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53328_TypeDefinitionIndex = 53328u;
#pragma pack(push, 1)
class Type_53328 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511590 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511590 { static constexpr ::std::uintptr_t rva = 0x1626F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511590"; using Fn = Fn_Method_511590; };
    ::System::Void Method_511590(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53328_METHOD_511590_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53328_METHOD_511590_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511591 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511591 { static constexpr ::std::uintptr_t rva = 0x1626F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511591"; using Fn = Fn_Method_511591; };
    static ::System::Void Method_511591(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53328_METHOD_511591_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53328_METHOD_511591_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511592 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511592 { static constexpr ::std::uintptr_t rva = 0x1626F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511592"; using Fn = Fn_Method_511592; };
    static ::System::Int32 Method_511592(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53328_METHOD_511592_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53328_METHOD_511592_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53328) == 0x10, "Type_53328 size mismatch");
UNITYSDK_DIAG_POP
