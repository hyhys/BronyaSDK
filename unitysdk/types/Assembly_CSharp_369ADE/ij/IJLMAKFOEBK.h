#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IJLMAKFOEBK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0AA70)
#define IJLMAKFOEBK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBE0A480)
#define IJLMAKFOEBK_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xBE0A660)
#define IJLMAKFOEBK_ONRETURN_OFFSET UNITYSDK_OFFSET(0xBE0A7D0)
#define IJLMAKFOEBK_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xBE0A820)
#define IJLMAKFOEBK_EGAHABLLEDG_OFFSET UNITYSDK_OFFSET(0xBE0A520)
#define IJLMAKFOEBK_KBIFNPKHPMK_OFFSET UNITYSDK_OFFSET(0xBE0A6E0)
#define IJLMAKFOEBK_BDECCJONFCF_OFFSET UNITYSDK_OFFSET(0xBE0A8A0)
#define IJLMAKFOEBK_EGGFKAADJDK_OFFSET UNITYSDK_OFFSET(0xBE0AA20)

namespace offsets {
struct IJLMAKFOEBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75535u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_JKLFLAAJHKJ = 0x70u;
    static constexpr ::std::size_t kField_KALJBELNBMM = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0AA70u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBE0A480u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xBE0A660u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xBE0A7D0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xBE0A820u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_EGAHABLLEDG = 0xBE0A520u;
    static constexpr ::std::uintptr_t kRva_KBIFNPKHPMK = 0xBE0A6E0u;
    static constexpr ::std::uintptr_t kRva_BDECCJONFCF = 0xBE0A8A0u;
    static constexpr ::std::uintptr_t kRva_EGGFKAADJDK = 0xBE0AA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLMAKFOEBK_TypeDefinitionIndex = 75535u;
#pragma pack(push, 1)
class IJLMAKFOEBK : public ::FMPCODLIOLG {
public:
    using BABMAHFONDP = ::IJLMAKFOEBK__BABMAHFONDP;
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::System::Action* JKLFLAAJHKJ; // 0x70
    ::System::Boolean KALJBELNBMM; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBE0A480u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xBE0A660u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xBE0A7D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xBE0A820u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_EGAHABLLEDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGAHABLLEDG { static constexpr ::std::uintptr_t rva = 0xBE0A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGAHABLLEDG"; using Fn = Fn_EGAHABLLEDG; };
    ::System::Void EGAHABLLEDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_EGAHABLLEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_EGAHABLLEDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBIFNPKHPMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBIFNPKHPMK { static constexpr ::std::uintptr_t rva = 0xBE0A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIFNPKHPMK"; using Fn = Fn_KBIFNPKHPMK; };
    ::System::Void KBIFNPKHPMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_KBIFNPKHPMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_KBIFNPKHPMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDECCJONFCF = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::Il2CppObject*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_BDECCJONFCF { static constexpr ::std::uintptr_t rva = 0xBE0A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDECCJONFCF"; using Fn = Fn_BDECCJONFCF; };
    ::System::Void BDECCJONFCF(::RPG::GameCore::AbilityProperty a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::CHMCAGBDPJH a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_BDECCJONFCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::Il2CppObject*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_BDECCJONFCF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EGGFKAADJDK = ::RPG::GameCore::BattleGridFightAvatarData* (*)(void*, const ::MethodInfo*);
    struct Hook_EGGFKAADJDK { static constexpr ::std::uintptr_t rva = 0xBE0AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGFKAADJDK"; using Fn = Fn_EGGFKAADJDK; };
    ::RPG::GameCore::BattleGridFightAvatarData* EGGFKAADJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMAKFOEBK_EGGFKAADJDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightAvatarData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMAKFOEBK_EGGFKAADJDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLMAKFOEBK) == 0x80, "IJLMAKFOEBK size mismatch");
static_assert(offsetof(IJLMAKFOEBK, KAKEIDJDNHJ) == 0x68, "IJLMAKFOEBK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(IJLMAKFOEBK, JKLFLAAJHKJ) == 0x70, "IJLMAKFOEBK.JKLFLAAJHKJ offset mismatch");
static_assert(offsetof(IJLMAKFOEBK, KALJBELNBMM) == 0x78, "IJLMAKFOEBK.KALJBELNBMM offset mismatch");
UNITYSDK_DIAG_POP
