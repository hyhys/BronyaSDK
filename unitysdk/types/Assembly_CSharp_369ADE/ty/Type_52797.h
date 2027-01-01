#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52797_METHOD_509949_OFFSET UNITYSDK_OFFSET(0x1618D7E0)
#define TYPE_52797_METHOD_509950_OFFSET UNITYSDK_OFFSET(0x1618D590)
#define TYPE_52797_METHOD_509951_OFFSET UNITYSDK_OFFSET(0x1618D190)

namespace offsets {
struct Type_52797_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509949 = 0x1618D7E0u;
    static constexpr ::std::uintptr_t kRva_Method_509950 = 0x1618D590u;
    static constexpr ::std::uintptr_t kRva_Method_509951 = 0x1618D190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52797_TypeDefinitionIndex = 52797u;
#pragma pack(push, 1)
class Type_52797 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509949 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509949 { static constexpr ::std::uintptr_t rva = 0x1618D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509949"; using Fn = Fn_Method_509949; };
    ::System::Void Method_509949(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52797_METHOD_509949_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52797_METHOD_509949_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509950 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509950 { static constexpr ::std::uintptr_t rva = 0x1618D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509950"; using Fn = Fn_Method_509950; };
    static ::System::Void Method_509950(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52797_METHOD_509950_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52797_METHOD_509950_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509951 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509951 { static constexpr ::std::uintptr_t rva = 0x1618D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509951"; using Fn = Fn_Method_509951; };
    static ::System::Int32 Method_509951(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52797_METHOD_509951_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52797_METHOD_509951_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52797) == 0x10, "Type_52797 size mismatch");
UNITYSDK_DIAG_POP
