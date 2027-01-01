#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE247800)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE247840)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_0_OFFSET UNITYSDK_OFFSET(0xE247850)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_1_OFFSET UNITYSDK_OFFSET(0xE247960)
#define RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_2_OFFSET UNITYSDK_OFFSET(0xE247A70)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinCardDeckViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x60850u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x60858u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x60860u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x60868u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE247800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE247840u;
    static constexpr ::std::uintptr_t kRva_m_GetListTransferObject_b_u_6_0 = 0xE247850u;
    static constexpr ::std::uintptr_t kRva_m_GetListTransferObject_b_u_6_1 = 0xE247960u;
    static constexpr ::std::uintptr_t kRva_m_GetListTransferObject_b_u_6_2 = 0xE247A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCardDeckViewModel__u_u_c_TypeDefinitionIndex = 85841u;
#pragma pack(push, 1)
class FateRinCardDeckViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinCardDeckViewModel__u_u_c_TypeDefinitionIndex, 0x60850u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Card::FateRinCardDeckViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinCardDeckViewModel__u_u_c_TypeDefinitionIndex, 0x60858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinCardDeckViewModel__u_u_c_TypeDefinitionIndex, 0x60860u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinCardDeckViewModel__u_u_c_TypeDefinitionIndex, 0x60868u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE247800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE247840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetListTransferObject_b_u_6_0 = ::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_m_GetListTransferObject_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE247850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetListTransferObject>b__6_0"; using Fn = Fn_m_GetListTransferObject_b_u_6_0; };
    ::System::UInt32 m_GetListTransferObject_b_u_6_0(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetListTransferObject_b_u_6_1 = ::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_m_GetListTransferObject_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0xE247960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetListTransferObject>b__6_1"; using Fn = Fn_m_GetListTransferObject_b_u_6_1; };
    ::System::UInt32 m_GetListTransferObject_b_u_6_1(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetListTransferObject_b_u_6_2 = ::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_m_GetListTransferObject_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0xE247A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetListTransferObject>b__6_2"; using Fn = Fn_m_GetListTransferObject_b_u_6_2; };
    ::System::UInt32 m_GetListTransferObject_b_u_6_2(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINCARDDECKVIEWMODEL_U_U_C_GETLISTTRANSFEROBJECT_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCardDeckViewModel__u_u_c) == 0x10, "FateRinCardDeckViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
