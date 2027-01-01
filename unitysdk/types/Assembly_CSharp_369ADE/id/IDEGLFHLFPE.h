#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IDEGLFHLFPE_CTOR_OFFSET UNITYSDK_OFFSET(0x179B6360)
#define IDEGLFHLFPE_ONBIND_OFFSET UNITYSDK_OFFSET(0x179B59A0)
#define IDEGLFHLFPE_GJFNGHECENA_OFFSET UNITYSDK_OFFSET(0x179B5C30)
#define IDEGLFHLFPE_FMOLAHJHOMI_OFFSET UNITYSDK_OFFSET(0x179B5CB0)
#define IDEGLFHLFPE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x179B5D00)
#define IDEGLFHLFPE_NKPPGDENJAE_OFFSET_2 UNITYSDK_OFFSET(0x179B5F10)
#define IDEGLFHLFPE_AOCANOGJPDC_OFFSET UNITYSDK_OFFSET(0x179B5FC0)
#define IDEGLFHLFPE_FGFILICHKOH_OFFSET UNITYSDK_OFFSET(0x179B6030)
#define IDEGLFHLFPE_EIMEDLNCNMO_OFFSET UNITYSDK_OFFSET(0x179B6090)

namespace offsets {
struct IDEGLFHLFPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75549u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJDPBHBIFFF = 0x68u;
    static constexpr ::std::size_t kField_JMJJBJOAEPB = 0x70u;
    static constexpr ::std::size_t kField_HODEFJKEDJD = 0x78u;
    static constexpr ::std::size_t kField_CJMEHHAEPDA = 0x80u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x88u;
    static constexpr ::std::size_t kField_CICAEADOHLJ = 0x90u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x98u;
    static constexpr ::std::size_t kField_BFGEKIHIDAE = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B6360u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x179B59A0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_GJFNGHECENA = 0x179B5C30u;
    static constexpr ::std::uintptr_t kRva_FMOLAHJHOMI = 0x179B5CB0u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x179B5D00u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE_2 = 0x179B5F10u;
    static constexpr ::std::uintptr_t kRva_AOCANOGJPDC = 0x179B5FC0u;
    static constexpr ::std::uintptr_t kRva_FGFILICHKOH = 0x179B6030u;
    static constexpr ::std::uintptr_t kRva_EIMEDLNCNMO = 0x179B6090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEGLFHLFPE_TypeDefinitionIndex = 75549u;
#pragma pack(push, 1)
class IDEGLFHLFPE : public ::FMPCODLIOLG {
public:
    using EffectType = ::IDEGLFHLFPE__EffectType;
    ::UnityEngine::GameObject* PJDPBHBIFFF; // 0x68
    ::RPG::Client::PrefabLoadMeta* JMJJBJOAEPB; // 0x70
    ::JEJLOGJHKFN* HODEFJKEDJD; // 0x78
    ::RPG::Client::GridFightEquipItemConfig* CJMEHHAEPDA; // 0x80
    ::UnityEngine::UI::Button* AAFGIHCCPOP; // 0x88
    ::RPG::Client::GridFightEquipItemData* CICAEADOHLJ; // 0x90
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x98
    ::System::Boolean BFGEKIHIDAE; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x179B59A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GJFNGHECENA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GJFNGHECENA { static constexpr ::std::uintptr_t rva = 0x179B5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFNGHECENA"; using Fn = Fn_GJFNGHECENA; };
    ::System::Void GJFNGHECENA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_GJFNGHECENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_GJFNGHECENA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMOLAHJHOMI = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMOLAHJHOMI { static constexpr ::std::uintptr_t rva = 0x179B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOLAHJHOMI"; using Fn = Fn_FMOLAHJHOMI; };
    ::System::Boolean FMOLAHJHOMI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_FMOLAHJHOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_FMOLAHJHOMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightEquipData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x179B5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE_2 { static constexpr ::std::uintptr_t rva = 0x179B5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE_2; };
    ::System::Void NKPPGDENJAE_2(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_NKPPGDENJAE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_NKPPGDENJAE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOCANOGJPDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AOCANOGJPDC { static constexpr ::std::uintptr_t rva = 0x179B5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOCANOGJPDC"; using Fn = Fn_AOCANOGJPDC; };
    ::System::Void AOCANOGJPDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_AOCANOGJPDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_AOCANOGJPDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGFILICHKOH = ::System::Void (*)(void*, ::IDEGLFHLFPE__EffectType, const ::MethodInfo*);
    struct Hook_FGFILICHKOH { static constexpr ::std::uintptr_t rva = 0x179B6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFILICHKOH"; using Fn = Fn_FGFILICHKOH; };
    ::System::Void FGFILICHKOH(::IDEGLFHLFPE__EffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_FGFILICHKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDEGLFHLFPE__EffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_FGFILICHKOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIMEDLNCNMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIMEDLNCNMO { static constexpr ::std::uintptr_t rva = 0x179B6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMEDLNCNMO"; using Fn = Fn_EIMEDLNCNMO; };
    ::System::Void EIMEDLNCNMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEGLFHLFPE_EIMEDLNCNMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEGLFHLFPE_EIMEDLNCNMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEGLFHLFPE) == 0xA8, "IDEGLFHLFPE size mismatch");
static_assert(offsetof(IDEGLFHLFPE, PJDPBHBIFFF) == 0x68, "IDEGLFHLFPE.PJDPBHBIFFF offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, JMJJBJOAEPB) == 0x70, "IDEGLFHLFPE.JMJJBJOAEPB offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, HODEFJKEDJD) == 0x78, "IDEGLFHLFPE.HODEFJKEDJD offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, CJMEHHAEPDA) == 0x80, "IDEGLFHLFPE.CJMEHHAEPDA offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, AAFGIHCCPOP) == 0x88, "IDEGLFHLFPE.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, CICAEADOHLJ) == 0x90, "IDEGLFHLFPE.CICAEADOHLJ offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, APPGGMLEPLN) == 0x98, "IDEGLFHLFPE.APPGGMLEPLN offset mismatch");
static_assert(offsetof(IDEGLFHLFPE, BFGEKIHIDAE) == 0xA0, "IDEGLFHLFPE.BFGEKIHIDAE offset mismatch");
UNITYSDK_DIAG_POP
