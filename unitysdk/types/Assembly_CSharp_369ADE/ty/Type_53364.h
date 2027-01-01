#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53364_METHOD_511698_OFFSET UNITYSDK_OFFSET(0x1627DB90)
#define TYPE_53364_METHOD_511699_OFFSET UNITYSDK_OFFSET(0x1627D940)
#define TYPE_53364_METHOD_511700_OFFSET UNITYSDK_OFFSET(0x1627D540)

namespace offsets {
struct Type_53364_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53364u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511698 = 0x1627DB90u;
    static constexpr ::std::uintptr_t kRva_Method_511699 = 0x1627D940u;
    static constexpr ::std::uintptr_t kRva_Method_511700 = 0x1627D540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53364_TypeDefinitionIndex = 53364u;
#pragma pack(push, 1)
class Type_53364 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511698 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511698 { static constexpr ::std::uintptr_t rva = 0x1627DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511698"; using Fn = Fn_Method_511698; };
    ::System::Void Method_511698(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53364_METHOD_511698_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53364_METHOD_511698_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511699 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511699 { static constexpr ::std::uintptr_t rva = 0x1627D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511699"; using Fn = Fn_Method_511699; };
    static ::System::Void Method_511699(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53364_METHOD_511699_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53364_METHOD_511699_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511700 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511700 { static constexpr ::std::uintptr_t rva = 0x1627D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511700"; using Fn = Fn_Method_511700; };
    static ::System::Int32 Method_511700(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53364_METHOD_511700_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53364_METHOD_511700_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53364) == 0x10, "Type_53364 size mismatch");
UNITYSDK_DIAG_POP
