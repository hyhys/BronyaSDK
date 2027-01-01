#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OIHLKADLOGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7F8F0)
#define OIHLKADLOGH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCF7F600)
#define OIHLKADLOGH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCF7F760)

namespace offsets {
struct OIHLKADLOGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75518u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x68u;
    static constexpr ::std::size_t kField_MIALHNKKOED = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7F8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCF7F600u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCF7F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIHLKADLOGH_TypeDefinitionIndex = 75518u;
#pragma pack(push, 1)
class OIHLKADLOGH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x68
    ::RPG::Client::MonoUIColorSwitcher* MIALHNKKOED; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHLKADLOGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHLKADLOGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCF7F600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHLKADLOGH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHLKADLOGH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCF7F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHLKADLOGH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHLKADLOGH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIHLKADLOGH) == 0x78, "OIHLKADLOGH size mismatch");
static_assert(offsetof(OIHLKADLOGH, LPMHMLOGPPN) == 0x68, "OIHLKADLOGH.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(OIHLKADLOGH, MIALHNKKOED) == 0x70, "OIHLKADLOGH.MIALHNKKOED offset mismatch");
UNITYSDK_DIAG_POP
