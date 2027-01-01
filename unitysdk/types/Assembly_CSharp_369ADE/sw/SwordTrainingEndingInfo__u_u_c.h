#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF60FF50)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF60FF90)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_ISALLFINISHED_B_6_0_OFFSET UNITYSDK_OFFSET(0xF60FFA0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_ISANYENDINGFINISHED_B_7_0_OFFSET UNITYSDK_OFFSET(0xF60FFC0)
#define RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_GETENDINGFINISHEDCOUNT_B_8_0_OFFSET UNITYSDK_OFFSET(0xF60FFE0)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingEndingInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x1BFB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x1BFB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x1BFC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1BFC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF60FF50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF60FF90u;
    static constexpr ::std::uintptr_t kRva_m_IsAllFinished_b_u_6_0 = 0xF60FFA0u;
    static constexpr ::std::uintptr_t kRva_m_IsAnyEndingFinished_b_u_7_0 = 0xF60FFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetEndingFinishedCount_b_u_8_0 = 0xF60FFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEndingInfo__u_u_c_TypeDefinitionIndex = 64528u;
#pragma pack(push, 1)
class SwordTrainingEndingInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingEndingInfo__u_u_c_TypeDefinitionIndex, 0x1BFB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingEndingInfo__u_u_c_TypeDefinitionIndex, 0x1BFB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingEndingInfo__u_u_c_TypeDefinitionIndex, 0x1BFC0u));
    }
    [[nodiscard]] static ::RPG::Client::SwordTrainingEndingInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::SwordTrainingEndingInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(SwordTrainingEndingInfo__u_u_c_TypeDefinitionIndex, 0x1BFC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF60FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF60FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAllFinished_b_u_6_0 = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingEndingDataItem*, const ::MethodInfo*);
    struct Hook_m_IsAllFinished_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF60FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAllFinished>b__6_0"; using Fn = Fn_m_IsAllFinished_b_u_6_0; };
    ::System::Boolean m_IsAllFinished_b_u_6_0(::RPG::Client::SwordTrainingEndingDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_ISALLFINISHED_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingEndingDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_ISALLFINISHED_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsAnyEndingFinished_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingEndingDataItem*, const ::MethodInfo*);
    struct Hook_m_IsAnyEndingFinished_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF60FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAnyEndingFinished>b__7_0"; using Fn = Fn_m_IsAnyEndingFinished_b_u_7_0; };
    ::System::Boolean m_IsAnyEndingFinished_b_u_7_0(::RPG::Client::SwordTrainingEndingDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_ISANYENDINGFINISHED_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingEndingDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_ISANYENDINGFINISHED_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEndingFinishedCount_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingEndingDataItem*, const ::MethodInfo*);
    struct Hook_m_GetEndingFinishedCount_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF60FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEndingFinishedCount>b__8_0"; using Fn = Fn_m_GetEndingFinishedCount_b_u_8_0; };
    ::System::Boolean m_GetEndingFinishedCount_b_u_8_0(::RPG::Client::SwordTrainingEndingDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_GETENDINGFINISHEDCOUNT_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SwordTrainingEndingDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGENDINGINFO_U_U_C_GETENDINGFINISHEDCOUNT_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEndingInfo__u_u_c) == 0x10, "SwordTrainingEndingInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
