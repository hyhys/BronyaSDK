#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53714_METHOD_512748_OFFSET UNITYSDK_OFFSET(0x1634C7D0)
#define TYPE_53714_METHOD_512749_OFFSET UNITYSDK_OFFSET(0x1634C580)
#define TYPE_53714_METHOD_512750_OFFSET UNITYSDK_OFFSET(0x1634C180)

namespace offsets {
struct Type_53714_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53714u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512748 = 0x1634C7D0u;
    static constexpr ::std::uintptr_t kRva_Method_512749 = 0x1634C580u;
    static constexpr ::std::uintptr_t kRva_Method_512750 = 0x1634C180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53714_TypeDefinitionIndex = 53714u;
#pragma pack(push, 1)
class Type_53714 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512748 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512748 { static constexpr ::std::uintptr_t rva = 0x1634C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512748"; using Fn = Fn_Method_512748; };
    ::System::Void Method_512748(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53714_METHOD_512748_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53714_METHOD_512748_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512749 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512749 { static constexpr ::std::uintptr_t rva = 0x1634C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512749"; using Fn = Fn_Method_512749; };
    static ::System::Void Method_512749(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53714_METHOD_512749_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53714_METHOD_512749_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512750 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512750 { static constexpr ::std::uintptr_t rva = 0x1634C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512750"; using Fn = Fn_Method_512750; };
    static ::System::Int32 Method_512750(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53714_METHOD_512750_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53714_METHOD_512750_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53714) == 0x10, "Type_53714 size mismatch");
UNITYSDK_DIAG_POP
