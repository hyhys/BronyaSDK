#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52491_METHOD_421954_OFFSET UNITYSDK_OFFSET(0xC0ABE40)
#define TYPE_52491_METHOD_421955_OFFSET UNITYSDK_OFFSET(0xC0ABBB0)
#define TYPE_52491_METHOD_421956_OFFSET UNITYSDK_OFFSET(0xC0AB780)

namespace offsets {
struct Type_52491_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52491u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421954 = 0xC0ABE40u;
    static constexpr ::std::uintptr_t kRva_Method_421955 = 0xC0ABBB0u;
    static constexpr ::std::uintptr_t kRva_Method_421956 = 0xC0AB780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52491_TypeDefinitionIndex = 52491u;
#pragma pack(push, 1)
class Type_52491 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421954 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421954 { static constexpr ::std::uintptr_t rva = 0xC0ABE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421954"; using Fn = Fn_Method_421954; };
    ::System::Void Method_421954(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52491_METHOD_421954_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52491_METHOD_421954_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421955 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421955 { static constexpr ::std::uintptr_t rva = 0xC0ABBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421955"; using Fn = Fn_Method_421955; };
    static ::System::Void Method_421955(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52491_METHOD_421955_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52491_METHOD_421955_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421956 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421956 { static constexpr ::std::uintptr_t rva = 0xC0AB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421956"; using Fn = Fn_Method_421956; };
    static ::System::Int32 Method_421956(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52491_METHOD_421956_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52491_METHOD_421956_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52491) == 0x10, "Type_52491 size mismatch");
UNITYSDK_DIAG_POP
