#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FLLAGHIOFMD_CTOR_OFFSET UNITYSDK_OFFSET(0x172A03E0)
#define FLLAGHIOFMD_ONBIND_OFFSET UNITYSDK_OFFSET(0x172A0170)
#define FLLAGHIOFMD_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x172A02A0)
#define FLLAGHIOFMD_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x172A0390)

namespace offsets {
struct FLLAGHIOFMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74422u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x68u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A03E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172A0170u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x172A02A0u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0x172A0390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLLAGHIOFMD_TypeDefinitionIndex = 74422u;
#pragma pack(push, 1)
class FLLAGHIOFMD : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* GEPFFDDHPAI; // 0x68
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLAGHIOFMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLAGHIOFMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172A0170u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLAGHIOFMD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLAGHIOFMD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x172A02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::ShowAttackTimeParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLAGHIOFMD_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShowAttackTimeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLAGHIOFMD_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0x172A0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLAGHIOFMD_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLAGHIOFMD_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLLAGHIOFMD) == 0x78, "FLLAGHIOFMD size mismatch");
static_assert(offsetof(FLLAGHIOFMD, GEPFFDDHPAI) == 0x68, "FLLAGHIOFMD.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(FLLAGHIOFMD, LPMHMLOGPPN) == 0x70, "FLLAGHIOFMD.LPMHMLOGPPN offset mismatch");
UNITYSDK_DIAG_POP
