#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKHGCNJFD.h"

#define OHEPDDMKCBH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF49160)
#define OHEPDDMKCBH_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xCF491F0)
#define OHEPDDMKCBH_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xCF49240)
#define OHEPDDMKCBH_CAJLLNIOJNA_OFFSET UNITYSDK_OFFSET(0xCF494C0)
#define OHEPDDMKCBH_DOHDFNJKAKP_OFFSET UNITYSDK_OFFSET(0xCF49880)
#define OHEPDDMKCBH_ANPDFDKEHIB_OFFSET UNITYSDK_OFFSET(0xCF49F00)
#define OHEPDDMKCBH_MPHFKAOBHAL_OFFSET UNITYSDK_OFFSET(0xCF49C10)
#define OHEPDDMKCBH_CEPBDJMMFLC_OFFSET UNITYSDK_OFFSET(0xCF4A0D0)
#define OHEPDDMKCBH_LDIKDGHPCCL_OFFSET UNITYSDK_OFFSET(0xCF4A190)
#define OHEPDDMKCBH_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xCF4A320)
#define OHEPDDMKCBH_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xCF4A3C0)
#define OHEPDDMKCBH_PLAYSIMPLIFIEDPERFORMANCE_B_7_0_OFFSET UNITYSDK_OFFSET(0xCF4A440)
#define OHEPDDMKCBH_STARTPREBATTLEPERFORMANCE_B_8_0_OFFSET UNITYSDK_OFFSET(0xCF4A5D0)
#define OHEPDDMKCBH_ONBATTLEFINISHED_B_10_0_OFFSET UNITYSDK_OFFSET(0xCF4A5E0)

namespace offsets {
struct OHEPDDMKCBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78606u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBPCILLOFDP = 0x28u;
    static constexpr ::std::size_t kField_DNGLACKLGBL = 0x29u;
    static constexpr ::std::size_t kField_EDAOBLALAEH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF49160u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xCF491F0u;
    static constexpr int kSlot_JKOKFFCBJLJ = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xCF49240u;
    static constexpr int kSlot_FFKBFPKEPEN = 14;
    static constexpr ::std::uintptr_t kRva_CAJLLNIOJNA = 0xCF494C0u;
    static constexpr ::std::uintptr_t kRva_DOHDFNJKAKP = 0xCF49880u;
    static constexpr ::std::uintptr_t kRva_ANPDFDKEHIB = 0xCF49F00u;
    static constexpr ::std::uintptr_t kRva_MPHFKAOBHAL = 0xCF49C10u;
    static constexpr ::std::uintptr_t kRva_CEPBDJMMFLC = 0xCF4A0D0u;
    static constexpr ::std::uintptr_t kRva_LDIKDGHPCCL = 0xCF4A190u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xCF4A320u;
    static constexpr int kSlot_BJLJAHMLKIO = 15;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xCF4A3C0u;
    static constexpr int kSlot_KOHOGMCJHBH = 18;
    static constexpr ::std::uintptr_t kRva_u_u_PlaySimplifiedPerformance_b_u_7_0 = 0xCF4A440u;
    static constexpr ::std::uintptr_t kRva_u_u_StartPreBattlePerformance_b_u_8_0 = 0xCF4A5D0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleFinished_b_u_10_0 = 0xCF4A5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHEPDDMKCBH_TypeDefinitionIndex = 78606u;
#pragma pack(push, 1)
class OHEPDDMKCBH : public ::NBEKHGCNJFD {
public:
    ::System::Boolean DBPCILLOFDP; // 0x28
    ::System::Boolean DNGLACKLGBL; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 EDAOBLALAEH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF49160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xCF491F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xCF49240u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CAJLLNIOJNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAJLLNIOJNA { static constexpr ::std::uintptr_t rva = 0xCF494C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJLLNIOJNA"; using Fn = Fn_CAJLLNIOJNA; };
    ::System::Void CAJLLNIOJNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_CAJLLNIOJNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_CAJLLNIOJNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOHDFNJKAKP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DOHDFNJKAKP { static constexpr ::std::uintptr_t rva = 0xCF49880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHDFNJKAKP"; using Fn = Fn_DOHDFNJKAKP; };
    ::System::Void DOHDFNJKAKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_DOHDFNJKAKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_DOHDFNJKAKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANPDFDKEHIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANPDFDKEHIB { static constexpr ::std::uintptr_t rva = 0xCF49F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPDFDKEHIB"; using Fn = Fn_ANPDFDKEHIB; };
    ::System::Void ANPDFDKEHIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_ANPDFDKEHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_ANPDFDKEHIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPHFKAOBHAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPHFKAOBHAL { static constexpr ::std::uintptr_t rva = 0xCF49C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHFKAOBHAL"; using Fn = Fn_MPHFKAOBHAL; };
    ::System::Void MPHFKAOBHAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_MPHFKAOBHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_MPHFKAOBHAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEPBDJMMFLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEPBDJMMFLC { static constexpr ::std::uintptr_t rva = 0xCF4A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPBDJMMFLC"; using Fn = Fn_CEPBDJMMFLC; };
    ::System::Void CEPBDJMMFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_CEPBDJMMFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_CEPBDJMMFLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDIKDGHPCCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDIKDGHPCCL { static constexpr ::std::uintptr_t rva = 0xCF4A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIKDGHPCCL"; using Fn = Fn_LDIKDGHPCCL; };
    ::System::Void LDIKDGHPCCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_LDIKDGHPCCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_LDIKDGHPCCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xCF4A320u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLJAHMLKIO(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xCF4A3C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_u_u_PlaySimplifiedPerformance_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlaySimplifiedPerformance_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xCF4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlaySimplifiedPerformance>b__7_0"; using Fn = Fn_u_u_PlaySimplifiedPerformance_b_u_7_0; };
    ::System::Void u_u_PlaySimplifiedPerformance_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_PLAYSIMPLIFIEDPERFORMANCE_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_PLAYSIMPLIFIEDPERFORMANCE_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartPreBattlePerformance_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_StartPreBattlePerformance_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xCF4A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartPreBattlePerformance>b__8_0"; using Fn = Fn_u_u_StartPreBattlePerformance_b_u_8_0; };
    ::System::Void u_u_StartPreBattlePerformance_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_STARTPREBATTLEPERFORMANCE_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_STARTPREBATTLEPERFORMANCE_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleFinished_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleFinished_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xCF4A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleFinished>b__10_0"; using Fn = Fn_u_u_OnBattleFinished_b_u_10_0; };
    ::System::Void u_u_OnBattleFinished_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHEPDDMKCBH_ONBATTLEFINISHED_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHEPDDMKCBH_ONBATTLEFINISHED_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHEPDDMKCBH) == 0x30, "OHEPDDMKCBH size mismatch");
static_assert(offsetof(OHEPDDMKCBH, DBPCILLOFDP) == 0x28, "OHEPDDMKCBH.DBPCILLOFDP offset mismatch");
static_assert(offsetof(OHEPDDMKCBH, DNGLACKLGBL) == 0x29, "OHEPDDMKCBH.DNGLACKLGBL offset mismatch");
static_assert(offsetof(OHEPDDMKCBH, EDAOBLALAEH) == 0x2C, "OHEPDDMKCBH.EDAOBLALAEH offset mismatch");
UNITYSDK_DIAG_POP
