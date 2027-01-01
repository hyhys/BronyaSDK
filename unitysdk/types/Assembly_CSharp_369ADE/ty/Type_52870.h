#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52870_METHOD_510168_OFFSET UNITYSDK_OFFSET(0x161AA680)
#define TYPE_52870_METHOD_510169_OFFSET UNITYSDK_OFFSET(0x161AA430)
#define TYPE_52870_METHOD_510170_OFFSET UNITYSDK_OFFSET(0x161AA030)

namespace offsets {
struct Type_52870_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52870u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510168 = 0x161AA680u;
    static constexpr ::std::uintptr_t kRva_Method_510169 = 0x161AA430u;
    static constexpr ::std::uintptr_t kRva_Method_510170 = 0x161AA030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52870_TypeDefinitionIndex = 52870u;
#pragma pack(push, 1)
class Type_52870 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510168 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510168 { static constexpr ::std::uintptr_t rva = 0x161AA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510168"; using Fn = Fn_Method_510168; };
    ::System::Void Method_510168(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52870_METHOD_510168_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52870_METHOD_510168_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510169 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510169 { static constexpr ::std::uintptr_t rva = 0x161AA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510169"; using Fn = Fn_Method_510169; };
    static ::System::Void Method_510169(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52870_METHOD_510169_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52870_METHOD_510169_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510170 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510170 { static constexpr ::std::uintptr_t rva = 0x161AA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510170"; using Fn = Fn_Method_510170; };
    static ::System::Int32 Method_510170(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52870_METHOD_510170_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52870_METHOD_510170_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52870) == 0x10, "Type_52870 size mismatch");
UNITYSDK_DIAG_POP
