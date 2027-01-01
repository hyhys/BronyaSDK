#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53159_METHOD_511083_OFFSET UNITYSDK_OFFSET(0x1622C740)
#define TYPE_53159_METHOD_511084_OFFSET UNITYSDK_OFFSET(0x1622C510)
#define TYPE_53159_METHOD_511085_OFFSET UNITYSDK_OFFSET(0x1622C110)

namespace offsets {
struct Type_53159_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511083 = 0x1622C740u;
    static constexpr ::std::uintptr_t kRva_Method_511084 = 0x1622C510u;
    static constexpr ::std::uintptr_t kRva_Method_511085 = 0x1622C110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53159_TypeDefinitionIndex = 53159u;
#pragma pack(push, 1)
class Type_53159 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511083 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511083 { static constexpr ::std::uintptr_t rva = 0x1622C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511083"; using Fn = Fn_Method_511083; };
    ::System::Void Method_511083(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53159_METHOD_511083_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53159_METHOD_511083_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511084 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511084 { static constexpr ::std::uintptr_t rva = 0x1622C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511084"; using Fn = Fn_Method_511084; };
    static ::System::Void Method_511084(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53159_METHOD_511084_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53159_METHOD_511084_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511085 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511085 { static constexpr ::std::uintptr_t rva = 0x1622C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511085"; using Fn = Fn_Method_511085; };
    static ::System::Int32 Method_511085(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53159_METHOD_511085_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53159_METHOD_511085_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53159) == 0x10, "Type_53159 size mismatch");
UNITYSDK_DIAG_POP
