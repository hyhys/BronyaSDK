#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF617E20)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF617E60)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_INITALLPOWERRANKROW_B_11_0_OFFSET UNITYSDK_OFFSET(0xF617E70)
#define RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_DONEXT_B_56_0_OFFSET UNITYSDK_OFFSET(0xF617EA0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingGameSettleData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64549u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x1D840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x1D848u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF617E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF617E60u;
    static constexpr ::std::uintptr_t kRva_u_u_InitAllPowerRankRow_b_u_11_0 = 0xF617E70u;
    static constexpr ::std::uintptr_t kRva_m_DoNext_b_u_56_0 = 0xF617EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingGameSettleData__u_u_c_TypeDefinitionIndex = 64549u;
#pragma pack(push, 1)
class SwordTrainingGameSettleData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingGameSettleData__u_u_c_TypeDefinitionIndex, 0x1D840u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingGameSettleData__u_u_c_TypeDefinitionIndex, 0x1D848u));
    }
    [[nodiscard]] static ::RPG::Client::SwordTrainingGameSettleData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SwordTrainingGameSettleData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingGameSettleData__u_u_c_TypeDefinitionIndex, 0x1D850u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF617E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF617E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitAllPowerRankRow_b_u_11_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::SwordTrainingPowerRankConfigRow*, ::RPG::GameCore::SwordTrainingPowerRankConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_InitAllPowerRankRow_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xF617E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitAllPowerRankRow>b__11_0"; using Fn = Fn_u_u_InitAllPowerRankRow_b_u_11_0; };
    ::System::Int32 u_u_InitAllPowerRankRow_b_u_11_0(::RPG::GameCore::SwordTrainingPowerRankConfigRow* a1, ::RPG::GameCore::SwordTrainingPowerRankConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_INITALLPOWERRANKROW_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::SwordTrainingPowerRankConfigRow*, ::RPG::GameCore::SwordTrainingPowerRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_INITALLPOWERRANKROW_B_11_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoNext_b_u_56_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoNext_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xF617EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DoNext>b__56_0"; using Fn = Fn_m_DoNext_b_u_56_0; };
    ::System::Void m_DoNext_b_u_56_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_DONEXT_B_56_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGGAMESETTLEDATA_U_U_C_DONEXT_B_56_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingGameSettleData__u_u_c) == 0x10, "SwordTrainingGameSettleData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
