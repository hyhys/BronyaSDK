#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOBLPGFPLEM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA7AB30)
#define MOBLPGFPLEM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7AB60)
#define MOBLPGFPLEM_U_U_C_INITSLOTS_B_13_0_OFFSET UNITYSDK_OFFSET(0xCA7AB70)
#define MOBLPGFPLEM_U_U_C_INITSPSLOTS_B_14_0_OFFSET UNITYSDK_OFFSET(0xCA7ABB0)
#define MOBLPGFPLEM_U_U_C_GETALLEQUIPPEDNORMALEQUIPSCOPY_B_24_0_OFFSET UNITYSDK_OFFSET(0xCA7ABF0)
#define MOBLPGFPLEM_U_U_C_GETALLEQUIPPEDNORMALEQUIPSCOPY_B_24_1_OFFSET UNITYSDK_OFFSET(0xCA7AC10)

namespace offsets {
struct MOBLPGFPLEM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x11320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x11328u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x11330u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x11338u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA7AB30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7AB60u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSlots_b_u_13_0 = 0xCA7AB70u;
    static constexpr ::std::uintptr_t kRva_u_u_InitSpSlots_b_u_14_0 = 0xCA7ABB0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllEquippedNormalEquipsCopy_b_u_24_0 = 0xCA7ABF0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllEquippedNormalEquipsCopy_b_u_24_1 = 0xCA7AC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOBLPGFPLEM__u_u_c_TypeDefinitionIndex = 78818u;
#pragma pack(push, 1)
class MOBLPGFPLEM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MOBLPGFPLEM__u_u_c_TypeDefinitionIndex, 0x11320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MOBLPGFPLEM__u_u_c_TypeDefinitionIndex, 0x11328u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MOBLPGFPLEM__u_u_c_TypeDefinitionIndex, 0x11330u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MOBLPGFPLEM__u_u_c_TypeDefinitionIndex, 0x11338u));
    }
    [[nodiscard]] static ::MOBLPGFPLEM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MOBLPGFPLEM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MOBLPGFPLEM__u_u_c_TypeDefinitionIndex, 0x11340u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA7AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBLPGFPLEM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBLPGFPLEM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBLPGFPLEM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBLPGFPLEM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitSlots_b_u_13_0 = ::System::Int32 (*)(void*, ::INPDCDFPKON*, ::INPDCDFPKON*, const ::MethodInfo*);
    struct Hook_u_u_InitSlots_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xCA7AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSlots>b__13_0"; using Fn = Fn_u_u_InitSlots_b_u_13_0; };
    ::System::Int32 u_u_InitSlots_b_u_13_0(::INPDCDFPKON* a1, ::INPDCDFPKON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBLPGFPLEM_U_U_C_INITSLOTS_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::INPDCDFPKON*, ::INPDCDFPKON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBLPGFPLEM_U_U_C_INITSLOTS_B_13_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitSpSlots_b_u_14_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*);
    struct Hook_u_u_InitSpSlots_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xCA7ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitSpSlots>b__14_0"; using Fn = Fn_u_u_InitSpSlots_b_u_14_0; };
    ::System::Int32 u_u_InitSpSlots_b_u_14_0(::RPG::Client::ActivityIdleLive::SpEquipSlotData* a1, ::RPG::Client::ActivityIdleLive::SpEquipSlotData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBLPGFPLEM_U_U_C_INITSPSLOTS_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, ::RPG::Client::ActivityIdleLive::SpEquipSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBLPGFPLEM_U_U_C_INITSPSLOTS_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllEquippedNormalEquipsCopy_b_u_24_0 = ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, ::INPDCDFPKON*, const ::MethodInfo*);
    struct Hook_m_GetAllEquippedNormalEquipsCopy_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xCA7ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllEquippedNormalEquipsCopy>b__24_0"; using Fn = Fn_m_GetAllEquippedNormalEquipsCopy_b_u_24_0; };
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* m_GetAllEquippedNormalEquipsCopy_b_u_24_0(::INPDCDFPKON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBLPGFPLEM_U_U_C_GETALLEQUIPPEDNORMALEQUIPSCOPY_B_24_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, ::INPDCDFPKON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBLPGFPLEM_U_U_C_GETALLEQUIPPEDNORMALEQUIPSCOPY_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllEquippedNormalEquipsCopy_b_u_24_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_m_GetAllEquippedNormalEquipsCopy_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0xCA7AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllEquippedNormalEquipsCopy>b__24_1"; using Fn = Fn_m_GetAllEquippedNormalEquipsCopy_b_u_24_1; };
    ::System::Boolean m_GetAllEquippedNormalEquipsCopy_b_u_24_1(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOBLPGFPLEM_U_U_C_GETALLEQUIPPEDNORMALEQUIPSCOPY_B_24_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOBLPGFPLEM_U_U_C_GETALLEQUIPPEDNORMALEQUIPSCOPY_B_24_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOBLPGFPLEM__u_u_c) == 0x10, "MOBLPGFPLEM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
