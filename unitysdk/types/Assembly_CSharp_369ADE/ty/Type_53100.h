#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53100_METHOD_510906_OFFSET UNITYSDK_OFFSET(0x16215120)
#define TYPE_53100_METHOD_510907_OFFSET UNITYSDK_OFFSET(0x16214ED0)
#define TYPE_53100_METHOD_510908_OFFSET UNITYSDK_OFFSET(0x16214AD0)

namespace offsets {
struct Type_53100_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510906 = 0x16215120u;
    static constexpr ::std::uintptr_t kRva_Method_510907 = 0x16214ED0u;
    static constexpr ::std::uintptr_t kRva_Method_510908 = 0x16214AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53100_TypeDefinitionIndex = 53100u;
#pragma pack(push, 1)
class Type_53100 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510906 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510906 { static constexpr ::std::uintptr_t rva = 0x16215120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510906"; using Fn = Fn_Method_510906; };
    ::System::Void Method_510906(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53100_METHOD_510906_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53100_METHOD_510906_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510907 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510907 { static constexpr ::std::uintptr_t rva = 0x16214ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510907"; using Fn = Fn_Method_510907; };
    static ::System::Void Method_510907(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53100_METHOD_510907_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53100_METHOD_510907_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510908 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510908 { static constexpr ::std::uintptr_t rva = 0x16214AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510908"; using Fn = Fn_Method_510908; };
    static ::System::Int32 Method_510908(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53100_METHOD_510908_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53100_METHOD_510908_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53100) == 0x10, "Type_53100 size mismatch");
UNITYSDK_DIAG_POP
