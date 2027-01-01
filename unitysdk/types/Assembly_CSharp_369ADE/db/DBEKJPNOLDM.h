#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNALBIEDNLH.h"

#define DBEKJPNOLDM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D1E20)
#define DBEKJPNOLDM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xF5D1EB0)
#define DBEKJPNOLDM_ELDOPDLOIAE_OFFSET UNITYSDK_OFFSET(0xF5D2FD0)
#define DBEKJPNOLDM_CGOBFNDMHPL_OFFSET UNITYSDK_OFFSET(0xF5D2A30)
#define DBEKJPNOLDM_MGGGFCLPIOD_OFFSET UNITYSDK_OFFSET(0xF5D30C0)
#define DBEKJPNOLDM_OBJJPNFDLNM_OFFSET UNITYSDK_OFFSET(0xF5D2600)
#define DBEKJPNOLDM_LJAPBNFHDAG_OFFSET UNITYSDK_OFFSET(0xF5D3220)
#define DBEKJPNOLDM_BHOPJFHAEIP_OFFSET UNITYSDK_OFFSET(0xF5D2C30)
#define DBEKJPNOLDM_LCIEJKIIGMC_OFFSET UNITYSDK_OFFSET(0xF5D3460)
#define DBEKJPNOLDM_FDFEHNDMLFM_OFFSET UNITYSDK_OFFSET(0xF5D3060)
#define DBEKJPNOLDM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF5D39C0)
#define DBEKJPNOLDM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF5D3A20)
#define DBEKJPNOLDM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF5D3A60)

namespace offsets {
struct DBEKJPNOLDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82235u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJFBEFFIPA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D1E20u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xF5D1EB0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_ELDOPDLOIAE = 0xF5D2FD0u;
    static constexpr ::std::uintptr_t kRva_CGOBFNDMHPL = 0xF5D2A30u;
    static constexpr ::std::uintptr_t kRva_MGGGFCLPIOD = 0xF5D30C0u;
    static constexpr ::std::uintptr_t kRva_OBJJPNFDLNM = 0xF5D2600u;
    static constexpr ::std::uintptr_t kRva_LJAPBNFHDAG = 0xF5D3220u;
    static constexpr ::std::uintptr_t kRva_BHOPJFHAEIP = 0xF5D2C30u;
    static constexpr ::std::uintptr_t kRva_LCIEJKIIGMC = 0xF5D3460u;
    static constexpr ::std::uintptr_t kRva_FDFEHNDMLFM = 0xF5D3060u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF5D39C0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF5D3A20u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF5D3A60u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBEKJPNOLDM_TypeDefinitionIndex = 82235u;
#pragma pack(push, 1)
class DBEKJPNOLDM : public ::JNALBIEDNLH {
public:
    ::RPG::GameCore::ChenLingBattleAbility_FireProjectile* HEJFBEFFIPA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig* a1, ::CIIKBJFOKHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xF5D1EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ELDOPDLOIAE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_ELDOPDLOIAE { static constexpr ::std::uintptr_t rva = 0xF5D2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDOPDLOIAE"; using Fn = Fn_ELDOPDLOIAE; };
    ::System::Void ELDOPDLOIAE(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_ELDOPDLOIAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_ELDOPDLOIAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGOBFNDMHPL = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGOBFNDMHPL { static constexpr ::std::uintptr_t rva = 0xF5D2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOBFNDMHPL"; using Fn = Fn_CGOBFNDMHPL; };
    ::System::Void CGOBFNDMHPL(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_CGOBFNDMHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_CGOBFNDMHPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGGGFCLPIOD = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MGGGFCLPIOD { static constexpr ::std::uintptr_t rva = 0xF5D30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGGFCLPIOD"; using Fn = Fn_MGGGFCLPIOD; };
    ::System::Void MGGGFCLPIOD(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_MGGGFCLPIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_MGGGFCLPIOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJJPNFDLNM = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBJJPNFDLNM { static constexpr ::std::uintptr_t rva = 0xF5D2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJJPNFDLNM"; using Fn = Fn_OBJJPNFDLNM; };
    ::System::Void OBJJPNFDLNM(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_OBJJPNFDLNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_OBJJPNFDLNM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LJAPBNFHDAG = ::Il2CppList<::System::Single>* (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_LJAPBNFHDAG { static constexpr ::std::uintptr_t rva = 0xF5D3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJAPBNFHDAG"; using Fn = Fn_LJAPBNFHDAG; };
    ::Il2CppList<::System::Single>* LJAPBNFHDAG(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_LJAPBNFHDAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_LJAPBNFHDAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHOPJFHAEIP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHOPJFHAEIP { static constexpr ::std::uintptr_t rva = 0xF5D2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOPJFHAEIP"; using Fn = Fn_BHOPJFHAEIP; };
    ::System::Void BHOPJFHAEIP(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::System::Single a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_BHOPJFHAEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_BHOPJFHAEIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LCIEJKIIGMC = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::RPG::GameCore::ChenLingBattleBulletMagicMissileExtraConfig*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*);
    struct Hook_LCIEJKIIGMC { static constexpr ::std::uintptr_t rva = 0xF5D3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIEJKIIGMC"; using Fn = Fn_LCIEJKIIGMC; };
    ::Il2CppList<::UnityEngine::Vector3>* LCIEJKIIGMC(::RPG::GameCore::ChenLingBattleBulletMagicMissileExtraConfig* a1, ::ALMFLCJCHKP* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_LCIEJKIIGMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, ::RPG::GameCore::ChenLingBattleBulletMagicMissileExtraConfig*, ::ALMFLCJCHKP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_LCIEJKIIGMC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDFEHNDMLFM = ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType (*)(void*, ::RPG::GameCore::ChenLingBattleBulletType, const ::MethodInfo*);
    struct Hook_FDFEHNDMLFM { static constexpr ::std::uintptr_t rva = 0xF5D3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFEHNDMLFM"; using Fn = Fn_FDFEHNDMLFM; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType FDFEHNDMLFM(::RPG::GameCore::ChenLingBattleBulletType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_FDFEHNDMLFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType (*)(void*, ::RPG::GameCore::ChenLingBattleBulletType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_FDFEHNDMLFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF5D39C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF5D3A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF5D3A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEKJPNOLDM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEKJPNOLDM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBEKJPNOLDM) == 0x30, "DBEKJPNOLDM size mismatch");
static_assert(offsetof(DBEKJPNOLDM, HEJFBEFFIPA) == 0x28, "DBEKJPNOLDM.HEJFBEFFIPA offset mismatch");
UNITYSDK_DIAG_POP
