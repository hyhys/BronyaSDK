#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53508_METHOD_512130_OFFSET UNITYSDK_OFFSET(0x162B6E80)
#define TYPE_53508_METHOD_512131_OFFSET UNITYSDK_OFFSET(0x162B6C30)
#define TYPE_53508_METHOD_512132_OFFSET UNITYSDK_OFFSET(0x162B6830)

namespace offsets {
struct Type_53508_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53508u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512130 = 0x162B6E80u;
    static constexpr ::std::uintptr_t kRva_Method_512131 = 0x162B6C30u;
    static constexpr ::std::uintptr_t kRva_Method_512132 = 0x162B6830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53508_TypeDefinitionIndex = 53508u;
#pragma pack(push, 1)
class Type_53508 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512130 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512130 { static constexpr ::std::uintptr_t rva = 0x162B6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512130"; using Fn = Fn_Method_512130; };
    ::System::Void Method_512130(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53508_METHOD_512130_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53508_METHOD_512130_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512131 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512131 { static constexpr ::std::uintptr_t rva = 0x162B6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512131"; using Fn = Fn_Method_512131; };
    static ::System::Void Method_512131(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53508_METHOD_512131_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53508_METHOD_512131_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512132 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512132 { static constexpr ::std::uintptr_t rva = 0x162B6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512132"; using Fn = Fn_Method_512132; };
    static ::System::Int32 Method_512132(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53508_METHOD_512132_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53508_METHOD_512132_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53508) == 0x10, "Type_53508 size mismatch");
UNITYSDK_DIAG_POP
