#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53381_METHOD_511749_OFFSET UNITYSDK_OFFSET(0x16284790)
#define TYPE_53381_METHOD_511750_OFFSET UNITYSDK_OFFSET(0x16284540)
#define TYPE_53381_METHOD_511751_OFFSET UNITYSDK_OFFSET(0x16284140)

namespace offsets {
struct Type_53381_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511749 = 0x16284790u;
    static constexpr ::std::uintptr_t kRva_Method_511750 = 0x16284540u;
    static constexpr ::std::uintptr_t kRva_Method_511751 = 0x16284140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53381_TypeDefinitionIndex = 53381u;
#pragma pack(push, 1)
class Type_53381 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511749 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511749 { static constexpr ::std::uintptr_t rva = 0x16284790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511749"; using Fn = Fn_Method_511749; };
    ::System::Void Method_511749(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53381_METHOD_511749_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53381_METHOD_511749_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511750 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511750 { static constexpr ::std::uintptr_t rva = 0x16284540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511750"; using Fn = Fn_Method_511750; };
    static ::System::Void Method_511750(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53381_METHOD_511750_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53381_METHOD_511750_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511751 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511751 { static constexpr ::std::uintptr_t rva = 0x16284140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511751"; using Fn = Fn_Method_511751; };
    static ::System::Int32 Method_511751(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53381_METHOD_511751_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53381_METHOD_511751_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53381) == 0x10, "Type_53381 size mismatch");
UNITYSDK_DIAG_POP
