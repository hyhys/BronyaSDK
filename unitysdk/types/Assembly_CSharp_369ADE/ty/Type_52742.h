#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52742_METHOD_486588_OFFSET UNITYSDK_OFFSET(0x1617B3A0)
#define TYPE_52742_METHOD_486589_OFFSET UNITYSDK_OFFSET(0x1617B150)
#define TYPE_52742_METHOD_486590_OFFSET UNITYSDK_OFFSET(0x1617AD50)

namespace offsets {
struct Type_52742_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_486588 = 0x1617B3A0u;
    static constexpr ::std::uintptr_t kRva_Method_486589 = 0x1617B150u;
    static constexpr ::std::uintptr_t kRva_Method_486590 = 0x1617AD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52742_TypeDefinitionIndex = 52742u;
#pragma pack(push, 1)
class Type_52742 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_486588 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_486588 { static constexpr ::std::uintptr_t rva = 0x1617B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_486588"; using Fn = Fn_Method_486588; };
    ::System::Void Method_486588(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52742_METHOD_486588_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52742_METHOD_486588_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_486589 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_486589 { static constexpr ::std::uintptr_t rva = 0x1617B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_486589"; using Fn = Fn_Method_486589; };
    static ::System::Void Method_486589(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52742_METHOD_486589_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52742_METHOD_486589_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_486590 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_486590 { static constexpr ::std::uintptr_t rva = 0x1617AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_486590"; using Fn = Fn_Method_486590; };
    static ::System::Int32 Method_486590(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52742_METHOD_486590_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52742_METHOD_486590_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52742) == 0x10, "Type_52742 size mismatch");
UNITYSDK_DIAG_POP
