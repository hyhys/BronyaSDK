#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53736_METHOD_512814_OFFSET UNITYSDK_OFFSET(0x16355390)
#define TYPE_53736_METHOD_512815_OFFSET UNITYSDK_OFFSET(0x16355140)
#define TYPE_53736_METHOD_512816_OFFSET UNITYSDK_OFFSET(0x16354D40)

namespace offsets {
struct Type_53736_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53736u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512814 = 0x16355390u;
    static constexpr ::std::uintptr_t kRva_Method_512815 = 0x16355140u;
    static constexpr ::std::uintptr_t kRva_Method_512816 = 0x16354D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53736_TypeDefinitionIndex = 53736u;
#pragma pack(push, 1)
class Type_53736 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512814 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512814 { static constexpr ::std::uintptr_t rva = 0x16355390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512814"; using Fn = Fn_Method_512814; };
    ::System::Void Method_512814(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53736_METHOD_512814_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53736_METHOD_512814_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512815 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512815 { static constexpr ::std::uintptr_t rva = 0x16355140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512815"; using Fn = Fn_Method_512815; };
    static ::System::Void Method_512815(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53736_METHOD_512815_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53736_METHOD_512815_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512816 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512816 { static constexpr ::std::uintptr_t rva = 0x16354D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512816"; using Fn = Fn_Method_512816; };
    static ::System::Int32 Method_512816(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53736_METHOD_512816_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53736_METHOD_512816_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53736) == 0x10, "Type_53736 size mismatch");
UNITYSDK_DIAG_POP
