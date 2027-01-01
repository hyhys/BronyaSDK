#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53330_METHOD_511596_OFFSET UNITYSDK_OFFSET(0x162703F0)
#define TYPE_53330_METHOD_511597_OFFSET UNITYSDK_OFFSET(0x162701A0)
#define TYPE_53330_METHOD_511598_OFFSET UNITYSDK_OFFSET(0x1626FDA0)

namespace offsets {
struct Type_53330_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53330u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511596 = 0x162703F0u;
    static constexpr ::std::uintptr_t kRva_Method_511597 = 0x162701A0u;
    static constexpr ::std::uintptr_t kRva_Method_511598 = 0x1626FDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53330_TypeDefinitionIndex = 53330u;
#pragma pack(push, 1)
class Type_53330 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511596 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511596 { static constexpr ::std::uintptr_t rva = 0x162703F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511596"; using Fn = Fn_Method_511596; };
    ::System::Void Method_511596(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53330_METHOD_511596_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53330_METHOD_511596_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511597 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511597 { static constexpr ::std::uintptr_t rva = 0x162701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511597"; using Fn = Fn_Method_511597; };
    static ::System::Void Method_511597(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53330_METHOD_511597_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53330_METHOD_511597_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511598 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511598 { static constexpr ::std::uintptr_t rva = 0x1626FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511598"; using Fn = Fn_Method_511598; };
    static ::System::Int32 Method_511598(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53330_METHOD_511598_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53330_METHOD_511598_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53330) == 0x10, "Type_53330 size mismatch");
UNITYSDK_DIAG_POP
