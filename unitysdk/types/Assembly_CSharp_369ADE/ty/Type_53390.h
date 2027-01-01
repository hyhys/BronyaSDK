#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53390_METHOD_511776_OFFSET UNITYSDK_OFFSET(0x162880F0)
#define TYPE_53390_METHOD_511777_OFFSET UNITYSDK_OFFSET(0x16287EA0)
#define TYPE_53390_METHOD_511778_OFFSET UNITYSDK_OFFSET(0x16287AA0)

namespace offsets {
struct Type_53390_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511776 = 0x162880F0u;
    static constexpr ::std::uintptr_t kRva_Method_511777 = 0x16287EA0u;
    static constexpr ::std::uintptr_t kRva_Method_511778 = 0x16287AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53390_TypeDefinitionIndex = 53390u;
#pragma pack(push, 1)
class Type_53390 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511776 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511776 { static constexpr ::std::uintptr_t rva = 0x162880F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511776"; using Fn = Fn_Method_511776; };
    ::System::Void Method_511776(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53390_METHOD_511776_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53390_METHOD_511776_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511777 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511777 { static constexpr ::std::uintptr_t rva = 0x16287EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511777"; using Fn = Fn_Method_511777; };
    static ::System::Void Method_511777(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53390_METHOD_511777_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53390_METHOD_511777_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511778 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511778 { static constexpr ::std::uintptr_t rva = 0x16287AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511778"; using Fn = Fn_Method_511778; };
    static ::System::Int32 Method_511778(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53390_METHOD_511778_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53390_METHOD_511778_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53390) == 0x10, "Type_53390 size mismatch");
UNITYSDK_DIAG_POP
