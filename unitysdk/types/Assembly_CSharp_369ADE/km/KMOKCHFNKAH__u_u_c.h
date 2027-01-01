#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMOKCHFNKAH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4BF870)
#define KMOKCHFNKAH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC4BF8B0)
#define KMOKCHFNKAH_U_U_C_LEVELUPAVATAR_B_7_0_OFFSET UNITYSDK_OFFSET(0xC4BF8C0)
#define KMOKCHFNKAH_U_U_C_PROMOTEAVATAR_B_10_0_OFFSET UNITYSDK_OFFSET(0xC4BFAB0)
#define KMOKCHFNKAH_U_U_C_QUICKGROWAVATAR_B_11_0_OFFSET UNITYSDK_OFFSET(0xC4BFAC0)
#define KMOKCHFNKAH_U_U_C_UNLOCKTRACENODE_B_15_0_OFFSET UNITYSDK_OFFSET(0xC4BFCB0)
#define KMOKCHFNKAH_U_U_C_ACTIVEEIDOLON_B_16_0_OFFSET UNITYSDK_OFFSET(0xC4BFD30)
#define KMOKCHFNKAH_U_U_C_ACTIVEEXEIDOLON_B_17_0_OFFSET UNITYSDK_OFFSET(0xC4BFD40)

namespace offsets {
struct KMOKCHFNKAH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x46A20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46A28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x46A30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x46A38u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x46A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x46A48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x46A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4BF870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4BF8B0u;
    static constexpr ::std::uintptr_t kRva_m_LevelUpAvatar_b_u_7_0 = 0xC4BF8C0u;
    static constexpr ::std::uintptr_t kRva_m_PromoteAvatar_b_u_10_0 = 0xC4BFAB0u;
    static constexpr ::std::uintptr_t kRva_m_QuickGrowAvatar_b_u_11_0 = 0xC4BFAC0u;
    static constexpr ::std::uintptr_t kRva_m_UnlockTraceNode_b_u_15_0 = 0xC4BFCB0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveEidolon_b_u_16_0 = 0xC4BFD30u;
    static constexpr ::std::uintptr_t kRva_m_ActiveExEidolon_b_u_17_0 = 0xC4BFD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMOKCHFNKAH__u_u_c_TypeDefinitionIndex = 65381u;
#pragma pack(push, 1)
class KMOKCHFNKAH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A20u));
    }
    [[nodiscard]] static ::KMOKCHFNKAH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KMOKCHFNKAH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KMOKCHFNKAH__u_u_c_TypeDefinitionIndex, 0x46A50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4BF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4BF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LevelUpAvatar_b_u_7_0 = ::System::Void (*)(void*, ::DPBMNEMLMBI*, const ::MethodInfo*);
    struct Hook_m_LevelUpAvatar_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC4BF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LevelUpAvatar>b__7_0"; using Fn = Fn_m_LevelUpAvatar_b_u_7_0; };
    ::System::Void m_LevelUpAvatar_b_u_7_0(::DPBMNEMLMBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_LEVELUPAVATAR_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPBMNEMLMBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_LEVELUPAVATAR_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PromoteAvatar_b_u_10_0 = ::System::Void (*)(void*, ::LFKNBJPPOGC*, const ::MethodInfo*);
    struct Hook_m_PromoteAvatar_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xC4BFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PromoteAvatar>b__10_0"; using Fn = Fn_m_PromoteAvatar_b_u_10_0; };
    ::System::Void m_PromoteAvatar_b_u_10_0(::LFKNBJPPOGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_PROMOTEAVATAR_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFKNBJPPOGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_PROMOTEAVATAR_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QuickGrowAvatar_b_u_11_0 = ::System::Void (*)(void*, ::PMEMIDKDAFG*, const ::MethodInfo*);
    struct Hook_m_QuickGrowAvatar_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xC4BFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QuickGrowAvatar>b__11_0"; using Fn = Fn_m_QuickGrowAvatar_b_u_11_0; };
    ::System::Void m_QuickGrowAvatar_b_u_11_0(::PMEMIDKDAFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_QUICKGROWAVATAR_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMEMIDKDAFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_QUICKGROWAVATAR_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnlockTraceNode_b_u_15_0 = ::System::Void (*)(void*, ::POLMJOOOBNK*, const ::MethodInfo*);
    struct Hook_m_UnlockTraceNode_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xC4BFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnlockTraceNode>b__15_0"; using Fn = Fn_m_UnlockTraceNode_b_u_15_0; };
    ::System::Void m_UnlockTraceNode_b_u_15_0(::POLMJOOOBNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_UNLOCKTRACENODE_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POLMJOOOBNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_UNLOCKTRACENODE_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActiveEidolon_b_u_16_0 = ::System::Void (*)(void*, ::GJNEHIMBFMC*, const ::MethodInfo*);
    struct Hook_m_ActiveEidolon_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xC4BFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActiveEidolon>b__16_0"; using Fn = Fn_m_ActiveEidolon_b_u_16_0; };
    ::System::Void m_ActiveEidolon_b_u_16_0(::GJNEHIMBFMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_ACTIVEEIDOLON_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJNEHIMBFMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_ACTIVEEIDOLON_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActiveExEidolon_b_u_17_0 = ::System::Void (*)(void*, ::LPOLGDLAADM*, const ::MethodInfo*);
    struct Hook_m_ActiveExEidolon_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xC4BFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActiveExEidolon>b__17_0"; using Fn = Fn_m_ActiveExEidolon_b_u_17_0; };
    ::System::Void m_ActiveExEidolon_b_u_17_0(::LPOLGDLAADM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMOKCHFNKAH_U_U_C_ACTIVEEXEIDOLON_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPOLGDLAADM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMOKCHFNKAH_U_U_C_ACTIVEEXEIDOLON_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMOKCHFNKAH__u_u_c) == 0x10, "KMOKCHFNKAH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
