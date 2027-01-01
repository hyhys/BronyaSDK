#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53488_METHOD_512070_OFFSET UNITYSDK_OFFSET(0x162AEFD0)
#define TYPE_53488_METHOD_512071_OFFSET UNITYSDK_OFFSET(0x162AED80)
#define TYPE_53488_METHOD_512072_OFFSET UNITYSDK_OFFSET(0x162AE980)

namespace offsets {
struct Type_53488_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53488u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512070 = 0x162AEFD0u;
    static constexpr ::std::uintptr_t kRva_Method_512071 = 0x162AED80u;
    static constexpr ::std::uintptr_t kRva_Method_512072 = 0x162AE980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53488_TypeDefinitionIndex = 53488u;
#pragma pack(push, 1)
class Type_53488 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512070 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512070 { static constexpr ::std::uintptr_t rva = 0x162AEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512070"; using Fn = Fn_Method_512070; };
    ::System::Void Method_512070(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53488_METHOD_512070_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53488_METHOD_512070_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512071 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512071 { static constexpr ::std::uintptr_t rva = 0x162AED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512071"; using Fn = Fn_Method_512071; };
    static ::System::Void Method_512071(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53488_METHOD_512071_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53488_METHOD_512071_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512072 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512072 { static constexpr ::std::uintptr_t rva = 0x162AE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512072"; using Fn = Fn_Method_512072; };
    static ::System::Int32 Method_512072(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53488_METHOD_512072_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53488_METHOD_512072_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53488) == 0x10, "Type_53488 size mismatch");
UNITYSDK_DIAG_POP
