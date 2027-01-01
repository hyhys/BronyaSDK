#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52723_METHOD_469833_OFFSET UNITYSDK_OFFSET(0xBAEB040)
#define TYPE_52723_METHOD_469834_OFFSET UNITYSDK_OFFSET(0xBAEADB0)
#define TYPE_52723_METHOD_469835_OFFSET UNITYSDK_OFFSET(0xBAEA980)

namespace offsets {
struct Type_52723_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469833 = 0xBAEB040u;
    static constexpr ::std::uintptr_t kRva_Method_469834 = 0xBAEADB0u;
    static constexpr ::std::uintptr_t kRva_Method_469835 = 0xBAEA980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52723_TypeDefinitionIndex = 52723u;
#pragma pack(push, 1)
class Type_52723 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469833 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469833 { static constexpr ::std::uintptr_t rva = 0xBAEB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469833"; using Fn = Fn_Method_469833; };
    ::System::Void Method_469833(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52723_METHOD_469833_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52723_METHOD_469833_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469834 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469834 { static constexpr ::std::uintptr_t rva = 0xBAEADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469834"; using Fn = Fn_Method_469834; };
    static ::System::Void Method_469834(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52723_METHOD_469834_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52723_METHOD_469834_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469835 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469835 { static constexpr ::std::uintptr_t rva = 0xBAEA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469835"; using Fn = Fn_Method_469835; };
    static ::System::Int32 Method_469835(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52723_METHOD_469835_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52723_METHOD_469835_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52723) == 0x10, "Type_52723 size mismatch");
UNITYSDK_DIAG_POP
