#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52876_METHOD_510186_OFFSET UNITYSDK_OFFSET(0x161ACCC0)
#define TYPE_52876_METHOD_510187_OFFSET UNITYSDK_OFFSET(0x161ACA70)
#define TYPE_52876_METHOD_510188_OFFSET UNITYSDK_OFFSET(0x161AC670)

namespace offsets {
struct Type_52876_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510186 = 0x161ACCC0u;
    static constexpr ::std::uintptr_t kRva_Method_510187 = 0x161ACA70u;
    static constexpr ::std::uintptr_t kRva_Method_510188 = 0x161AC670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52876_TypeDefinitionIndex = 52876u;
#pragma pack(push, 1)
class Type_52876 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510186 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510186 { static constexpr ::std::uintptr_t rva = 0x161ACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510186"; using Fn = Fn_Method_510186; };
    ::System::Void Method_510186(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52876_METHOD_510186_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52876_METHOD_510186_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510187 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510187 { static constexpr ::std::uintptr_t rva = 0x161ACA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510187"; using Fn = Fn_Method_510187; };
    static ::System::Void Method_510187(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52876_METHOD_510187_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52876_METHOD_510187_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510188 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510188 { static constexpr ::std::uintptr_t rva = 0x161AC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510188"; using Fn = Fn_Method_510188; };
    static ::System::Int32 Method_510188(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52876_METHOD_510188_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52876_METHOD_510188_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52876) == 0x10, "Type_52876 size mismatch");
UNITYSDK_DIAG_POP
