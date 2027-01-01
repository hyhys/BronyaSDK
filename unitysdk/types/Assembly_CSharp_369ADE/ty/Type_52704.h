#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52704_METHOD_467814_OFFSET UNITYSDK_OFFSET(0xF55B260)
#define TYPE_52704_METHOD_467815_OFFSET UNITYSDK_OFFSET(0xF55AFD0)
#define TYPE_52704_METHOD_467816_OFFSET UNITYSDK_OFFSET(0xF55ABA0)

namespace offsets {
struct Type_52704_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467814 = 0xF55B260u;
    static constexpr ::std::uintptr_t kRva_Method_467815 = 0xF55AFD0u;
    static constexpr ::std::uintptr_t kRva_Method_467816 = 0xF55ABA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52704_TypeDefinitionIndex = 52704u;
#pragma pack(push, 1)
class Type_52704 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467814 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467814 { static constexpr ::std::uintptr_t rva = 0xF55B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467814"; using Fn = Fn_Method_467814; };
    ::System::Void Method_467814(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52704_METHOD_467814_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52704_METHOD_467814_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467815 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467815 { static constexpr ::std::uintptr_t rva = 0xF55AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467815"; using Fn = Fn_Method_467815; };
    static ::System::Void Method_467815(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52704_METHOD_467815_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52704_METHOD_467815_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467816 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467816 { static constexpr ::std::uintptr_t rva = 0xF55ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467816"; using Fn = Fn_Method_467816; };
    static ::System::Int32 Method_467816(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52704_METHOD_467816_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52704_METHOD_467816_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52704) == 0x10, "Type_52704 size mismatch");
UNITYSDK_DIAG_POP
