#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53610_METHOD_512436_OFFSET UNITYSDK_OFFSET(0x16323510)
#define TYPE_53610_METHOD_512437_OFFSET UNITYSDK_OFFSET(0x163232C0)
#define TYPE_53610_METHOD_512438_OFFSET UNITYSDK_OFFSET(0x16322EC0)

namespace offsets {
struct Type_53610_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512436 = 0x16323510u;
    static constexpr ::std::uintptr_t kRva_Method_512437 = 0x163232C0u;
    static constexpr ::std::uintptr_t kRva_Method_512438 = 0x16322EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53610_TypeDefinitionIndex = 53610u;
#pragma pack(push, 1)
class Type_53610 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512436 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512436 { static constexpr ::std::uintptr_t rva = 0x16323510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512436"; using Fn = Fn_Method_512436; };
    ::System::Void Method_512436(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53610_METHOD_512436_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53610_METHOD_512436_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512437 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512437 { static constexpr ::std::uintptr_t rva = 0x163232C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512437"; using Fn = Fn_Method_512437; };
    static ::System::Void Method_512437(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53610_METHOD_512437_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53610_METHOD_512437_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512438 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512438 { static constexpr ::std::uintptr_t rva = 0x16322EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512438"; using Fn = Fn_Method_512438; };
    static ::System::Int32 Method_512438(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53610_METHOD_512438_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53610_METHOD_512438_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53610) == 0x10, "Type_53610 size mismatch");
UNITYSDK_DIAG_POP
