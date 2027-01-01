#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52575_METHOD_422206_OFFSET UNITYSDK_OFFSET(0xCB9BAC0)
#define TYPE_52575_METHOD_422207_OFFSET UNITYSDK_OFFSET(0xCB9B830)
#define TYPE_52575_METHOD_422208_OFFSET UNITYSDK_OFFSET(0xCB9B400)

namespace offsets {
struct Type_52575_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52575u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422206 = 0xCB9BAC0u;
    static constexpr ::std::uintptr_t kRva_Method_422207 = 0xCB9B830u;
    static constexpr ::std::uintptr_t kRva_Method_422208 = 0xCB9B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52575_TypeDefinitionIndex = 52575u;
#pragma pack(push, 1)
class Type_52575 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422206 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422206 { static constexpr ::std::uintptr_t rva = 0xCB9BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422206"; using Fn = Fn_Method_422206; };
    ::System::Void Method_422206(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52575_METHOD_422206_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52575_METHOD_422206_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422207 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422207 { static constexpr ::std::uintptr_t rva = 0xCB9B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422207"; using Fn = Fn_Method_422207; };
    static ::System::Void Method_422207(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52575_METHOD_422207_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52575_METHOD_422207_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422208 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422208 { static constexpr ::std::uintptr_t rva = 0xCB9B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422208"; using Fn = Fn_Method_422208; };
    static ::System::Int32 Method_422208(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52575_METHOD_422208_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52575_METHOD_422208_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52575) == 0x10, "Type_52575 size mismatch");
UNITYSDK_DIAG_POP
