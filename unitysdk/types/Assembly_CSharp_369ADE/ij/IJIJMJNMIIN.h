#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IJIJMJNMIIN_CTOR_OFFSET UNITYSDK_OFFSET(0xBE06A40)
#define IJIJMJNMIIN_ONBIND_OFFSET UNITYSDK_OFFSET(0xBE06390)
#define IJIJMJNMIIN_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBE06570)
#define IJIJMJNMIIN_NKPPGDENJAE_OFFSET_2 UNITYSDK_OFFSET(0xBE06600)
#define IJIJMJNMIIN_NKPPGDENJAE_OFFSET_3 UNITYSDK_OFFSET(0xBE068C0)

namespace offsets {
struct IJIJMJNMIIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75552u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJKKKGDDKHC = 0x68u;
    static constexpr ::std::size_t kField_MIALHNKKOED = 0x70u;
    static constexpr ::std::size_t kField_LEFBNCHKJIG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE06A40u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBE06390u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBE06570u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE_2 = 0xBE06600u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE_3 = 0xBE068C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJIJMJNMIIN_TypeDefinitionIndex = 75552u;
#pragma pack(push, 1)
class IJIJMJNMIIN : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* CJKKKGDDKHC; // 0x68
    ::RPG::Client::MonoUIColorSwitcher* MIALHNKKOED; // 0x70
    ::UnityEngine::UI::Image* LEFBNCHKJIG; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE06A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIJMJNMIIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIJMJNMIIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBE06390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIJMJNMIIN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIJMJNMIIN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBE06570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIJMJNMIIN_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIJMJNMIIN_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE_2 { static constexpr ::std::uintptr_t rva = 0xBE06600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE_2; };
    ::System::Void NKPPGDENJAE_2(::RPG::Client::GridFightTraitConfigBase* a1, ::RPG::GameCore::BattleGridFightTeamTraitData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIJMJNMIIN_NKPPGDENJAE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIJMJNMIIN_NKPPGDENJAE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKPPGDENJAE_3 = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE_3 { static constexpr ::std::uintptr_t rva = 0xBE068C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE_3; };
    ::System::Void NKPPGDENJAE_3(::RPG::Client::GridFightTraitConfigBase* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJIJMJNMIIN_NKPPGDENJAE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfigBase*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJIJMJNMIIN_NKPPGDENJAE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJIJMJNMIIN) == 0x80, "IJIJMJNMIIN size mismatch");
static_assert(offsetof(IJIJMJNMIIN, CJKKKGDDKHC) == 0x68, "IJIJMJNMIIN.CJKKKGDDKHC offset mismatch");
static_assert(offsetof(IJIJMJNMIIN, MIALHNKKOED) == 0x70, "IJIJMJNMIIN.MIALHNKKOED offset mismatch");
static_assert(offsetof(IJIJMJNMIIN, LEFBNCHKJIG) == 0x78, "IJIJMJNMIIN.LEFBNCHKJIG offset mismatch");
UNITYSDK_DIAG_POP
