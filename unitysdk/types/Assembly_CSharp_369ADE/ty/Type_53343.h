#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53343_METHOD_511635_OFFSET UNITYSDK_OFFSET(0x16275690)
#define TYPE_53343_METHOD_511636_OFFSET UNITYSDK_OFFSET(0x16275440)
#define TYPE_53343_METHOD_511637_OFFSET UNITYSDK_OFFSET(0x16275040)

namespace offsets {
struct Type_53343_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511635 = 0x16275690u;
    static constexpr ::std::uintptr_t kRva_Method_511636 = 0x16275440u;
    static constexpr ::std::uintptr_t kRva_Method_511637 = 0x16275040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53343_TypeDefinitionIndex = 53343u;
#pragma pack(push, 1)
class Type_53343 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511635 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511635 { static constexpr ::std::uintptr_t rva = 0x16275690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511635"; using Fn = Fn_Method_511635; };
    ::System::Void Method_511635(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53343_METHOD_511635_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53343_METHOD_511635_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511636 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511636 { static constexpr ::std::uintptr_t rva = 0x16275440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511636"; using Fn = Fn_Method_511636; };
    static ::System::Void Method_511636(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53343_METHOD_511636_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53343_METHOD_511636_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511637 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511637 { static constexpr ::std::uintptr_t rva = 0x16275040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511637"; using Fn = Fn_Method_511637; };
    static ::System::Int32 Method_511637(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53343_METHOD_511637_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53343_METHOD_511637_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53343) == 0x10, "Type_53343 size mismatch");
UNITYSDK_DIAG_POP
