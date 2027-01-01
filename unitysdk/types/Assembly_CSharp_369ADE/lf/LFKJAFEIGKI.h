#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFKJAFEIGKI_CTOR_OFFSET UNITYSDK_OFFSET(0xC669230)
#define LFKJAFEIGKI_ABPKCIBACLG_OFFSET UNITYSDK_OFFSET(0xC668400)
#define LFKJAFEIGKI_IJCMMBKACBE_OFFSET UNITYSDK_OFFSET(0xC6685E0)
#define LFKJAFEIGKI_LMGJKEKFHMK_OFFSET UNITYSDK_OFFSET(0xC668710)
#define LFKJAFEIGKI_KDOAJJDBKGH_OFFSET UNITYSDK_OFFSET(0xC668810)
#define LFKJAFEIGKI_KDOAJJDBKGH_OFFSET_2 UNITYSDK_OFFSET(0xC668A20)
#define LFKJAFEIGKI_LCMAFBLFAMA_OFFSET UNITYSDK_OFFSET(0xC668C30)
#define LFKJAFEIGKI_MGHGGCNHFDF_OFFSET UNITYSDK_OFFSET(0xC668E10)
#define LFKJAFEIGKI_DEOBFLLNBNP_OFFSET UNITYSDK_OFFSET(0xC668EB0)
#define LFKJAFEIGKI_CMPMKEDIHHN_OFFSET UNITYSDK_OFFSET(0xC668F50)
#define LFKJAFEIGKI_EKJNEAEEGHO_OFFSET UNITYSDK_OFFSET(0xC669050)
#define LFKJAFEIGKI_HGGKDPMKKII_OFFSET UNITYSDK_OFFSET(0xC6690F0)

