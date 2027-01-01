#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53824_METHOD_513094_OFFSET UNITYSDK_OFFSET(0x1637EC30)
#define TYPE_53824_METHOD_513095_OFFSET UNITYSDK_OFFSET(0x1637EA00)
#define TYPE_53824_METHOD_513096_OFFSET UNITYSDK_OFFSET(0x1637E600)

namespace offsets {
struct Type_53824_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513094 = 0x1637EC30u;
    static constexpr ::std::uintptr_t kRva_Method_513095 = 0x1637EA00u;
    static constexpr ::std::uintptr_t kRva_Method_513096 = 0x1637E600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53824_TypeDefinitionIndex = 53824u;
#pragma pack(push, 1)
class Type_53824 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513094 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513094 { static constexpr ::std::uintptr_t rva = 0x1637EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513094"; using Fn = Fn_Method_513094; };
    ::System::Void Method_513094(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53824_METHOD_513094_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53824_METHOD_513094_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513095 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513095 { static constexpr ::std::uintptr_t rva = 0x1637EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513095"; using Fn = Fn_Method_513095; };
    static ::System::Void Method_513095(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53824_METHOD_513095_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53824_METHOD_513095_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513096 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513096 { static constexpr ::std::uintptr_t rva = 0x1637E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513096"; using Fn = Fn_Method_513096; };
    static ::System::Int32 Method_513096(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53824_METHOD_513096_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53824_METHOD_513096_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53824) == 0x10, "Type_53824 size mismatch");
UNITYSDK_DIAG_POP
