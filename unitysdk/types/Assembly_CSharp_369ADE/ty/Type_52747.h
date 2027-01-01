#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52747_METHOD_493988_OFFSET UNITYSDK_OFFSET(0x1617C060)
#define TYPE_52747_METHOD_493989_OFFSET UNITYSDK_OFFSET(0x1617BE10)
#define TYPE_52747_METHOD_493990_OFFSET UNITYSDK_OFFSET(0x1617BA10)

namespace offsets {
struct Type_52747_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52747u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_493988 = 0x1617C060u;
    static constexpr ::std::uintptr_t kRva_Method_493989 = 0x1617BE10u;
    static constexpr ::std::uintptr_t kRva_Method_493990 = 0x1617BA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52747_TypeDefinitionIndex = 52747u;
#pragma pack(push, 1)
class Type_52747 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_493988 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_493988 { static constexpr ::std::uintptr_t rva = 0x1617C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_493988"; using Fn = Fn_Method_493988; };
    ::System::Void Method_493988(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52747_METHOD_493988_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52747_METHOD_493988_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_493989 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_493989 { static constexpr ::std::uintptr_t rva = 0x1617BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_493989"; using Fn = Fn_Method_493989; };
    static ::System::Void Method_493989(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52747_METHOD_493989_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52747_METHOD_493989_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_493990 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_493990 { static constexpr ::std::uintptr_t rva = 0x1617BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_493990"; using Fn = Fn_Method_493990; };
    static ::System::Int32 Method_493990(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52747_METHOD_493990_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52747_METHOD_493990_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52747) == 0x10, "Type_52747 size mismatch");
UNITYSDK_DIAG_POP
