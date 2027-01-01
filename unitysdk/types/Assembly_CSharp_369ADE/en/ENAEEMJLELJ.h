#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENAEEMJLELJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7CBF0)
#define ENAEEMJLELJ_GET_NORMALCHALLENGE_OFFSET UNITYSDK_OFFSET(0x16F7CA70)
#define ENAEEMJLELJ_GET_BOSSCHALLENGE_OFFSET UNITYSDK_OFFSET(0x16F7CA80)
#define ENAEEMJLELJ_PIHENOALKNI_OFFSET UNITYSDK_OFFSET(0x16F7CA90)
#define ENAEEMJLELJ_GET_BOSSBUFFID_OFFSET UNITYSDK_OFFSET(0x16F7CB00)
#define ENAEEMJLELJ_SET_BOSSBUFFID_OFFSET UNITYSDK_OFFSET(0x16F7CB10)
#define ENAEEMJLELJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F7CB20)
#define ENAEEMJLELJ_NPIIEBDOBAE_OFFSET UNITYSDK_OFFSET(0x16F7CC00)

namespace offsets {
struct ENAEEMJLELJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossChallenge_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NormalChallenge_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BossBuffID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7CBF0u;
    static constexpr ::std::uintptr_t kRva_get_NormalChallenge = 0x16F7CA70u;
    static constexpr ::std::uintptr_t kRva_get_BossChallenge = 0x16F7CA80u;
    static constexpr ::std::uintptr_t kRva_PIHENOALKNI = 0x16F7CA90u;
    static constexpr ::std::uintptr_t kRva_get_BossBuffID = 0x16F7CB00u;
    static constexpr ::std::uintptr_t kRva_set_BossBuffID = 0x16F7CB10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F7CB20u;
    static constexpr ::std::uintptr_t kRva_NPIIEBDOBAE = 0x16F7CC00u;
    static constexpr int kSlot_NPIIEBDOBAE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENAEEMJLELJ_TypeDefinitionIndex = 65797u;
#pragma pack(push, 1)
class ENAEEMJLELJ : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengePeakBoss* m_BossChallenge_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengePeak* m_NormalChallenge_k_u_BackingField; // 0x18
    ::System::UInt32 m_BossBuffID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengePeak* a1, ::RPG::Client::ChallengePeakBoss* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NormalChallenge = ::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalChallenge { static constexpr ::std::uintptr_t rva = 0x16F7CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalChallenge"; using Fn = Fn_get_NormalChallenge; };
    ::RPG::Client::ChallengePeak* get_NormalChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_GET_NORMALCHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_GET_NORMALCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossChallenge = ::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossChallenge { static constexpr ::std::uintptr_t rva = 0x16F7CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossChallenge"; using Fn = Fn_get_BossChallenge; };
    ::RPG::Client::ChallengePeakBoss* get_BossChallenge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_GET_BOSSCHALLENGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_GET_BOSSCHALLENGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHENOALKNI = ::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_PIHENOALKNI { static constexpr ::std::uintptr_t rva = 0x16F7CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHENOALKNI"; using Fn = Fn_PIHENOALKNI; };
    ::RPG::Client::ChallengePeakGroup* PIHENOALKNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_PIHENOALKNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_PIHENOALKNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossBuffID { static constexpr ::std::uintptr_t rva = 0x16F7CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossBuffID"; using Fn = Fn_get_BossBuffID; };
    ::System::UInt32 get_BossBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_GET_BOSSBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_GET_BOSSBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BossBuffID { static constexpr ::std::uintptr_t rva = 0x16F7CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossBuffID"; using Fn = Fn_set_BossBuffID; };
    ::System::Void set_BossBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_SET_BOSSBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_SET_BOSSBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ENAEEMJLELJ* (*)(::RPG::Client::ChallengePeak*, ::RPG::Client::ChallengePeakBoss*, ::CIDMLLEGNNN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ENAEEMJLELJ* BPLPBPMEODA(::RPG::Client::ChallengePeak* a1, ::RPG::Client::ChallengePeakBoss* a2, ::CIDMLLEGNNN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENAEEMJLELJ* (*)(::RPG::Client::ChallengePeak*, ::RPG::Client::ChallengePeakBoss*, ::CIDMLLEGNNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NPIIEBDOBAE = ::RPG::Client::BaseGameFlow* (*)(void*, const ::MethodInfo*);
    struct Hook_NPIIEBDOBAE { static constexpr ::std::uintptr_t rva = 0x16F7CC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPIIEBDOBAE"; using Fn = Fn_NPIIEBDOBAE; };
    ::RPG::Client::BaseGameFlow* NPIIEBDOBAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAEEMJLELJ_NPIIEBDOBAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGameFlow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAEEMJLELJ_NPIIEBDOBAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BaseGameFlow* CallVirtual_NPIIEBDOBAE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BaseGameFlow*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENAEEMJLELJ) == 0x28, "ENAEEMJLELJ size mismatch");
static_assert(offsetof(ENAEEMJLELJ, m_BossChallenge_k_u_BackingField) == 0x10, "ENAEEMJLELJ.m_BossChallenge_k_u_BackingField offset mismatch");
static_assert(offsetof(ENAEEMJLELJ, m_NormalChallenge_k_u_BackingField) == 0x18, "ENAEEMJLELJ.m_NormalChallenge_k_u_BackingField offset mismatch");
static_assert(offsetof(ENAEEMJLELJ, m_BossBuffID_k_u_BackingField) == 0x20, "ENAEEMJLELJ.m_BossBuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
