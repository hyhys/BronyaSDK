#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53712_METHOD_512742_OFFSET UNITYSDK_OFFSET(0x1634BB10)
#define TYPE_53712_METHOD_512743_OFFSET UNITYSDK_OFFSET(0x1634B8E0)
#define TYPE_53712_METHOD_512744_OFFSET UNITYSDK_OFFSET(0x1634B4E0)

namespace offsets {
struct Type_53712_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53712u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512742 = 0x1634BB10u;
    static constexpr ::std::uintptr_t kRva_Method_512743 = 0x1634B8E0u;
    static constexpr ::std::uintptr_t kRva_Method_512744 = 0x1634B4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53712_TypeDefinitionIndex = 53712u;
#pragma pack(push, 1)
class Type_53712 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512742 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512742 { static constexpr ::std::uintptr_t rva = 0x1634BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512742"; using Fn = Fn_Method_512742; };
    ::System::Void Method_512742(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53712_METHOD_512742_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53712_METHOD_512742_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512743 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512743 { static constexpr ::std::uintptr_t rva = 0x1634B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512743"; using Fn = Fn_Method_512743; };
    static ::System::Void Method_512743(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53712_METHOD_512743_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53712_METHOD_512743_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512744 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512744 { static constexpr ::std::uintptr_t rva = 0x1634B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512744"; using Fn = Fn_Method_512744; };
    static ::System::Int32 Method_512744(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53712_METHOD_512744_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53712_METHOD_512744_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53712) == 0x10, "Type_53712 size mismatch");
UNITYSDK_DIAG_POP
