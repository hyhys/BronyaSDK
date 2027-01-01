#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53270_METHOD_511416_OFFSET UNITYSDK_OFFSET(0x162586D0)
#define TYPE_53270_METHOD_511417_OFFSET UNITYSDK_OFFSET(0x16258480)
#define TYPE_53270_METHOD_511418_OFFSET UNITYSDK_OFFSET(0x16258080)

namespace offsets {
struct Type_53270_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511416 = 0x162586D0u;
    static constexpr ::std::uintptr_t kRva_Method_511417 = 0x16258480u;
    static constexpr ::std::uintptr_t kRva_Method_511418 = 0x16258080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53270_TypeDefinitionIndex = 53270u;
#pragma pack(push, 1)
class Type_53270 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511416 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511416 { static constexpr ::std::uintptr_t rva = 0x162586D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511416"; using Fn = Fn_Method_511416; };
    ::System::Void Method_511416(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53270_METHOD_511416_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53270_METHOD_511416_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511417 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511417 { static constexpr ::std::uintptr_t rva = 0x16258480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511417"; using Fn = Fn_Method_511417; };
    static ::System::Void Method_511417(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53270_METHOD_511417_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53270_METHOD_511417_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511418 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511418 { static constexpr ::std::uintptr_t rva = 0x16258080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511418"; using Fn = Fn_Method_511418; };
    static ::System::Int32 Method_511418(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53270_METHOD_511418_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53270_METHOD_511418_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53270) == 0x10, "Type_53270 size mismatch");
UNITYSDK_DIAG_POP
