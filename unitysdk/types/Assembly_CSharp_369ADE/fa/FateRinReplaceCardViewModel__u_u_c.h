#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE254E70)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE254EB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_REPORTREPLACECARD_B_7_0_OFFSET UNITYSDK_OFFSET(0xE254EC0)
#define RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_REPORTREPLACECARD_B_7_1_OFFSET UNITYSDK_OFFSET(0xE254FD0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinReplaceCardViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85876u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x61290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x61298u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x612A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE254E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE254EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReportReplaceCard_b_u_7_0 = 0xE254EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReportReplaceCard_b_u_7_1 = 0xE254FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinReplaceCardViewModel__u_u_c_TypeDefinitionIndex = 85876u;
#pragma pack(push, 1)
class FateRinReplaceCardViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinReplaceCardViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinReplaceCardViewModel__u_u_c_TypeDefinitionIndex, 0x61290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinReplaceCardViewModel__u_u_c_TypeDefinitionIndex, 0x61298u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinReplaceCardViewModel__u_u_c_TypeDefinitionIndex, 0x612A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE254E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE254EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReportReplaceCard_b_u_7_0 = ::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_u_u_ReportReplaceCard_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE254EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReportReplaceCard>b__7_0"; using Fn = Fn_u_u_ReportReplaceCard_b_u_7_0; };
    ::System::UInt32 u_u_ReportReplaceCard_b_u_7_0(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_REPORTREPLACECARD_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_REPORTREPLACECARD_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReportReplaceCard_b_u_7_1 = ::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_u_u_ReportReplaceCard_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xE254FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReportReplaceCard>b__7_1"; using Fn = Fn_u_u_ReportReplaceCard_b_u_7_1; };
    ::System::Boolean u_u_ReportReplaceCard_b_u_7_1(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_REPORTREPLACECARD_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINREPLACECARDVIEWMODEL_U_U_C_REPORTREPLACECARD_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinReplaceCardViewModel__u_u_c) == 0x10, "FateRinReplaceCardViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
