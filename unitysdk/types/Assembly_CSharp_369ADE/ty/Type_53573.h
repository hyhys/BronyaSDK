#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53573_METHOD_512325_OFFSET UNITYSDK_OFFSET(0x16314A70)
#define TYPE_53573_METHOD_512326_OFFSET UNITYSDK_OFFSET(0x16314820)
#define TYPE_53573_METHOD_512327_OFFSET UNITYSDK_OFFSET(0x16314420)

namespace offsets {
struct Type_53573_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512325 = 0x16314A70u;
    static constexpr ::std::uintptr_t kRva_Method_512326 = 0x16314820u;
    static constexpr ::std::uintptr_t kRva_Method_512327 = 0x16314420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53573_TypeDefinitionIndex = 53573u;
#pragma pack(push, 1)
class Type_53573 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512325 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512325 { static constexpr ::std::uintptr_t rva = 0x16314A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512325"; using Fn = Fn_Method_512325; };
    ::System::Void Method_512325(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53573_METHOD_512325_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53573_METHOD_512325_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512326 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512326 { static constexpr ::std::uintptr_t rva = 0x16314820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512326"; using Fn = Fn_Method_512326; };
    static ::System::Void Method_512326(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53573_METHOD_512326_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53573_METHOD_512326_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512327 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512327 { static constexpr ::std::uintptr_t rva = 0x16314420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512327"; using Fn = Fn_Method_512327; };
    static ::System::Int32 Method_512327(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53573_METHOD_512327_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53573_METHOD_512327_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53573) == 0x10, "Type_53573 size mismatch");
UNITYSDK_DIAG_POP
