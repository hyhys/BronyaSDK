#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52874_METHOD_510180_OFFSET UNITYSDK_OFFSET(0x161AC000)
#define TYPE_52874_METHOD_510181_OFFSET UNITYSDK_OFFSET(0x161ABDB0)
#define TYPE_52874_METHOD_510182_OFFSET UNITYSDK_OFFSET(0x161AB9B0)

namespace offsets {
struct Type_52874_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510180 = 0x161AC000u;
    static constexpr ::std::uintptr_t kRva_Method_510181 = 0x161ABDB0u;
    static constexpr ::std::uintptr_t kRva_Method_510182 = 0x161AB9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52874_TypeDefinitionIndex = 52874u;
#pragma pack(push, 1)
class Type_52874 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510180 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510180 { static constexpr ::std::uintptr_t rva = 0x161AC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510180"; using Fn = Fn_Method_510180; };
    ::System::Void Method_510180(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52874_METHOD_510180_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52874_METHOD_510180_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510181 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510181 { static constexpr ::std::uintptr_t rva = 0x161ABDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510181"; using Fn = Fn_Method_510181; };
    static ::System::Void Method_510181(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52874_METHOD_510181_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52874_METHOD_510181_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510182 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510182 { static constexpr ::std::uintptr_t rva = 0x161AB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510182"; using Fn = Fn_Method_510182; };
    static ::System::Int32 Method_510182(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52874_METHOD_510182_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52874_METHOD_510182_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52874) == 0x10, "Type_52874 size mismatch");
UNITYSDK_DIAG_POP
