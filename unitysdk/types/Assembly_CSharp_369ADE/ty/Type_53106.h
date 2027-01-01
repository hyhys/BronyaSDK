#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53106_METHOD_510924_OFFSET UNITYSDK_OFFSET(0x16217700)
#define TYPE_53106_METHOD_510925_OFFSET UNITYSDK_OFFSET(0x162174B0)
#define TYPE_53106_METHOD_510926_OFFSET UNITYSDK_OFFSET(0x162170B0)

namespace offsets {
struct Type_53106_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53106u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510924 = 0x16217700u;
    static constexpr ::std::uintptr_t kRva_Method_510925 = 0x162174B0u;
    static constexpr ::std::uintptr_t kRva_Method_510926 = 0x162170B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53106_TypeDefinitionIndex = 53106u;
#pragma pack(push, 1)
class Type_53106 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510924 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510924 { static constexpr ::std::uintptr_t rva = 0x16217700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510924"; using Fn = Fn_Method_510924; };
    ::System::Void Method_510924(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53106_METHOD_510924_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53106_METHOD_510924_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510925 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510925 { static constexpr ::std::uintptr_t rva = 0x162174B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510925"; using Fn = Fn_Method_510925; };
    static ::System::Void Method_510925(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53106_METHOD_510925_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53106_METHOD_510925_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510926 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510926 { static constexpr ::std::uintptr_t rva = 0x162170B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510926"; using Fn = Fn_Method_510926; };
    static ::System::Int32 Method_510926(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53106_METHOD_510926_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53106_METHOD_510926_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53106) == 0x10, "Type_53106 size mismatch");
UNITYSDK_DIAG_POP
