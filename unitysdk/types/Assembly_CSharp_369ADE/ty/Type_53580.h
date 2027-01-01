#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53580_METHOD_512346_OFFSET UNITYSDK_OFFSET(0x163176D0)
#define TYPE_53580_METHOD_512347_OFFSET UNITYSDK_OFFSET(0x16317480)
#define TYPE_53580_METHOD_512348_OFFSET UNITYSDK_OFFSET(0x16317080)

namespace offsets {
struct Type_53580_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512346 = 0x163176D0u;
    static constexpr ::std::uintptr_t kRva_Method_512347 = 0x16317480u;
    static constexpr ::std::uintptr_t kRva_Method_512348 = 0x16317080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53580_TypeDefinitionIndex = 53580u;
#pragma pack(push, 1)
class Type_53580 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512346 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512346 { static constexpr ::std::uintptr_t rva = 0x163176D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512346"; using Fn = Fn_Method_512346; };
    ::System::Void Method_512346(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53580_METHOD_512346_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53580_METHOD_512346_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512347 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512347 { static constexpr ::std::uintptr_t rva = 0x16317480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512347"; using Fn = Fn_Method_512347; };
    static ::System::Void Method_512347(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53580_METHOD_512347_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53580_METHOD_512347_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512348 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512348 { static constexpr ::std::uintptr_t rva = 0x16317080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512348"; using Fn = Fn_Method_512348; };
    static ::System::Int32 Method_512348(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53580_METHOD_512348_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53580_METHOD_512348_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53580) == 0x10, "Type_53580 size mismatch");
UNITYSDK_DIAG_POP
