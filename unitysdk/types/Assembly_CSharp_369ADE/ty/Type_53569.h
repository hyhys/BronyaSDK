#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53569_METHOD_512313_OFFSET UNITYSDK_OFFSET(0x163130F0)
#define TYPE_53569_METHOD_512314_OFFSET UNITYSDK_OFFSET(0x16312EC0)
#define TYPE_53569_METHOD_512315_OFFSET UNITYSDK_OFFSET(0x16312AC0)

namespace offsets {
struct Type_53569_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53569u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512313 = 0x163130F0u;
    static constexpr ::std::uintptr_t kRva_Method_512314 = 0x16312EC0u;
    static constexpr ::std::uintptr_t kRva_Method_512315 = 0x16312AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53569_TypeDefinitionIndex = 53569u;
#pragma pack(push, 1)
class Type_53569 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512313 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512313 { static constexpr ::std::uintptr_t rva = 0x163130F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512313"; using Fn = Fn_Method_512313; };
    ::System::Void Method_512313(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53569_METHOD_512313_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53569_METHOD_512313_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512314 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512314 { static constexpr ::std::uintptr_t rva = 0x16312EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512314"; using Fn = Fn_Method_512314; };
    static ::System::Void Method_512314(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53569_METHOD_512314_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53569_METHOD_512314_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512315 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512315 { static constexpr ::std::uintptr_t rva = 0x16312AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512315"; using Fn = Fn_Method_512315; };
    static ::System::Int32 Method_512315(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53569_METHOD_512315_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53569_METHOD_512315_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53569) == 0x10, "Type_53569 size mismatch");
UNITYSDK_DIAG_POP
