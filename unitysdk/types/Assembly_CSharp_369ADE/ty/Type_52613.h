#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52613_METHOD_422320_OFFSET UNITYSDK_OFFSET(0xCA5A790)
#define TYPE_52613_METHOD_422321_OFFSET UNITYSDK_OFFSET(0xCA5A500)
#define TYPE_52613_METHOD_422322_OFFSET UNITYSDK_OFFSET(0xCA5A0D0)

namespace offsets {
struct Type_52613_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52613u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422320 = 0xCA5A790u;
    static constexpr ::std::uintptr_t kRva_Method_422321 = 0xCA5A500u;
    static constexpr ::std::uintptr_t kRva_Method_422322 = 0xCA5A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52613_TypeDefinitionIndex = 52613u;
#pragma pack(push, 1)
class Type_52613 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422320 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422320 { static constexpr ::std::uintptr_t rva = 0xCA5A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422320"; using Fn = Fn_Method_422320; };
    ::System::Void Method_422320(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52613_METHOD_422320_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52613_METHOD_422320_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422321 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422321 { static constexpr ::std::uintptr_t rva = 0xCA5A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422321"; using Fn = Fn_Method_422321; };
    static ::System::Void Method_422321(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52613_METHOD_422321_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52613_METHOD_422321_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422322 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422322 { static constexpr ::std::uintptr_t rva = 0xCA5A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422322"; using Fn = Fn_Method_422322; };
    static ::System::Int32 Method_422322(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52613_METHOD_422322_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52613_METHOD_422322_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52613) == 0x10, "Type_52613 size mismatch");
UNITYSDK_DIAG_POP
