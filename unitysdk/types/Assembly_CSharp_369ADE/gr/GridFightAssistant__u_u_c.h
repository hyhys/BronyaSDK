#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3EB290)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EB2D0)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_USEDORB_B_2_0_OFFSET UNITYSDK_OFFSET(0xE3EB2E0)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_BOUGHTEXP_B_3_0_OFFSET UNITYSDK_OFFSET(0xE3EB3F0)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_USEDEQUIP_B_4_0_OFFSET UNITYSDK_OFFSET(0xE3EB510)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_TICKROUND_B_6_0_OFFSET UNITYSDK_OFFSET(0xE3EB630)
#define RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_GETALLMESSAGE_B_7_0_OFFSET UNITYSDK_OFFSET(0xE3EB750)

namespace RPG::Client {
namespace offsets {
struct GridFightAssistant__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6DE20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x6DE28u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DE30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x6DE38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x6DE40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x6DE48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3EB290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EB2D0u;
    static constexpr ::std::uintptr_t kRva_m_UsedOrb_b_u_2_0 = 0xE3EB2E0u;
    static constexpr ::std::uintptr_t kRva_m_BoughtExp_b_u_3_0 = 0xE3EB3F0u;
    static constexpr ::std::uintptr_t kRva_m_UsedEquip_b_u_4_0 = 0xE3EB510u;
    static constexpr ::std::uintptr_t kRva_m_TickRound_b_u_6_0 = 0xE3EB630u;
    static constexpr ::std::uintptr_t kRva_m_GetAllMessage_b_u_7_0 = 0xE3EB750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAssistant__u_u_c_TypeDefinitionIndex = 67001u;
#pragma pack(push, 1)
class GridFightAssistant__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAssistant__u_u_c_TypeDefinitionIndex, 0x6DE20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAssistant__u_u_c_TypeDefinitionIndex, 0x6DE28u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightAssistant__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightAssistant__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAssistant__u_u_c_TypeDefinitionIndex, 0x6DE30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAssistant__u_u_c_TypeDefinitionIndex, 0x6DE38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAssistant__u_u_c_TypeDefinitionIndex, 0x6DE40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAssistant__u_u_c_TypeDefinitionIndex, 0x6DE48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3EB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UsedOrb_b_u_2_0 = ::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*);
    struct Hook_m_UsedOrb_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE3EB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UsedOrb>b__2_0"; using Fn = Fn_m_UsedOrb_b_u_2_0; };
    ::System::Void m_UsedOrb_b_u_2_0(::PMIAJMPNJOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_USEDORB_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_USEDORB_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BoughtExp_b_u_3_0 = ::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*);
    struct Hook_m_BoughtExp_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE3EB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BoughtExp>b__3_0"; using Fn = Fn_m_BoughtExp_b_u_3_0; };
    ::System::Void m_BoughtExp_b_u_3_0(::PMIAJMPNJOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_BOUGHTEXP_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_BOUGHTEXP_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UsedEquip_b_u_4_0 = ::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*);
    struct Hook_m_UsedEquip_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xE3EB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UsedEquip>b__4_0"; using Fn = Fn_m_UsedEquip_b_u_4_0; };
    ::System::Void m_UsedEquip_b_u_4_0(::PMIAJMPNJOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_USEDEQUIP_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_USEDEQUIP_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickRound_b_u_6_0 = ::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*);
    struct Hook_m_TickRound_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE3EB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TickRound>b__6_0"; using Fn = Fn_m_TickRound_b_u_6_0; };
    ::System::Void m_TickRound_b_u_6_0(::PMIAJMPNJOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_TICKROUND_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_TICKROUND_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllMessage_b_u_7_0 = ::System::Int32 (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*);
    struct Hook_m_GetAllMessage_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE3EB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllMessage>b__7_0"; using Fn = Fn_m_GetAllMessage_b_u_7_0; };
    ::System::Int32 m_GetAllMessage_b_u_7_0(::PMIAJMPNJOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_GETALLMESSAGE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PMIAJMPNJOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASSISTANT_U_U_C_GETALLMESSAGE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAssistant__u_u_c) == 0x10, "GridFightAssistant__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
