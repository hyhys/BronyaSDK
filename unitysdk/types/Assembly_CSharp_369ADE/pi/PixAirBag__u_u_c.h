#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF40480)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF404C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_ADDNEWEQUIP_B_21_1_OFFSET UNITYSDK_OFFSET(0xEF404D0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_REPLACESLOTWITHEQUIP_B_27_0_OFFSET UNITYSDK_OFFSET(0xEF40570)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_REPLACESLOTWITHEMPTY_B_28_0_OFFSET UNITYSDK_OFFSET(0xEF40610)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBag__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38950u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x38958u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_1 = 0x38960u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x38968u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF40480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF404C0u;
    static constexpr ::std::uintptr_t kRva_m_AddNewEquip_b_u_21_1 = 0xEF404D0u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceSlotWithEquip_b_u_27_0 = 0xEF40570u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceSlotWithEmpty_b_u_28_0 = 0xEF40610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBag__u_u_c_TypeDefinitionIndex = 84011u;
#pragma pack(push, 1)
class PixAirBag__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::PixAir::PixAirBag__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PixAir::PixAirBag__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirBag__u_u_c_TypeDefinitionIndex, 0x38950u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirBag__u_u_c_TypeDefinitionIndex, 0x38958u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirBag__u_u_c_TypeDefinitionIndex, 0x38960u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirBag__u_u_c_TypeDefinitionIndex, 0x38968u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF40480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF404C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNewEquip_b_u_21_1 = ::System::Int32 (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_m_AddNewEquip_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0xEF404D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddNewEquip>b__21_1"; using Fn = Fn_m_AddNewEquip_b_u_21_1; };
    ::System::Int32 m_AddNewEquip_b_u_21_1(::RPG::Client::PixAir::PixAirSlot* a1, ::RPG::Client::PixAir::PixAirSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_ADDNEWEQUIP_B_21_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_ADDNEWEQUIP_B_21_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReplaceSlotWithEquip_b_u_27_0 = ::System::Int32 (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_m_ReplaceSlotWithEquip_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xEF40570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReplaceSlotWithEquip>b__27_0"; using Fn = Fn_m_ReplaceSlotWithEquip_b_u_27_0; };
    ::System::Int32 m_ReplaceSlotWithEquip_b_u_27_0(::RPG::Client::PixAir::PixAirSlot* a1, ::RPG::Client::PixAir::PixAirSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_REPLACESLOTWITHEQUIP_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_REPLACESLOTWITHEQUIP_B_27_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReplaceSlotWithEmpty_b_u_28_0 = ::System::Int32 (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*);
    struct Hook_m_ReplaceSlotWithEmpty_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xEF40610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReplaceSlotWithEmpty>b__28_0"; using Fn = Fn_m_ReplaceSlotWithEmpty_b_u_28_0; };
    ::System::Int32 m_ReplaceSlotWithEmpty_b_u_28_0(::RPG::Client::PixAir::PixAirSlot* a1, ::RPG::Client::PixAir::PixAirSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_REPLACESLOTWITHEMPTY_B_28_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PixAir::PixAirSlot*, ::RPG::Client::PixAir::PixAirSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_U_U_C_REPLACESLOTWITHEMPTY_B_28_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBag__u_u_c) == 0x10, "PixAirBag__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
