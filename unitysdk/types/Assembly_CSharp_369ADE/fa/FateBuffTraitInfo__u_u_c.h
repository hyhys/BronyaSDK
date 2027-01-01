#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1E5650)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1E5690)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_COUNTUNLOCKEDSLOTS_B_12_0_OFFSET UNITYSDK_OFFSET(0xE1E56A0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFSLOT_B_21_0_OFFSET UNITYSDK_OFFSET(0xE1E56C0)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFSLOT_B_21_1_OFFSET UNITYSDK_OFFSET(0xE1E5820)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFAMPLIFICATION_B_29_0_OFFSET UNITYSDK_OFFSET(0xE1E5A20)
#define RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFAMPLIFICATION_B_29_1_OFFSET UNITYSDK_OFFSET(0xE1E5A30)

namespace RPG::Client {
namespace offsets {
struct FateBuffTraitInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_1 = 0x59290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x59298u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x592A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x592A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x592B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_1 = 0x592B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1E5650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1E5690u;
    static constexpr ::std::uintptr_t kRva_m_CountUnlockedSlots_b_u_12_0 = 0xE1E56A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffSlot_b_u_21_0 = 0xE1E56C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffSlot_b_u_21_1 = 0xE1E5820u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffAmplification_b_u_29_0 = 0xE1E5A20u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshBuffAmplification_b_u_29_1 = 0xE1E5A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateBuffTraitInfo__u_u_c_TypeDefinitionIndex = 66633u;
#pragma pack(push, 1)
class FateBuffTraitInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateBuffTraitInfo__u_u_c_TypeDefinitionIndex, 0x59290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateBuffTraitInfo__u_u_c_TypeDefinitionIndex, 0x59298u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateBuffTraitInfo__u_u_c_TypeDefinitionIndex, 0x592A0u));
    }
    [[nodiscard]] static ::RPG::Client::FateBuffTraitInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateBuffTraitInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateBuffTraitInfo__u_u_c_TypeDefinitionIndex, 0x592A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateBuffTraitInfo__u_u_c_TypeDefinitionIndex, 0x592B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateBuffTraitInfo__u_u_c_TypeDefinitionIndex, 0x592B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1E5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1E5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CountUnlockedSlots_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateBuffSlotData*, const ::MethodInfo*);
    struct Hook_m_CountUnlockedSlots_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE1E56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CountUnlockedSlots>b__12_0"; using Fn = Fn_m_CountUnlockedSlots_b_u_12_0; };
    ::System::Boolean m_CountUnlockedSlots_b_u_12_0(::RPG::Client::FateBuffSlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_COUNTUNLOCKEDSLOTS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateBuffSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_COUNTUNLOCKEDSLOTS_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffSlot_b_u_21_0 = ::System::Int32 (*)(void*, ::RPG::Client::FateBuffSlotData*, ::RPG::Client::FateBuffSlotData*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffSlot_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE1E56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffSlot>b__21_0"; using Fn = Fn_u_u_RefreshBuffSlot_b_u_21_0; };
    ::System::Int32 u_u_RefreshBuffSlot_b_u_21_0(::RPG::Client::FateBuffSlotData* a1, ::RPG::Client::FateBuffSlotData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFSLOT_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateBuffSlotData*, ::RPG::Client::FateBuffSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFSLOT_B_21_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffSlot_b_u_21_1 = ::System::Int32 (*)(void*, ::RPG::Client::FateBuffData*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffSlot_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0xE1E5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffSlot>b__21_1"; using Fn = Fn_u_u_RefreshBuffSlot_b_u_21_1; };
    ::System::Int32 u_u_RefreshBuffSlot_b_u_21_1(::RPG::Client::FateBuffData* a1, ::RPG::Client::FateBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFSLOT_B_21_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateBuffData*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFSLOT_B_21_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffAmplification_b_u_29_0 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffAmplification_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xE1E5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffAmplification>b__29_0"; using Fn = Fn_u_u_RefreshBuffAmplification_b_u_29_0; };
    ::System::UInt32 u_u_RefreshBuffAmplification_b_u_29_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFAMPLIFICATION_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFAMPLIFICATION_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshBuffAmplification_b_u_29_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_RefreshBuffAmplification_b_u_29_1 { static constexpr ::std::uintptr_t rva = 0xE1E5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshBuffAmplification>b__29_1"; using Fn = Fn_u_u_RefreshBuffAmplification_b_u_29_1; };
    ::System::UInt32 u_u_RefreshBuffAmplification_b_u_29_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFAMPLIFICATION_B_29_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEBUFFTRAITINFO_U_U_C_REFRESHBUFFAMPLIFICATION_B_29_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateBuffTraitInfo__u_u_c) == 0x10, "FateBuffTraitInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
