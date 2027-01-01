#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFAHODNHEKK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E757FC0)
#define NFAHODNHEKK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E758000)
#define NFAHODNHEKK_U_U_C_ONENTERFIELDSHOW_B_7_0_OFFSET UNITYSDK_OFFSET(0x1E758010)
#define NFAHODNHEKK_U_U_C_AUTOBETALLREMAINPLAYER_B_11_0_OFFSET UNITYSDK_OFFSET(0x1E758030)
#define NFAHODNHEKK_U_U_C_AUTOBETALLREMAINPLAYER_B_11_1_OFFSET UNITYSDK_OFFSET(0x1E758090)
#define NFAHODNHEKK_U_U_C_TRYADDSPECIALEFFECTFORVOTE_B_15_0_OFFSET UNITYSDK_OFFSET(0x1E7580F0)
#define NFAHODNHEKK_U_U_C_ONENTERFIGHTENDSHOW_B_24_0_OFFSET UNITYSDK_OFFSET(0x1E758150)
#define NFAHODNHEKK_U_U_C_ONENTERFIGHTENDSHOW_B_24_1_OFFSET UNITYSDK_OFFSET(0x1E758160)

namespace offsets {
struct NFAHODNHEKK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38905u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x64880u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x64888u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x64890u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x64898u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x648A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x648A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x648B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E757FC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E758000u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterFieldShow_b_u_7_0 = 0x1E758010u;
    static constexpr ::std::uintptr_t kRva_m_AutoBetAllRemainPlayer_b_u_11_0 = 0x1E758030u;
    static constexpr ::std::uintptr_t kRva_m_AutoBetAllRemainPlayer_b_u_11_1 = 0x1E758090u;
    static constexpr ::std::uintptr_t kRva_u_u_TryAddSpecialEffectForVote_b_u_15_0 = 0x1E7580F0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterFightEndShow_b_u_24_0 = 0x1E758150u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterFightEndShow_b_u_24_1 = 0x1E758160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFAHODNHEKK__u_u_c_TypeDefinitionIndex = 38905u;
#pragma pack(push, 1)
class NFAHODNHEKK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x64880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x64888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x64890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x64898u));
    }
    [[nodiscard]] static ::NFAHODNHEKK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NFAHODNHEKK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x648A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x648A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NFAHODNHEKK__u_u_c_TypeDefinitionIndex, 0x648B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E757FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E758000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterFieldShow_b_u_7_0 = ::System::UInt32 (*)(void*, ::JJAKFICJBBF__DGICNMCAGFH*, const ::MethodInfo*);
    struct Hook_m_OnEnterFieldShow_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1E758010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterFieldShow>b__7_0"; using Fn = Fn_m_OnEnterFieldShow_b_u_7_0; };
    ::System::UInt32 m_OnEnterFieldShow_b_u_7_0(::JJAKFICJBBF__DGICNMCAGFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_ONENTERFIELDSHOW_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::JJAKFICJBBF__DGICNMCAGFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_ONENTERFIELDSHOW_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AutoBetAllRemainPlayer_b_u_11_0 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AutoBetAllRemainPlayer_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1E758030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AutoBetAllRemainPlayer>b__11_0"; using Fn = Fn_m_AutoBetAllRemainPlayer_b_u_11_0; };
    ::Il2CppObject* m_AutoBetAllRemainPlayer_b_u_11_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_AUTOBETALLREMAINPLAYER_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_AUTOBETALLREMAINPLAYER_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AutoBetAllRemainPlayer_b_u_11_1 = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AutoBetAllRemainPlayer_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0x1E758090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AutoBetAllRemainPlayer>b__11_1"; using Fn = Fn_m_AutoBetAllRemainPlayer_b_u_11_1; };
    ::Il2CppObject* m_AutoBetAllRemainPlayer_b_u_11_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_AUTOBETALLREMAINPLAYER_B_11_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_AUTOBETALLREMAINPLAYER_B_11_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryAddSpecialEffectForVote_b_u_15_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_u_u_TryAddSpecialEffectForVote_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1E7580F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryAddSpecialEffectForVote>b__15_0"; using Fn = Fn_u_u_TryAddSpecialEffectForVote_b_u_15_0; };
    ::System::UInt32 u_u_TryAddSpecialEffectForVote_b_u_15_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_TRYADDSPECIALEFFECTFORVOTE_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_TRYADDSPECIALEFFECTFORVOTE_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterFightEndShow_b_u_24_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterFightEndShow_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1E758150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterFightEndShow>b__24_0"; using Fn = Fn_m_OnEnterFightEndShow_b_u_24_0; };
    ::System::Int32 m_OnEnterFightEndShow_b_u_24_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_ONENTERFIGHTENDSHOW_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_ONENTERFIGHTENDSHOW_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterFightEndShow_b_u_24_1 = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterFightEndShow_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0x1E758160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnEnterFightEndShow>b__24_1"; using Fn = Fn_m_OnEnterFightEndShow_b_u_24_1; };
    ::System::UInt32 m_OnEnterFightEndShow_b_u_24_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFAHODNHEKK_U_U_C_ONENTERFIGHTENDSHOW_B_24_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFAHODNHEKK_U_U_C_ONENTERFIGHTENDSHOW_B_24_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFAHODNHEKK__u_u_c) == 0x10, "NFAHODNHEKK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
