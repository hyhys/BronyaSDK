#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53484_METHOD_512058_OFFSET UNITYSDK_OFFSET(0x162AD670)
#define TYPE_53484_METHOD_512059_OFFSET UNITYSDK_OFFSET(0x162AD420)
#define TYPE_53484_METHOD_512060_OFFSET UNITYSDK_OFFSET(0x162AD020)

namespace offsets {
struct Type_53484_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512058 = 0x162AD670u;
    static constexpr ::std::uintptr_t kRva_Method_512059 = 0x162AD420u;
    static constexpr ::std::uintptr_t kRva_Method_512060 = 0x162AD020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53484_TypeDefinitionIndex = 53484u;
#pragma pack(push, 1)
class Type_53484 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512058 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512058 { static constexpr ::std::uintptr_t rva = 0x162AD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512058"; using Fn = Fn_Method_512058; };
    ::System::Void Method_512058(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53484_METHOD_512058_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53484_METHOD_512058_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512059 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512059 { static constexpr ::std::uintptr_t rva = 0x162AD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512059"; using Fn = Fn_Method_512059; };
    static ::System::Void Method_512059(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53484_METHOD_512059_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53484_METHOD_512059_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512060 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512060 { static constexpr ::std::uintptr_t rva = 0x162AD020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512060"; using Fn = Fn_Method_512060; };
    static ::System::Int32 Method_512060(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53484_METHOD_512060_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53484_METHOD_512060_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53484) == 0x10, "Type_53484 size mismatch");
UNITYSDK_DIAG_POP
