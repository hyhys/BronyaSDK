#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNMPPHHHEIK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD7C480)
#define NNMPPHHHEIK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7C4B0)
#define NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_0_OFFSET UNITYSDK_OFFSET(0xCD7C4C0)
#define NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_1_OFFSET UNITYSDK_OFFSET(0xCD7C520)
#define NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_2_OFFSET UNITYSDK_OFFSET(0xCD7C580)

namespace offsets {
struct NNMPPHHHEIK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61449u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_0 = 0x467A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_2 = 0x467A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_64_1 = 0x467B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x467B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD7C480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7C4B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEntityHitAnim_b_u_64_0 = 0xCD7C4C0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEntityHitAnim_b_u_64_1 = 0xCD7C520u;
    static constexpr ::std::uintptr_t kRva_m_PlayEntityHitAnim_b_u_64_2 = 0xCD7C580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNMPPHHHEIK__u_u_c_TypeDefinitionIndex = 61449u;
#pragma pack(push, 1)
class NNMPPHHHEIK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNMPPHHHEIK__u_u_c_TypeDefinitionIndex, 0x467A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNMPPHHHEIK__u_u_c_TypeDefinitionIndex, 0x467A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_64_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNMPPHHHEIK__u_u_c_TypeDefinitionIndex, 0x467B0u));
    }
    [[nodiscard]] static ::NNMPPHHHEIK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NNMPPHHHEIK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NNMPPHHHEIK__u_u_c_TypeDefinitionIndex, 0x467B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD7C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayEntityHitAnim_b_u_64_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PlayEntityHitAnim_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0xCD7C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayEntityHitAnim>b__64_0"; using Fn = Fn_m_PlayEntityHitAnim_b_u_64_0; };
    ::System::Boolean m_PlayEntityHitAnim_b_u_64_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayEntityHitAnim_b_u_64_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PlayEntityHitAnim_b_u_64_1 { static constexpr ::std::uintptr_t rva = 0xCD7C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayEntityHitAnim>b__64_1"; using Fn = Fn_m_PlayEntityHitAnim_b_u_64_1; };
    ::System::Boolean m_PlayEntityHitAnim_b_u_64_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayEntityHitAnim_b_u_64_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PlayEntityHitAnim_b_u_64_2 { static constexpr ::std::uintptr_t rva = 0xCD7C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayEntityHitAnim>b__64_2"; using Fn = Fn_m_PlayEntityHitAnim_b_u_64_2; };
    ::System::Void m_PlayEntityHitAnim_b_u_64_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMPPHHHEIK_U_U_C_PLAYENTITYHITANIM_B_64_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNMPPHHHEIK__u_u_c) == 0x10, "NNMPPHHHEIK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
