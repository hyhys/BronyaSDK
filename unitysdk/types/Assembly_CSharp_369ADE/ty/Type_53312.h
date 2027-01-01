#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53312_METHOD_511542_OFFSET UNITYSDK_OFFSET(0x16269170)
#define TYPE_53312_METHOD_511543_OFFSET UNITYSDK_OFFSET(0x16268F20)
#define TYPE_53312_METHOD_511544_OFFSET UNITYSDK_OFFSET(0x16268B20)

namespace offsets {
struct Type_53312_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511542 = 0x16269170u;
    static constexpr ::std::uintptr_t kRva_Method_511543 = 0x16268F20u;
    static constexpr ::std::uintptr_t kRva_Method_511544 = 0x16268B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53312_TypeDefinitionIndex = 53312u;
#pragma pack(push, 1)
class Type_53312 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511542 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511542 { static constexpr ::std::uintptr_t rva = 0x16269170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511542"; using Fn = Fn_Method_511542; };
    ::System::Void Method_511542(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53312_METHOD_511542_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53312_METHOD_511542_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511543 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511543 { static constexpr ::std::uintptr_t rva = 0x16268F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511543"; using Fn = Fn_Method_511543; };
    static ::System::Void Method_511543(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53312_METHOD_511543_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53312_METHOD_511543_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511544 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511544 { static constexpr ::std::uintptr_t rva = 0x16268B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511544"; using Fn = Fn_Method_511544; };
    static ::System::Int32 Method_511544(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53312_METHOD_511544_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53312_METHOD_511544_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53312) == 0x10, "Type_53312 size mismatch");
UNITYSDK_DIAG_POP
