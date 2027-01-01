#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KELFIEHALCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F3FA0)
#define KELFIEHALCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F3FB0)
#define KELFIEHALCA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2F3FF0)
#define KELFIEHALCA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2F4470)
#define KELFIEHALCA_TICK_OFFSET UNITYSDK_OFFSET(0xC2F44C0)
#define KELFIEHALCA_IFKLFCCMEFM_OFFSET UNITYSDK_OFFSET(0xC2F4520)
#define KELFIEHALCA_JLGLCHJBGGD_OFFSET UNITYSDK_OFFSET(0xC2F4690)
#define KELFIEHALCA_PHCDDBLBBFP_OFFSET UNITYSDK_OFFSET(0xC2F4770)
#define KELFIEHALCA_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0xC2F49C0)
#define KELFIEHALCA_ONTASKBEGIN_B_2_1_OFFSET UNITYSDK_OFFSET(0xC2F4BA0)

namespace offsets {
struct KELFIEHALCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F3FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F3FB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2F3FF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2F4470u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2F44C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IFKLFCCMEFM = 0xC2F4520u;
    static constexpr ::std::uintptr_t kRva_JLGLCHJBGGD = 0xC2F4690u;
    static constexpr ::std::uintptr_t kRva_PHCDDBLBBFP = 0xC2F4770u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0xC2F49C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_1 = 0xC2F4BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELFIEHALCA_TypeDefinitionIndex = 55562u;
#pragma pack(push, 1)
class KELFIEHALCA : public ::GELIALJDFBL {
public:
    using u_u_c = ::KELFIEHALCA__u_u_c;
    ::RPG::GameCore::ShowGroupChallengeSelectPage* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGroupChallengeSelectPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowGroupChallengeSelectPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGroupChallengeSelectPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F3FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2F3FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2F4470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2F44C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IFKLFCCMEFM = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_IFKLFCCMEFM { static constexpr ::std::uintptr_t rva = 0xC2F4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKLFCCMEFM"; using Fn = Fn_IFKLFCCMEFM; };
    ::RPG::Client::ChallengeGroupData* IFKLFCCMEFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_IFKLFCCMEFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_IFKLFCCMEFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLGLCHJBGGD = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_JLGLCHJBGGD { static constexpr ::std::uintptr_t rva = 0xC2F4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGLCHJBGGD"; using Fn = Fn_JLGLCHJBGGD; };
    ::RPG::Client::ChallengeGroupData* JLGLCHJBGGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_JLGLCHJBGGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_JLGLCHJBGGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHCDDBLBBFP = ::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_PHCDDBLBBFP { static constexpr ::std::uintptr_t rva = 0xC2F4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCDDBLBBFP"; using Fn = Fn_PHCDDBLBBFP; };
    ::RPG::Client::ChallengeGroupData* PHCDDBLBBFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_PHCDDBLBBFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_PHCDDBLBBFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC2F49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(::Il2CppList<::RPG::Client::MainMissionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MainMissionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xC2F4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_1"; using Fn = Fn_m_OnTaskBegin_b_u_2_1; };
    ::System::Void m_OnTaskBegin_b_u_2_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFIEHALCA_ONTASKBEGIN_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFIEHALCA_ONTASKBEGIN_B_2_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELFIEHALCA) == 0x28, "KELFIEHALCA size mismatch");
static_assert(offsetof(KELFIEHALCA, OFKGLJOAMLD) == 0x18, "KELFIEHALCA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KELFIEHALCA, DDDNLILNMKA) == 0x20, "KELFIEHALCA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
