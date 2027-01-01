#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_DLSSPASS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC35CF0)
#define RPG_CUSTOMRP_DLSSPASS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC35D20)
#define RPG_CUSTOMRP_DLSSPASS_U_U_C_WARMUP_B_4_0_OFFSET UNITYSDK_OFFSET(0x1EC35D30)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x1A10u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1A18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC35CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC35D20u;
    static constexpr ::std::uintptr_t kRva_m_Warmup_b_u_4_0 = 0x1EC35D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__u_u_c_TypeDefinitionIndex = 39151u;
#pragma pack(push, 1)
class DLSSPass__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(DLSSPass__u_u_c_TypeDefinitionIndex, 0x1A10u));
    }
    [[nodiscard]] static ::RPG::CustomRP::DLSSPass__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::CustomRP::DLSSPass__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DLSSPass__u_u_c_TypeDefinitionIndex, 0x1A18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC35CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC35D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Warmup_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Warmup_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1EC35D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Warmup>b__4_0"; using Fn = Fn_m_Warmup_b_u_4_0; };
    ::System::Void m_Warmup_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_U_U_C_WARMUP_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_U_U_C_WARMUP_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__u_u_c) == 0x10, "DLSSPass__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
