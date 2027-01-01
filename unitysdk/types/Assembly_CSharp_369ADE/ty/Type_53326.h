#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53326_METHOD_511584_OFFSET UNITYSDK_OFFSET(0x1626EAB0)
#define TYPE_53326_METHOD_511585_OFFSET UNITYSDK_OFFSET(0x1626E860)
#define TYPE_53326_METHOD_511586_OFFSET UNITYSDK_OFFSET(0x1626E460)

namespace offsets {
struct Type_53326_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53326u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511584 = 0x1626EAB0u;
    static constexpr ::std::uintptr_t kRva_Method_511585 = 0x1626E860u;
    static constexpr ::std::uintptr_t kRva_Method_511586 = 0x1626E460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53326_TypeDefinitionIndex = 53326u;
#pragma pack(push, 1)
class Type_53326 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511584 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511584 { static constexpr ::std::uintptr_t rva = 0x1626EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511584"; using Fn = Fn_Method_511584; };
    ::System::Void Method_511584(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53326_METHOD_511584_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53326_METHOD_511584_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511585 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511585 { static constexpr ::std::uintptr_t rva = 0x1626E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511585"; using Fn = Fn_Method_511585; };
    static ::System::Void Method_511585(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53326_METHOD_511585_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53326_METHOD_511585_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511586 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511586 { static constexpr ::std::uintptr_t rva = 0x1626E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511586"; using Fn = Fn_Method_511586; };
    static ::System::Int32 Method_511586(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53326_METHOD_511586_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53326_METHOD_511586_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53326) == 0x10, "Type_53326 size mismatch");
UNITYSDK_DIAG_POP
