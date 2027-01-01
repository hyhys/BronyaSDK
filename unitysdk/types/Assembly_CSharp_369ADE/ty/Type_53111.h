#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53111_METHOD_510939_OFFSET UNITYSDK_OFFSET(0x162196A0)
#define TYPE_53111_METHOD_510940_OFFSET UNITYSDK_OFFSET(0x16219450)
#define TYPE_53111_METHOD_510941_OFFSET UNITYSDK_OFFSET(0x16219050)

namespace offsets {
struct Type_53111_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53111u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510939 = 0x162196A0u;
    static constexpr ::std::uintptr_t kRva_Method_510940 = 0x16219450u;
    static constexpr ::std::uintptr_t kRva_Method_510941 = 0x16219050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53111_TypeDefinitionIndex = 53111u;
#pragma pack(push, 1)
class Type_53111 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510939 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510939 { static constexpr ::std::uintptr_t rva = 0x162196A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510939"; using Fn = Fn_Method_510939; };
    ::System::Void Method_510939(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53111_METHOD_510939_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53111_METHOD_510939_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510940 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510940 { static constexpr ::std::uintptr_t rva = 0x16219450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510940"; using Fn = Fn_Method_510940; };
    static ::System::Void Method_510940(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53111_METHOD_510940_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53111_METHOD_510940_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510941 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510941 { static constexpr ::std::uintptr_t rva = 0x16219050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510941"; using Fn = Fn_Method_510941; };
    static ::System::Int32 Method_510941(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53111_METHOD_510941_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53111_METHOD_510941_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53111) == 0x10, "Type_53111 size mismatch");
UNITYSDK_DIAG_POP
