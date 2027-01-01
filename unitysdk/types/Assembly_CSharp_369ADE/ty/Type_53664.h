#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53664_METHOD_512598_OFFSET UNITYSDK_OFFSET(0x16338BB0)
#define TYPE_53664_METHOD_512599_OFFSET UNITYSDK_OFFSET(0x16338960)
#define TYPE_53664_METHOD_512600_OFFSET UNITYSDK_OFFSET(0x16338560)

namespace offsets {
struct Type_53664_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53664u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512598 = 0x16338BB0u;
    static constexpr ::std::uintptr_t kRva_Method_512599 = 0x16338960u;
    static constexpr ::std::uintptr_t kRva_Method_512600 = 0x16338560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53664_TypeDefinitionIndex = 53664u;
#pragma pack(push, 1)
class Type_53664 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512598 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512598 { static constexpr ::std::uintptr_t rva = 0x16338BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512598"; using Fn = Fn_Method_512598; };
    ::System::Void Method_512598(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53664_METHOD_512598_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53664_METHOD_512598_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512599 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512599 { static constexpr ::std::uintptr_t rva = 0x16338960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512599"; using Fn = Fn_Method_512599; };
    static ::System::Void Method_512599(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53664_METHOD_512599_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53664_METHOD_512599_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512600 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512600 { static constexpr ::std::uintptr_t rva = 0x16338560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512600"; using Fn = Fn_Method_512600; };
    static ::System::Int32 Method_512600(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53664_METHOD_512600_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53664_METHOD_512600_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53664) == 0x10, "Type_53664 size mismatch");
UNITYSDK_DIAG_POP
