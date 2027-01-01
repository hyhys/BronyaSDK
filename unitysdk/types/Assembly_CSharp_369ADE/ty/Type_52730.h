#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52730_METHOD_472584_OFFSET UNITYSDK_OFFSET(0x16366AD0)
#define TYPE_52730_METHOD_472585_OFFSET UNITYSDK_OFFSET(0x163668A0)
#define TYPE_52730_METHOD_472586_OFFSET UNITYSDK_OFFSET(0x163664A0)

namespace offsets {
struct Type_52730_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_472584 = 0x16366AD0u;
    static constexpr ::std::uintptr_t kRva_Method_472585 = 0x163668A0u;
    static constexpr ::std::uintptr_t kRva_Method_472586 = 0x163664A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52730_TypeDefinitionIndex = 52730u;
#pragma pack(push, 1)
class Type_52730 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_472584 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_472584 { static constexpr ::std::uintptr_t rva = 0x16366AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_472584"; using Fn = Fn_Method_472584; };
    ::System::Void Method_472584(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52730_METHOD_472584_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52730_METHOD_472584_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_472585 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_472585 { static constexpr ::std::uintptr_t rva = 0x163668A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_472585"; using Fn = Fn_Method_472585; };
    static ::System::Void Method_472585(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52730_METHOD_472585_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52730_METHOD_472585_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_472586 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_472586 { static constexpr ::std::uintptr_t rva = 0x163664A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_472586"; using Fn = Fn_Method_472586; };
    static ::System::Int32 Method_472586(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52730_METHOD_472586_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52730_METHOD_472586_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52730) == 0x10, "Type_52730 size mismatch");
UNITYSDK_DIAG_POP
