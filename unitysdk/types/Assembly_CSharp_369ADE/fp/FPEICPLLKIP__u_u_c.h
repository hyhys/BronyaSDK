#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPEICPLLKIP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17345590)
#define FPEICPLLKIP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x173455D0)
#define FPEICPLLKIP_U_U_C_CREATEITEMENTITYANDVIEW_B_18_0_OFFSET UNITYSDK_OFFSET(0x173455E0)
#define FPEICPLLKIP_U_U_C_CREATEITEMENTITYANDVIEW_B_18_1_OFFSET UNITYSDK_OFFSET(0x173455F0)
#define FPEICPLLKIP_U_U_C_CREATECELLENTITYANDVIEW_B_21_0_OFFSET UNITYSDK_OFFSET(0x17345620)
#define FPEICPLLKIP_U_U_C_UNLOCKCELL_B_22_0_OFFSET UNITYSDK_OFFSET(0x17345650)
#define FPEICPLLKIP_U_U_C_CREATECHENLINGENTITYANDVIEW_B_26_0_OFFSET UNITYSDK_OFFSET(0x17345680)
#define FPEICPLLKIP_U_U_C_TRYCREATESUMMONCHENLINGENTITYANDVIEW_B_27_0_OFFSET UNITYSDK_OFFSET(0x173456B0)
#define FPEICPLLKIP_U_U_C_LEVELUPCHENLINGENTITYANDVIEW_B_28_0_OFFSET UNITYSDK_OFFSET(0x173456E0)

namespace offsets {
struct FPEICPLLKIP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x49D90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x49D98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x49DA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x49DA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_1 = 0x49DB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x49DB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x49DC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_28_0 = 0x49DC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17345590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173455D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateItemEntityAndView_b_u_18_0 = 0x173455E0u;
    static constexpr ::std::uintptr_t kRva_m_CreateItemEntityAndView_b_u_18_1 = 0x173455F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateCellEntityAndView_b_u_21_0 = 0x17345620u;
    static constexpr ::std::uintptr_t kRva_m_UnlockCell_b_u_22_0 = 0x17345650u;
    static constexpr ::std::uintptr_t kRva_m_CreateChenLingEntityAndView_b_u_26_0 = 0x17345680u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateSummonChenLingEntityAndView_b_u_27_0 = 0x173456B0u;
    static constexpr ::std::uintptr_t kRva_m_LevelUpChenLingEntityAndView_b_u_28_0 = 0x173456E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPEICPLLKIP__u_u_c_TypeDefinitionIndex = 82081u;
#pragma pack(push, 1)
class FPEICPLLKIP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49D90u));
    }
    [[nodiscard]] static ::FPEICPLLKIP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FPEICPLLKIP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49D98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49DA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49DB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49DB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49DC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_28_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPEICPLLKIP__u_u_c_TypeDefinitionIndex, 0x49DC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17345590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173455D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateItemEntityAndView_b_u_18_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateItemEntityAndView_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x173455E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItemEntityAndView>b__18_0"; using Fn = Fn_m_CreateItemEntityAndView_b_u_18_0; };
    ::System::Single m_CreateItemEntityAndView_b_u_18_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_CREATEITEMENTITYANDVIEW_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_CREATEITEMENTITYANDVIEW_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateItemEntityAndView_b_u_18_1 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateItemEntityAndView_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0x173455F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateItemEntityAndView>b__18_1"; using Fn = Fn_m_CreateItemEntityAndView_b_u_18_1; };
    ::System::Void m_CreateItemEntityAndView_b_u_18_1(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_CREATEITEMENTITYANDVIEW_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_CREATEITEMENTITYANDVIEW_B_18_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateCellEntityAndView_b_u_21_0 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateCellEntityAndView_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x17345620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateCellEntityAndView>b__21_0"; using Fn = Fn_m_CreateCellEntityAndView_b_u_21_0; };
    ::System::Void m_CreateCellEntityAndView_b_u_21_0(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_CREATECELLENTITYANDVIEW_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_CREATECELLENTITYANDVIEW_B_21_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UnlockCell_b_u_22_0 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_UnlockCell_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x17345650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnlockCell>b__22_0"; using Fn = Fn_m_UnlockCell_b_u_22_0; };
    ::System::Void m_UnlockCell_b_u_22_0(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_UNLOCKCELL_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_UNLOCKCELL_B_22_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateChenLingEntityAndView_b_u_26_0 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateChenLingEntityAndView_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x17345680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateChenLingEntityAndView>b__26_0"; using Fn = Fn_m_CreateChenLingEntityAndView_b_u_26_0; };
    ::System::Void m_CreateChenLingEntityAndView_b_u_26_0(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_CREATECHENLINGENTITYANDVIEW_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_CREATECHENLINGENTITYANDVIEW_B_26_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryCreateSummonChenLingEntityAndView_b_u_27_0 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_TryCreateSummonChenLingEntityAndView_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x173456B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryCreateSummonChenLingEntityAndView>b__27_0"; using Fn = Fn_m_TryCreateSummonChenLingEntityAndView_b_u_27_0; };
    ::System::Void m_TryCreateSummonChenLingEntityAndView_b_u_27_0(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_TRYCREATESUMMONCHENLINGENTITYANDVIEW_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_TRYCREATESUMMONCHENLINGENTITYANDVIEW_B_27_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LevelUpChenLingEntityAndView_b_u_28_0 = ::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_LevelUpChenLingEntityAndView_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x173456E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LevelUpChenLingEntityAndView>b__28_0"; using Fn = Fn_m_LevelUpChenLingEntityAndView_b_u_28_0; };
    ::System::Void m_LevelUpChenLingEntityAndView_b_u_28_0(::FPEICPLLKIP* a1, ::NGFHCJIAOLH* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEICPLLKIP_U_U_C_LEVELUPCHENLINGENTITYANDVIEW_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPEICPLLKIP*, ::NGFHCJIAOLH*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEICPLLKIP_U_U_C_LEVELUPCHENLINGENTITYANDVIEW_B_28_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPEICPLLKIP__u_u_c) == 0x10, "FPEICPLLKIP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
