#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53658_METHOD_512580_OFFSET UNITYSDK_OFFSET(0x163365B0)
#define TYPE_53658_METHOD_512581_OFFSET UNITYSDK_OFFSET(0x16336360)
#define TYPE_53658_METHOD_512582_OFFSET UNITYSDK_OFFSET(0x16335F60)

namespace offsets {
struct Type_53658_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53658u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512580 = 0x163365B0u;
    static constexpr ::std::uintptr_t kRva_Method_512581 = 0x16336360u;
    static constexpr ::std::uintptr_t kRva_Method_512582 = 0x16335F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53658_TypeDefinitionIndex = 53658u;
#pragma pack(push, 1)
class Type_53658 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512580 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512580 { static constexpr ::std::uintptr_t rva = 0x163365B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512580"; using Fn = Fn_Method_512580; };
    ::System::Void Method_512580(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53658_METHOD_512580_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53658_METHOD_512580_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512581 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512581 { static constexpr ::std::uintptr_t rva = 0x16336360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512581"; using Fn = Fn_Method_512581; };
    static ::System::Void Method_512581(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53658_METHOD_512581_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53658_METHOD_512581_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512582 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512582 { static constexpr ::std::uintptr_t rva = 0x16335F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512582"; using Fn = Fn_Method_512582; };
    static ::System::Int32 Method_512582(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53658_METHOD_512582_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53658_METHOD_512582_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53658) == 0x10, "Type_53658 size mismatch");
UNITYSDK_DIAG_POP
