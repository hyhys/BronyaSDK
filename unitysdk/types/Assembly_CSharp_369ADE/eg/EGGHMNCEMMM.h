#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EGGHMNCEMMM_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE6700)
#define EGGHMNCEMMM_ONBIND_OFFSET UNITYSDK_OFFSET(0x16BE6560)
#define EGGHMNCEMMM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x16BE6660)

namespace offsets {
struct EGGHMNCEMMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75606u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOIGHMPHHIF = 0x68u;
    static constexpr ::std::size_t kField_IAANMCFCPIH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE6700u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16BE6560u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x16BE6660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGGHMNCEMMM_TypeDefinitionIndex = 75606u;
#pragma pack(push, 1)
class EGGHMNCEMMM : public ::FMPCODLIOLG {
public:
    ::MDDPDPLMNFN* DOIGHMPHHIF; // 0x68
    ::UnityEngine::UI::Text* IAANMCFCPIH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGHMNCEMMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGHMNCEMMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16BE6560u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGHMNCEMMM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGHMNCEMMM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x16BE6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGGHMNCEMMM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGGHMNCEMMM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGGHMNCEMMM) == 0x78, "EGGHMNCEMMM size mismatch");
static_assert(offsetof(EGGHMNCEMMM, DOIGHMPHHIF) == 0x68, "EGGHMNCEMMM.DOIGHMPHHIF offset mismatch");
static_assert(offsetof(EGGHMNCEMMM, IAANMCFCPIH) == 0x70, "EGGHMNCEMMM.IAANMCFCPIH offset mismatch");
UNITYSDK_DIAG_POP
