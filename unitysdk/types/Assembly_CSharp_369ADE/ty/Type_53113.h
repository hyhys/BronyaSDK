#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53113_METHOD_510945_OFFSET UNITYSDK_OFFSET(0x1621A360)
#define TYPE_53113_METHOD_510946_OFFSET UNITYSDK_OFFSET(0x1621A110)
#define TYPE_53113_METHOD_510947_OFFSET UNITYSDK_OFFSET(0x16219D10)

namespace offsets {
struct Type_53113_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510945 = 0x1621A360u;
    static constexpr ::std::uintptr_t kRva_Method_510946 = 0x1621A110u;
    static constexpr ::std::uintptr_t kRva_Method_510947 = 0x16219D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53113_TypeDefinitionIndex = 53113u;
#pragma pack(push, 1)
class Type_53113 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510945 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510945 { static constexpr ::std::uintptr_t rva = 0x1621A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510945"; using Fn = Fn_Method_510945; };
    ::System::Void Method_510945(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53113_METHOD_510945_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53113_METHOD_510945_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510946 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510946 { static constexpr ::std::uintptr_t rva = 0x1621A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510946"; using Fn = Fn_Method_510946; };
    static ::System::Void Method_510946(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53113_METHOD_510946_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53113_METHOD_510946_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510947 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510947 { static constexpr ::std::uintptr_t rva = 0x16219D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510947"; using Fn = Fn_Method_510947; };
    static ::System::Int32 Method_510947(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53113_METHOD_510947_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53113_METHOD_510947_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53113) == 0x10, "Type_53113 size mismatch");
UNITYSDK_DIAG_POP
