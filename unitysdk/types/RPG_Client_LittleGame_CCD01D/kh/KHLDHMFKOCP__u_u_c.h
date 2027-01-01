#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHLDHMFKOCP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8E05B0)
#define KHLDHMFKOCP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8E05F0)
#define KHLDHMFKOCP_U_U_C_REPLACECOOPBOSSWAVEITEMS_B_42_0_OFFSET UNITYSDK_OFFSET(0x1E8E0600)
#define KHLDHMFKOCP_U_U_C_NOTIFYCOOPBOSSPVELEVELENDSTAT_B_158_0_OFFSET UNITYSDK_OFFSET(0x1E8E0690)

namespace offsets {
struct KHLDHMFKOCP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_42_0 = 0x20100u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_158_0 = 0x20108u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x20110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E8E05B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8E05F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReplaceCoopBossWaveItems_b_u_42_0 = 0x1E8E0600u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyCoopBossPveLevelEndStat_b_u_158_0 = 0x1E8E0690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLDHMFKOCP__u_u_c_TypeDefinitionIndex = 44711u;
#pragma pack(push, 1)
class KHLDHMFKOCP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_42_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHLDHMFKOCP__u_u_c_TypeDefinitionIndex, 0x20100u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_158_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KHLDHMFKOCP__u_u_c_TypeDefinitionIndex, 0x20108u));
    }
    [[nodiscard]] static ::KHLDHMFKOCP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KHLDHMFKOCP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KHLDHMFKOCP__u_u_c_TypeDefinitionIndex, 0x20110u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E8E05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8E05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReplaceCoopBossWaveItems_b_u_42_0 = ::System::Boolean (*)(void*, ::IOCAFIDJADI*, const ::MethodInfo*);
    struct Hook_u_u_ReplaceCoopBossWaveItems_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0x1E8E0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReplaceCoopBossWaveItems>b__42_0"; using Fn = Fn_u_u_ReplaceCoopBossWaveItems_b_u_42_0; };
    ::System::Boolean u_u_ReplaceCoopBossWaveItems_b_u_42_0(::IOCAFIDJADI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_REPLACECOOPBOSSWAVEITEMS_B_42_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IOCAFIDJADI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_REPLACECOOPBOSSWAVEITEMS_B_42_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_NotifyCoopBossPveLevelEndStat_b_u_158_0 = ::System::Boolean (*)(void*, ::KHLDHMFKOCP__MICGLDHCGEM*, const ::MethodInfo*);
    struct Hook_u_u_NotifyCoopBossPveLevelEndStat_b_u_158_0 { static constexpr ::std::uintptr_t rva = 0x1E8E0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyCoopBossPveLevelEndStat>b__158_0"; using Fn = Fn_u_u_NotifyCoopBossPveLevelEndStat_b_u_158_0; };
    ::System::Boolean u_u_NotifyCoopBossPveLevelEndStat_b_u_158_0(::KHLDHMFKOCP__MICGLDHCGEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLDHMFKOCP_U_U_C_NOTIFYCOOPBOSSPVELEVELENDSTAT_B_158_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KHLDHMFKOCP__MICGLDHCGEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLDHMFKOCP_U_U_C_NOTIFYCOOPBOSSPVELEVELENDSTAT_B_158_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLDHMFKOCP__u_u_c) == 0x10, "KHLDHMFKOCP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
