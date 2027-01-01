#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF506550)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF506590)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_GETSIMPLEEXTRAEFFECTDATALIST_B_15_0_OFFSET UNITYSDK_OFFSET(0xF5065A0)
#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_GETSIMPLEEXTRAEFFECTDATALIST_B_15_1_OFFSET UNITYSDK_OFFSET(0xF506680)

namespace RPG::Client {
namespace offsets {
struct SkillDetailInfoDialogInitParam__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0xE3C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0xE3C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xE3D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF506550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF506590u;
    static constexpr ::std::uintptr_t kRva_m_GetSimpleExtraEffectDataList_b_u_15_0 = 0xF5065A0u;
    static constexpr ::std::uintptr_t kRva_m_GetSimpleExtraEffectDataList_b_u_15_1 = 0xF506680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillDetailInfoDialogInitParam__u_u_c_TypeDefinitionIndex = 75380u;
#pragma pack(push, 1)
class SkillDetailInfoDialogInitParam__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SkillDetailInfoDialogInitParam__u_u_c_TypeDefinitionIndex, 0xE3C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SkillDetailInfoDialogInitParam__u_u_c_TypeDefinitionIndex, 0xE3C8u));
    }
    [[nodiscard]] static ::RPG::Client::SkillDetailInfoDialogInitParam__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SkillDetailInfoDialogInitParam__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SkillDetailInfoDialogInitParam__u_u_c_TypeDefinitionIndex, 0xE3D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF506550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF506590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSimpleExtraEffectDataList_b_u_15_0 = ::RPG::Client::SkillSimpleExtraEffectData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSimpleExtraEffectDataList_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xF5065A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSimpleExtraEffectDataList>b__15_0"; using Fn = Fn_m_GetSimpleExtraEffectDataList_b_u_15_0; };
    ::RPG::Client::SkillSimpleExtraEffectData* m_GetSimpleExtraEffectDataList_b_u_15_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_GETSIMPLEEXTRAEFFECTDATALIST_B_15_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkillSimpleExtraEffectData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_GETSIMPLEEXTRAEFFECTDATALIST_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSimpleExtraEffectDataList_b_u_15_1 = ::System::Boolean (*)(void*, ::RPG::Client::SkillSimpleExtraEffectData*, const ::MethodInfo*);
    struct Hook_m_GetSimpleExtraEffectDataList_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xF506680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSimpleExtraEffectDataList>b__15_1"; using Fn = Fn_m_GetSimpleExtraEffectDataList_b_u_15_1; };
    ::System::Boolean m_GetSimpleExtraEffectDataList_b_u_15_1(::RPG::Client::SkillSimpleExtraEffectData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_GETSIMPLEEXTRAEFFECTDATALIST_B_15_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SkillSimpleExtraEffectData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_U_U_C_GETSIMPLEEXTRAEFFECTDATALIST_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillDetailInfoDialogInitParam__u_u_c) == 0x10, "SkillDetailInfoDialogInitParam__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
