#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKBDECKEION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2037E750)
#define DKBDECKEION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2037E790)
#define DKBDECKEION_U_U_C_CCTOR_B_38_0_OFFSET UNITYSDK_OFFSET(0x2037E7A0)

namespace offsets {
struct DKBDECKEION__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1F250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2037E750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2037E790u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_38_0 = 0x2037E7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKBDECKEION__u_u_c_TypeDefinitionIndex = 35721u;
#pragma pack(push, 1)
class DKBDECKEION__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DKBDECKEION__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DKBDECKEION__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DKBDECKEION__u_u_c_TypeDefinitionIndex, 0x1F250u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2037E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBDECKEION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBDECKEION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2037E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBDECKEION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBDECKEION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_38_0 = ::DKBDECKEION* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x2037E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__38_0"; using Fn = Fn_u_u_cctor_b_u_38_0; };
    ::DKBDECKEION* u_u_cctor_b_u_38_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBDECKEION_U_U_C_CCTOR_B_38_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKBDECKEION* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBDECKEION_U_U_C_CCTOR_B_38_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKBDECKEION__u_u_c) == 0x10, "DKBDECKEION__u_u_c size mismatch");
UNITYSDK_DIAG_POP
