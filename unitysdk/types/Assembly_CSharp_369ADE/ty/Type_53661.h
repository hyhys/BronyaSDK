#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53661_METHOD_512589_OFFSET UNITYSDK_OFFSET(0x163378B0)
#define TYPE_53661_METHOD_512590_OFFSET UNITYSDK_OFFSET(0x16337660)
#define TYPE_53661_METHOD_512591_OFFSET UNITYSDK_OFFSET(0x16337260)

namespace offsets {
struct Type_53661_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53661u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512589 = 0x163378B0u;
    static constexpr ::std::uintptr_t kRva_Method_512590 = 0x16337660u;
    static constexpr ::std::uintptr_t kRva_Method_512591 = 0x16337260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53661_TypeDefinitionIndex = 53661u;
#pragma pack(push, 1)
class Type_53661 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512589 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512589 { static constexpr ::std::uintptr_t rva = 0x163378B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512589"; using Fn = Fn_Method_512589; };
    ::System::Void Method_512589(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53661_METHOD_512589_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53661_METHOD_512589_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512590 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512590 { static constexpr ::std::uintptr_t rva = 0x16337660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512590"; using Fn = Fn_Method_512590; };
    static ::System::Void Method_512590(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53661_METHOD_512590_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53661_METHOD_512590_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512591 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512591 { static constexpr ::std::uintptr_t rva = 0x16337260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512591"; using Fn = Fn_Method_512591; };
    static ::System::Int32 Method_512591(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53661_METHOD_512591_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53661_METHOD_512591_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53661) == 0x10, "Type_53661 size mismatch");
UNITYSDK_DIAG_POP