namespace offsets {
struct LFKJAFEIGKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC669230u;
    static constexpr ::std::uintptr_t kRva_ABPKCIBACLG = 0xC668400u;
    static constexpr int kSlot_ABPKCIBACLG = 4;
    static constexpr ::std::uintptr_t kRva_IJCMMBKACBE = 0xC6685E0u;
    static constexpr int kSlot_IJCMMBKACBE = 5;
    static constexpr ::std::uintptr_t kRva_LMGJKEKFHMK = 0xC668710u;
    static constexpr int kSlot_LMGJKEKFHMK = 6;
    static constexpr ::std::uintptr_t kRva_KDOAJJDBKGH = 0xC668810u;
    static constexpr int kSlot_KDOAJJDBKGH = 7;
    static constexpr ::std::uintptr_t kRva_KDOAJJDBKGH_2 = 0xC668A20u;
    static constexpr int kSlot_KDOAJJDBKGH_2 = 8;
    static constexpr ::std::uintptr_t kRva_LCMAFBLFAMA = 0xC668C30u;
    static constexpr int kSlot_LCMAFBLFAMA = 9;
    static constexpr ::std::uintptr_t kRva_MGHGGCNHFDF = 0xC668E10u;
    static constexpr int kSlot_MGHGGCNHFDF = 10;
    static constexpr ::std::uintptr_t kRva_DEOBFLLNBNP = 0xC668EB0u;
    static constexpr int kSlot_DEOBFLLNBNP = 11;
    static constexpr ::std::uintptr_t kRva_CMPMKEDIHHN = 0xC668F50u;
    static constexpr int kSlot_CMPMKEDIHHN = 12;
    static constexpr ::std::uintptr_t kRva_EKJNEAEEGHO = 0xC669050u;
    static constexpr int kSlot_EKJNEAEEGHO = 13;
    static constexpr ::std::uintptr_t kRva_HGGKDPMKKII = 0xC6690F0u;
    static constexpr int kSlot_HGGKDPMKKII = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFKJAFEIGKI_TypeDefinitionIndex = 86967u;
#pragma pack(push, 1)
class LFKJAFEIGKI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::LFKJAFEIGKI__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::LFKJAFEIGKI__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC669230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPKCIBACLG = ::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABPKCIBACLG { static constexpr ::std::uintptr_t rva = 0xC668400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABPKCIBACLG"; using Fn = Fn_ABPKCIBACLG; };
    ::System::Void ABPKCIBACLG(::RPG::Client::ChallengeGroupData* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_ABPKCIBACLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeGroupData*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_ABPKCIBACLG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ABPKCIBACLG(::RPG::Client::ChallengeGroupData* a1, ::Il2CppObject* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_IJCMMBKACBE = ::System::Void (*)(void*, ::RPG::Client::ITeamInfoProviderViewModel*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IJCMMBKACBE { static constexpr ::std::uintptr_t rva = 0xC6685E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IJCMMBKACBE"; using Fn = Fn_IJCMMBKACBE; };
    ::System::Void IJCMMBKACBE(::RPG::Client::ITeamInfoProviderViewModel* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_IJCMMBKACBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ITeamInfoProviderViewModel*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_IJCMMBKACBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IJCMMBKACBE(::RPG::Client::ITeamInfoProviderViewModel* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LMGJKEKFHMK = ::System::Void (*)(void*, ::RPG::Client::Monster::IMonsterDataProviderViewModel*, const ::MethodInfo*);
    struct Hook_LMGJKEKFHMK { static constexpr ::std::uintptr_t rva = 0xC668710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LMGJKEKFHMK"; using Fn = Fn_LMGJKEKFHMK; };
    ::System::Void LMGJKEKFHMK(::RPG::Client::Monster::IMonsterDataProviderViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_LMGJKEKFHMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Monster::IMonsterDataProviderViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_LMGJKEKFHMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LMGJKEKFHMK(::RPG::Client::Monster::IMonsterDataProviderViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KDOAJJDBKGH = ::System::Void (*)(void*, ::RPG::Client::ChallengeStoryData*, ::RPG::Client::Challenge::Story::ChallengeStoryBuffSelectTeamInfoViewModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDOAJJDBKGH { static constexpr ::std::uintptr_t rva = 0xC668810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KDOAJJDBKGH"; using Fn = Fn_KDOAJJDBKGH; };
    ::System::Void KDOAJJDBKGH(::RPG::Client::ChallengeStoryData* a1, ::RPG::Client::Challenge::Story::ChallengeStoryBuffSelectTeamInfoViewModel* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_KDOAJJDBKGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeStoryData*, ::RPG::Client::Challenge::Story::ChallengeStoryBuffSelectTeamInfoViewModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_KDOAJJDBKGH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KDOAJJDBKGH(::RPG::Client::ChallengeStoryData* a1, ::RPG::Client::Challenge::Story::ChallengeStoryBuffSelectTeamInfoViewModel* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_KDOAJJDBKGH_2 = ::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::RPG::Client::Challenge::Boss::ChallengeBossBuffSelectTeamInfoViewModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KDOAJJDBKGH_2 { static constexpr ::std::uintptr_t rva = 0xC668A20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KDOAJJDBKGH"; using Fn = Fn_KDOAJJDBKGH_2; };
    ::System::Void KDOAJJDBKGH_2(::RPG::Client::ChallengeBossData* a1, ::RPG::Client::Challenge::Boss::ChallengeBossBuffSelectTeamInfoViewModel* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_KDOAJJDBKGH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::RPG::Client::Challenge::Boss::ChallengeBossBuffSelectTeamInfoViewModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_KDOAJJDBKGH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KDOAJJDBKGH_2(::RPG::Client::ChallengeBossData* a1, ::RPG::Client::Challenge::Boss::ChallengeBossBuffSelectTeamInfoViewModel* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_LCMAFBLFAMA = ::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCMAFBLFAMA { static constexpr ::std::uintptr_t rva = 0xC668C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LCMAFBLFAMA"; using Fn = Fn_LCMAFBLFAMA; };
    ::System::Void LCMAFBLFAMA(::RPG::Client::ChallengeBossData* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_LCMAFBLFAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeBossData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_LCMAFBLFAMA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LCMAFBLFAMA(::RPG::Client::ChallengeBossData* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_MGHGGCNHFDF = ::System::Void (*)(void*, ::PIMCPBPFGMB*, const ::MethodInfo*);
    struct Hook_MGHGGCNHFDF { static constexpr ::std::uintptr_t rva = 0xC668E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MGHGGCNHFDF"; using Fn = Fn_MGHGGCNHFDF; };
    ::System::Void MGHGGCNHFDF(::PIMCPBPFGMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_MGHGGCNHFDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIMCPBPFGMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_MGHGGCNHFDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MGHGGCNHFDF(::PIMCPBPFGMB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DEOBFLLNBNP = ::System::Void (*)(void*, ::KELDADFDNPO*, const ::MethodInfo*);
    struct Hook_DEOBFLLNBNP { static constexpr ::std::uintptr_t rva = 0xC668EB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DEOBFLLNBNP"; using Fn = Fn_DEOBFLLNBNP; };
    ::System::Void DEOBFLLNBNP(::KELDADFDNPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_DEOBFLLNBNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KELDADFDNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_DEOBFLLNBNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DEOBFLLNBNP(::KELDADFDNPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CMPMKEDIHHN = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel*, const ::MethodInfo*);
    struct Hook_CMPMKEDIHHN { static constexpr ::std::uintptr_t rva = 0xC668F50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CMPMKEDIHHN"; using Fn = Fn_CMPMKEDIHHN; };
    ::System::Void CMPMKEDIHHN(::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_CMPMKEDIHHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_CMPMKEDIHHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CMPMKEDIHHN(::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EKJNEAEEGHO = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel*, const ::MethodInfo*);
    struct Hook_EKJNEAEEGHO { static constexpr ::std::uintptr_t rva = 0xC669050u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EKJNEAEEGHO"; using Fn = Fn_EKJNEAEEGHO; };
    ::System::Void EKJNEAEEGHO(::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_EKJNEAEEGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_EKJNEAEEGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKJNEAEEGHO(::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HGGKDPMKKII = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGGKDPMKKII { static constexpr ::std::uintptr_t rva = 0xC6690F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HGGKDPMKKII"; using Fn = Fn_HGGKDPMKKII; };
    ::System::Void HGGKDPMKKII(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_HGGKDPMKKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_HGGKDPMKKII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HGGKDPMKKII(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFKJAFEIGKI) == 0x10, "LFKJAFEIGKI size mismatch");
UNITYSDK_DIAG_POP
