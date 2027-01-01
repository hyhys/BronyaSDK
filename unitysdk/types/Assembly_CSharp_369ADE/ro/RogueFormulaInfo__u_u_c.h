#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF375A00)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF375A30)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_REFRESHBUFFCOUNTVALUE_B_9_0_OFFSET UNITYSDK_OFFSET(0xF375A40)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_REFRESHBUFFCOUNTVALUE_B_9_1_OFFSET UNITYSDK_OFFSET(0xF375A50)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDACHIEVEDFORMULAS_B_14_0_OFFSET UNITYSDK_OFFSET(0xF375A60)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDSHOWNFORMULASBYSTATE_B_15_1_OFFSET UNITYSDK_OFFSET(0xF375AD0)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDALLACTIVIATEDFORMULAS_B_16_0_OFFSET UNITYSDK_OFFSET(0xF375B40)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETALLULTIMATEFORMULAS_B_17_0_OFFSET UNITYSDK_OFFSET(0xF375BB0)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_1_OFFSET UNITYSDK_OFFSET(0xF375BE0)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_2_OFFSET UNITYSDK_OFFSET(0xF375C00)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_3_OFFSET UNITYSDK_OFFSET(0xF375C20)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_4_OFFSET UNITYSDK_OFFSET(0xF375C40)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70362u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_3 = 0x6CEF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x6CEF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_4 = 0x6CF00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x6CF08u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_2 = 0x6CF10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x6CF18u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CF20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x6CF28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_1 = 0x6CF30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x6CF38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x6CF40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF375A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF375A30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffCountValue_b_u_9_0 = 0xF375A40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffCountValue_b_u_9_1 = 0xF375A50u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedAchievedFormulas_b_u_14_0 = 0xF375A60u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedShownFormulasByState_b_u_15_1 = 0xF375AD0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedAllActiviatedFormulas_b_u_16_0 = 0xF375B40u;
    static constexpr ::std::uintptr_t kRva_m_GetAllUltimateFormulas_b_u_17_0 = 0xF375BB0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_1 = 0xF375BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_2 = 0xF375C00u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_3 = 0xF375C20u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_4 = 0xF375C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaInfo__u_u_c_TypeDefinitionIndex = 70362u;
#pragma pack(push, 1)
class RogueFormulaInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CEF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CEF8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF18u));
    }
    [[nodiscard]] static ::RPG::Client::RogueFormulaInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueFormulaInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaInfo__u_u_c_TypeDefinitionIndex, 0x6CF40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF375A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF375A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshBuffCountValue_b_u_9_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffCountValue_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF375A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshBuffCountValue>b__9_0"; using Fn = Fn_m_RefreshBuffCountValue_b_u_9_0; };
    ::System::UInt32 m_RefreshBuffCountValue_b_u_9_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_REFRESHBUFFCOUNTVALUE_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_REFRESHBUFFCOUNTVALUE_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuffCountValue_b_u_9_1 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffCountValue_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xF375A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshBuffCountValue>b__9_1"; using Fn = Fn_m_RefreshBuffCountValue_b_u_9_1; };
    ::System::Int32 m_RefreshBuffCountValue_b_u_9_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_REFRESHBUFFCOUNTVALUE_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_REFRESHBUFFCOUNTVALUE_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedAchievedFormulas_b_u_14_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_GetSortedAchievedFormulas_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xF375A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedAchievedFormulas>b__14_0"; using Fn = Fn_m_GetSortedAchievedFormulas_b_u_14_0; };
    ::System::UInt32 m_GetSortedAchievedFormulas_b_u_14_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDACHIEVEDFORMULAS_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDACHIEVEDFORMULAS_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedShownFormulasByState_b_u_15_1 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_GetSortedShownFormulasByState_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xF375AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedShownFormulasByState>b__15_1"; using Fn = Fn_m_GetSortedShownFormulasByState_b_u_15_1; };
    ::System::UInt32 m_GetSortedShownFormulasByState_b_u_15_1(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDSHOWNFORMULASBYSTATE_B_15_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDSHOWNFORMULASBYSTATE_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedAllActiviatedFormulas_b_u_16_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_GetSortedAllActiviatedFormulas_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xF375B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedAllActiviatedFormulas>b__16_0"; using Fn = Fn_m_GetSortedAllActiviatedFormulas_b_u_16_0; };
    ::System::UInt32 m_GetSortedAllActiviatedFormulas_b_u_16_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDALLACTIVIATEDFORMULAS_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDALLACTIVIATEDFORMULAS_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllUltimateFormulas_b_u_17_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_GetAllUltimateFormulas_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xF375BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllUltimateFormulas>b__17_0"; using Fn = Fn_m_GetAllUltimateFormulas_b_u_17_0; };
    ::System::Boolean m_GetAllUltimateFormulas_b_u_17_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETALLULTIMATEFORMULAS_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETALLULTIMATEFORMULAS_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_1 = ::System::Int32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0xF375BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedFormulasOnBuffChangeImpl>b__29_1"; using Fn = Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_1; };
    ::System::Int32 u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_1(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_2 = ::RPG::GameCore::RogueFormulaCategory (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_2 { static constexpr ::std::uintptr_t rva = 0xF375C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedFormulasOnBuffChangeImpl>b__29_2"; using Fn = Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_2; };
    ::RPG::GameCore::RogueFormulaCategory u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_2(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueFormulaCategory (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_3 = ::System::Int32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_3 { static constexpr ::std::uintptr_t rva = 0xF375C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedFormulasOnBuffChangeImpl>b__29_3"; using Fn = Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_3; };
    ::System::Int32 u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_3(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_4 = ::RPG::GameCore::RogueFormulaCategory (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_4 { static constexpr ::std::uintptr_t rva = 0xF375C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedFormulasOnBuffChangeImpl>b__29_4"; using Fn = Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_4; };
    ::RPG::GameCore::RogueFormulaCategory u_u_GetSortedFormulasOnBuffChangeImpl_b_u_29_4(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueFormulaCategory (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_29_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaInfo__u_u_c) == 0x10, "RogueFormulaInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
