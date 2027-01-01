#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53729_METHOD_512793_OFFSET UNITYSDK_OFFSET(0x16352730)
#define TYPE_53729_METHOD_512794_OFFSET UNITYSDK_OFFSET(0x163524E0)
#define TYPE_53729_METHOD_512795_OFFSET UNITYSDK_OFFSET(0x163520E0)

namespace offsets {
struct Type_53729_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512793 = 0x16352730u;
    static constexpr ::std::uintptr_t kRva_Method_512794 = 0x163524E0u;
    static constexpr ::std::uintptr_t kRva_Method_512795 = 0x163520E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53729_TypeDefinitionIndex = 53729u;
#pragma pack(push, 1)
class Type_53729 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512793 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512793 { static constexpr ::std::uintptr_t rva = 0x16352730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512793"; using Fn = Fn_Method_512793; };
    ::System::Void Method_512793(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53729_METHOD_512793_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53729_METHOD_512793_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512794 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512794 { static constexpr ::std::uintptr_t rva = 0x163524E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512794"; using Fn = Fn_Method_512794; };
    static ::System::Void Method_512794(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53729_METHOD_512794_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53729_METHOD_512794_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512795 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512795 { static constexpr ::std::uintptr_t rva = 0x163520E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512795"; using Fn = Fn_Method_512795; };
    static ::System::Int32 Method_512795(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53729_METHOD_512795_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53729_METHOD_512795_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53729) == 0x10, "Type_53729 size mismatch");
UNITYSDK_DIAG_POP
