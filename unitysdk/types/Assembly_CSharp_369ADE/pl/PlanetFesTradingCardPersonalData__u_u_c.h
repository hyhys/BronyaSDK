#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF02C110)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF02C150)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_GETPRESENTHISTORY_B_14_0_OFFSET UNITYSDK_OFFSET(0xF02C160)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_GETOFFERHISTORY_B_15_0_OFFSET UNITYSDK_OFFSET(0xF02C200)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CREATEEXCHANGEHISTORYLIST_B_18_0_OFFSET UNITYSDK_OFFSET(0xF02C2A0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardPersonalData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42340u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x42348u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x42350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x42358u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF02C110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF02C150u;
    static constexpr ::std::uintptr_t kRva_m_GetPresentHistory_b_u_14_0 = 0xF02C160u;
    static constexpr ::std::uintptr_t kRva_m_GetOfferHistory_b_u_15_0 = 0xF02C200u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateExchangeHistoryList_b_u_18_0 = 0xF02C2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardPersonalData__u_u_c_TypeDefinitionIndex = 69715u;
#pragma pack(push, 1)
class PlanetFesTradingCardPersonalData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PlanetFesTradingCardPersonalData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesTradingCardPersonalData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesTradingCardPersonalData__u_u_c_TypeDefinitionIndex, 0x42340u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesTradingCardPersonalData__u_u_c_TypeDefinitionIndex, 0x42348u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesTradingCardPersonalData__u_u_c_TypeDefinitionIndex, 0x42350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesTradingCardPersonalData__u_u_c_TypeDefinitionIndex, 0x42358u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF02C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF02C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPresentHistory_b_u_14_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, const ::MethodInfo*);
    struct Hook_m_GetPresentHistory_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xF02C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPresentHistory>b__14_0"; using Fn = Fn_m_GetPresentHistory_b_u_14_0; };
    ::System::Int32 m_GetPresentHistory_b_u_14_0(::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* a1, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_GETPRESENTHISTORY_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_GETPRESENTHISTORY_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOfferHistory_b_u_15_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, const ::MethodInfo*);
    struct Hook_m_GetOfferHistory_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xF02C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetOfferHistory>b__15_0"; using Fn = Fn_m_GetOfferHistory_b_u_15_0; };
    ::System::Int32 m_GetOfferHistory_b_u_15_0(::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* a1, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_GETOFFERHISTORY_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_GETOFFERHISTORY_B_15_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateExchangeHistoryList_b_u_18_0 = ::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, const ::MethodInfo*);
    struct Hook_u_u_CreateExchangeHistoryList_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xF02C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateExchangeHistoryList>b__18_0"; using Fn = Fn_u_u_CreateExchangeHistoryList_b_u_18_0; };
    ::System::Int32 u_u_CreateExchangeHistoryList_b_u_18_0(::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* a1, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CREATEEXCHANGEHISTORYLIST_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, ::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_U_U_C_CREATEEXCHANGEHISTORYLIST_B_18_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardPersonalData__u_u_c) == 0x10, "PlanetFesTradingCardPersonalData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
