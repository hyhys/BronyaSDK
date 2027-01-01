#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKHGCNJFD.h"

#define OODDNAHKBIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD075230)
#define OODDNAHKBIO_AOCGPPJGIPF_OFFSET UNITYSDK_OFFSET(0xD0751F0)
#define OODDNAHKBIO_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xD075660)
#define OODDNAHKBIO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD0756B0)
#define OODDNAHKBIO_ANPDFDKEHIB_OFFSET UNITYSDK_OFFSET(0xD0757D0)
#define OODDNAHKBIO_MPHFKAOBHAL_OFFSET UNITYSDK_OFFSET(0xD075AE0)
#define OODDNAHKBIO_CEPBDJMMFLC_OFFSET UNITYSDK_OFFSET(0xD075DD0)
#define OODDNAHKBIO_LDIKDGHPCCL_OFFSET UNITYSDK_OFFSET(0xD075ED0)
#define OODDNAHKBIO_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xD076150)
#define OODDNAHKBIO_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xD0761F0)
#define OODDNAHKBIO_CEKPGIFMKIL_OFFSET UNITYSDK_OFFSET(0xD0753C0)
#define OODDNAHKBIO_ONBATTLEFINISHED_B_10_0_OFFSET UNITYSDK_OFFSET(0xD076270)

namespace offsets {
struct OODDNAHKBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78625u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDAOBLALAEH = 0x28u;
    static constexpr ::std::size_t kField_BMACMHIHDNP = 0x2Cu;
    static constexpr ::std::size_t kField_DBPCILLOFDP = 0x2Du;
    static constexpr ::std::size_t kField_CKIDNGAAPPB = 0x2Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD075230u;
    static constexpr ::std::uintptr_t kRva_AOCGPPJGIPF = 0xD0751F0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xD075660u;
    static constexpr int kSlot_JKOKFFCBJLJ = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD0756B0u;
    static constexpr int kSlot_FFKBFPKEPEN = 14;
    static constexpr ::std::uintptr_t kRva_ANPDFDKEHIB = 0xD0757D0u;
    static constexpr ::std::uintptr_t kRva_MPHFKAOBHAL = 0xD075AE0u;
    static constexpr ::std::uintptr_t kRva_CEPBDJMMFLC = 0xD075DD0u;
    static constexpr ::std::uintptr_t kRva_LDIKDGHPCCL = 0xD075ED0u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xD076150u;
    static constexpr int kSlot_BJLJAHMLKIO = 15;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xD0761F0u;
    static constexpr int kSlot_KOHOGMCJHBH = 18;
    static constexpr ::std::uintptr_t kRva_CEKPGIFMKIL = 0xD0753C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBattleFinished_b_u_10_0 = 0xD076270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OODDNAHKBIO_TypeDefinitionIndex = 78625u;
#pragma pack(push, 1)
class OODDNAHKBIO : public ::NBEKHGCNJFD {
public:
    ::System::UInt32 EDAOBLALAEH; // 0x28
    ::System::Boolean BMACMHIHDNP; // 0x2C
    ::System::Boolean DBPCILLOFDP; // 0x2D
    ::System::Boolean CKIDNGAAPPB; // 0x2E
    ::std::uint8_t _tail_pad_0x2F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD075230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECPHOKOPKBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECPHOKOPKBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOCGPPJGIPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOCGPPJGIPF { static constexpr ::std::uintptr_t rva = 0xD0751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCGPPJGIPF"; using Fn = Fn_AOCGPPJGIPF; };
    ::System::Boolean AOCGPPJGIPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_AOCGPPJGIPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_AOCGPPJGIPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xD075660u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD0756B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_ANPDFDKEHIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANPDFDKEHIB { static constexpr ::std::uintptr_t rva = 0xD0757D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPDFDKEHIB"; using Fn = Fn_ANPDFDKEHIB; };
    ::System::Void ANPDFDKEHIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_ANPDFDKEHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_ANPDFDKEHIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPHFKAOBHAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPHFKAOBHAL { static constexpr ::std::uintptr_t rva = 0xD075AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHFKAOBHAL"; using Fn = Fn_MPHFKAOBHAL; };
    ::System::Void MPHFKAOBHAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_MPHFKAOBHAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_MPHFKAOBHAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEPBDJMMFLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEPBDJMMFLC { static constexpr ::std::uintptr_t rva = 0xD075DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPBDJMMFLC"; using Fn = Fn_CEPBDJMMFLC; };
    ::System::Void CEPBDJMMFLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_CEPBDJMMFLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_CEPBDJMMFLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDIKDGHPCCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDIKDGHPCCL { static constexpr ::std::uintptr_t rva = 0xD075ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDIKDGHPCCL"; using Fn = Fn_LDIKDGHPCCL; };
    ::System::Void LDIKDGHPCCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_LDIKDGHPCCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_LDIKDGHPCCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xD076150u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLJAHMLKIO(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xD0761F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CEKPGIFMKIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEKPGIFMKIL { static constexpr ::std::uintptr_t rva = 0xD0753C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKPGIFMKIL"; using Fn = Fn_CEKPGIFMKIL; };
    ::System::Void CEKPGIFMKIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_CEKPGIFMKIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_CEKPGIFMKIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBattleFinished_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBattleFinished_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xD076270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBattleFinished>b__10_0"; using Fn = Fn_u_u_OnBattleFinished_b_u_10_0; };
    ::System::Void u_u_OnBattleFinished_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODDNAHKBIO_ONBATTLEFINISHED_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODDNAHKBIO_ONBATTLEFINISHED_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OODDNAHKBIO) == 0x30, "OODDNAHKBIO size mismatch");
static_assert(offsetof(OODDNAHKBIO, EDAOBLALAEH) == 0x28, "OODDNAHKBIO.EDAOBLALAEH offset mismatch");
static_assert(offsetof(OODDNAHKBIO, BMACMHIHDNP) == 0x2C, "OODDNAHKBIO.BMACMHIHDNP offset mismatch");
static_assert(offsetof(OODDNAHKBIO, DBPCILLOFDP) == 0x2D, "OODDNAHKBIO.DBPCILLOFDP offset mismatch");
static_assert(offsetof(OODDNAHKBIO, CKIDNGAAPPB) == 0x2E, "OODDNAHKBIO.CKIDNGAAPPB offset mismatch");
UNITYSDK_DIAG_POP
