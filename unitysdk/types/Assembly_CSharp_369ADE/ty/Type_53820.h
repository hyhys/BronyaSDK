#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53820_METHOD_513082_OFFSET UNITYSDK_OFFSET(0x1637D2F0)
#define TYPE_53820_METHOD_513083_OFFSET UNITYSDK_OFFSET(0x1637D0C0)
#define TYPE_53820_METHOD_513084_OFFSET UNITYSDK_OFFSET(0x1637CCC0)

namespace offsets {
struct Type_53820_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513082 = 0x1637D2F0u;
    static constexpr ::std::uintptr_t kRva_Method_513083 = 0x1637D0C0u;
    static constexpr ::std::uintptr_t kRva_Method_513084 = 0x1637CCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53820_TypeDefinitionIndex = 53820u;
#pragma pack(push, 1)
class Type_53820 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513082 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513082 { static constexpr ::std::uintptr_t rva = 0x1637D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513082"; using Fn = Fn_Method_513082; };
    ::System::Void Method_513082(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53820_METHOD_513082_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53820_METHOD_513082_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513083 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513083 { static constexpr ::std::uintptr_t rva = 0x1637D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513083"; using Fn = Fn_Method_513083; };
    static ::System::Void Method_513083(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53820_METHOD_513083_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53820_METHOD_513083_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513084 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513084 { static constexpr ::std::uintptr_t rva = 0x1637CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513084"; using Fn = Fn_Method_513084; };
    static ::System::Int32 Method_513084(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53820_METHOD_513084_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53820_METHOD_513084_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53820) == 0x10, "Type_53820 size mismatch");
UNITYSDK_DIAG_POP
