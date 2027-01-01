#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52495_METHOD_421966_OFFSET UNITYSDK_OFFSET(0xC6560D0)
#define TYPE_52495_METHOD_421967_OFFSET UNITYSDK_OFFSET(0xC655E40)
#define TYPE_52495_METHOD_421968_OFFSET UNITYSDK_OFFSET(0xC655A10)

namespace offsets {
struct Type_52495_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52495u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421966 = 0xC6560D0u;
    static constexpr ::std::uintptr_t kRva_Method_421967 = 0xC655E40u;
    static constexpr ::std::uintptr_t kRva_Method_421968 = 0xC655A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52495_TypeDefinitionIndex = 52495u;
#pragma pack(push, 1)
class Type_52495 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421966 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421966 { static constexpr ::std::uintptr_t rva = 0xC6560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421966"; using Fn = Fn_Method_421966; };
    ::System::Void Method_421966(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52495_METHOD_421966_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52495_METHOD_421966_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421967 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421967 { static constexpr ::std::uintptr_t rva = 0xC655E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421967"; using Fn = Fn_Method_421967; };
    static ::System::Void Method_421967(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52495_METHOD_421967_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52495_METHOD_421967_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421968 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421968 { static constexpr ::std::uintptr_t rva = 0xC655A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421968"; using Fn = Fn_Method_421968; };
    static ::System::Int32 Method_421968(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52495_METHOD_421968_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52495_METHOD_421968_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52495) == 0x10, "Type_52495 size mismatch");
UNITYSDK_DIAG_POP
