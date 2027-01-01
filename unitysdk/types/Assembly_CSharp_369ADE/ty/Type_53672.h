#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53672_METHOD_512622_OFFSET UNITYSDK_OFFSET(0x1633BE50)
#define TYPE_53672_METHOD_512623_OFFSET UNITYSDK_OFFSET(0x1633BC20)
#define TYPE_53672_METHOD_512624_OFFSET UNITYSDK_OFFSET(0x1633B820)

namespace offsets {
struct Type_53672_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512622 = 0x1633BE50u;
    static constexpr ::std::uintptr_t kRva_Method_512623 = 0x1633BC20u;
    static constexpr ::std::uintptr_t kRva_Method_512624 = 0x1633B820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53672_TypeDefinitionIndex = 53672u;
#pragma pack(push, 1)
class Type_53672 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512622 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512622 { static constexpr ::std::uintptr_t rva = 0x1633BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512622"; using Fn = Fn_Method_512622; };
    ::System::Void Method_512622(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53672_METHOD_512622_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53672_METHOD_512622_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512623 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512623 { static constexpr ::std::uintptr_t rva = 0x1633BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512623"; using Fn = Fn_Method_512623; };
    static ::System::Void Method_512623(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53672_METHOD_512623_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53672_METHOD_512623_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512624 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512624 { static constexpr ::std::uintptr_t rva = 0x1633B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512624"; using Fn = Fn_Method_512624; };
    static ::System::Int32 Method_512624(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53672_METHOD_512624_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53672_METHOD_512624_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53672) == 0x10, "Type_53672 size mismatch");
UNITYSDK_DIAG_POP
