#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEHLIMILEMA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17132B00)
#define FEHLIMILEMA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17132B30)
#define FEHLIMILEMA_U_U_C_GETSORTEDMAPPROPCONDITION_B_43_0_OFFSET UNITYSDK_OFFSET(0x17132B40)

namespace offsets {
struct FEHLIMILEMA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64687u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x25E90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_43_0 = 0x25E98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17132B00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17132B30u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMapPropCondition_b_u_43_0 = 0x17132B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEHLIMILEMA__u_u_c_TypeDefinitionIndex = 64687u;
#pragma pack(push, 1)
class FEHLIMILEMA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FEHLIMILEMA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FEHLIMILEMA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FEHLIMILEMA__u_u_c_TypeDefinitionIndex, 0x25E90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_43_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FEHLIMILEMA__u_u_c_TypeDefinitionIndex, 0x25E98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17132B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHLIMILEMA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHLIMILEMA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17132B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHLIMILEMA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHLIMILEMA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedMapPropCondition_b_u_43_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::MapPropConditionConfigRow*, ::RPG::GameCore::MapPropConditionConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetSortedMapPropCondition_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x17132B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMapPropCondition>b__43_0"; using Fn = Fn_m_GetSortedMapPropCondition_b_u_43_0; };
    ::System::Int32 m_GetSortedMapPropCondition_b_u_43_0(::RPG::GameCore::MapPropConditionConfigRow* a1, ::RPG::GameCore::MapPropConditionConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEHLIMILEMA_U_U_C_GETSORTEDMAPPROPCONDITION_B_43_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::MapPropConditionConfigRow*, ::RPG::GameCore::MapPropConditionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEHLIMILEMA_U_U_C_GETSORTEDMAPPROPCONDITION_B_43_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEHLIMILEMA__u_u_c) == 0x10, "FEHLIMILEMA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
