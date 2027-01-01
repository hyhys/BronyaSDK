#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDDD55D0)
#define RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD5610)
#define RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_TRYGETSHOPSKILLDATA_B_37_0_OFFSET UNITYSDK_OFFSET(0xDDD5620)
#define RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_TRYGETBATTLESKILLDATA_B_38_0_OFFSET UNITYSDK_OFFSET(0xDDD56D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelItemData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_0 = 0x1B470u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x1B478u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1B480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDDD55D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD5610u;
    static constexpr ::std::uintptr_t kRva_m_TryGetShopSkillData_b_u_37_0 = 0xDDD5620u;
    static constexpr ::std::uintptr_t kRva_m_TryGetBattleSkillData_b_u_38_0 = 0xDDD56D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelItemData__u_u_c_TypeDefinitionIndex = 65987u;
#pragma pack(push, 1)
class ChimeraDuelItemData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemData__u_u_c_TypeDefinitionIndex, 0x1B470u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemData__u_u_c_TypeDefinitionIndex, 0x1B478u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraDuelItemData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelItemData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelItemData__u_u_c_TypeDefinitionIndex, 0x1B480u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDDD55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetShopSkillData_b_u_37_0 = ::System::Boolean (*)(void*, ::RPG::Client::IChimeraDuelSkillData*, const ::MethodInfo*);
    struct Hook_m_TryGetShopSkillData_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xDDD5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetShopSkillData>b__37_0"; using Fn = Fn_m_TryGetShopSkillData_b_u_37_0; };
    ::System::Boolean m_TryGetShopSkillData_b_u_37_0(::RPG::Client::IChimeraDuelSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_TRYGETSHOPSKILLDATA_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IChimeraDuelSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_TRYGETSHOPSKILLDATA_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetBattleSkillData_b_u_38_0 = ::System::Boolean (*)(void*, ::RPG::Client::IChimeraDuelSkillData*, const ::MethodInfo*);
    struct Hook_m_TryGetBattleSkillData_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xDDD56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryGetBattleSkillData>b__38_0"; using Fn = Fn_m_TryGetBattleSkillData_b_u_38_0; };
    ::System::Boolean m_TryGetBattleSkillData_b_u_38_0(::RPG::Client::IChimeraDuelSkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_TRYGETBATTLESKILLDATA_B_38_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IChimeraDuelSkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMDATA_U_U_C_TRYGETBATTLESKILLDATA_B_38_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelItemData__u_u_c) == 0x10, "ChimeraDuelItemData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
