#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GHNDHIKGIFB_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA010)
#define GHNDHIKGIFB_ONBIND_OFFSET UNITYSDK_OFFSET(0x174B9A00)
#define GHNDHIKGIFB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x174B9B10)
#define GHNDHIKGIFB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x174B9BA0)
#define GHNDHIKGIFB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x174B9C80)
#define GHNDHIKGIFB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x174B9E20)
#define GHNDHIKGIFB_HJPCBAMPHPC_OFFSET UNITYSDK_OFFSET(0x174B9E80)
#define GHNDHIKGIFB_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x174B9BF0)

namespace offsets {
struct GHNDHIKGIFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75537u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNLKGBMNIBH = 0x68u;
    static constexpr ::std::size_t kField_JINLLOBAGML = 0x70u;
    static constexpr ::std::size_t kField_LEGDNFGIKLA = 0x78u;
    static constexpr ::std::size_t kField_OAEOLANBFMB = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174BA010u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x174B9A00u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x174B9B10u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x174B9BA0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x174B9C80u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x174B9E20u;
    static constexpr ::std::uintptr_t kRva_HJPCBAMPHPC = 0x174B9E80u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0x174B9BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHNDHIKGIFB_TypeDefinitionIndex = 75537u;
#pragma pack(push, 1)
class GHNDHIKGIFB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* MNLKGBMNIBH; // 0x68
    ::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x70
    ::System::String* LEGDNFGIKLA; // 0x78
    ::RPG::GameCore::BattleGridFightAvatarData* OAEOLANBFMB; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174BA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x174B9A00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x174B9B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x174B9BA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x174B9C80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x174B9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJPCBAMPHPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJPCBAMPHPC { static constexpr ::std::uintptr_t rva = 0x174B9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPCBAMPHPC"; using Fn = Fn_HJPCBAMPHPC; };
    ::System::Void HJPCBAMPHPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_HJPCBAMPHPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_HJPCBAMPHPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0x174B9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHNDHIKGIFB_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHNDHIKGIFB_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHNDHIKGIFB) == 0x88, "GHNDHIKGIFB size mismatch");
static_assert(offsetof(GHNDHIKGIFB, MNLKGBMNIBH) == 0x68, "GHNDHIKGIFB.MNLKGBMNIBH offset mismatch");
static_assert(offsetof(GHNDHIKGIFB, JINLLOBAGML) == 0x70, "GHNDHIKGIFB.JINLLOBAGML offset mismatch");
static_assert(offsetof(GHNDHIKGIFB, LEGDNFGIKLA) == 0x78, "GHNDHIKGIFB.LEGDNFGIKLA offset mismatch");
static_assert(offsetof(GHNDHIKGIFB, OAEOLANBFMB) == 0x80, "GHNDHIKGIFB.OAEOLANBFMB offset mismatch");
UNITYSDK_DIAG_POP
