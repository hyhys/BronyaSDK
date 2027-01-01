#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define ALGMPBLKIGI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4D5F0)
#define ALGMPBLKIGI_MOPJLKIHIHP_OFFSET UNITYSDK_OFFSET(0x16D4CBD0)
#define ALGMPBLKIGI_ONBIND_OFFSET UNITYSDK_OFFSET(0x16D4CC30)
#define ALGMPBLKIGI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x16D4CCC0)
#define ALGMPBLKIGI_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x16D4CD30)
#define ALGMPBLKIGI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16D4CD70)
#define ALGMPBLKIGI_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0x16D4CDB0)
#define ALGMPBLKIGI_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0x16D4D3B0)
#define ALGMPBLKIGI_JDGMPELLNFP_OFFSET UNITYSDK_OFFSET(0x16D4CE40)

namespace offsets {
struct ALGMPBLKIGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75109u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNCFPJIDCLO = 0x68u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x70u;
    static constexpr ::std::size_t kField_ABOBEBEOHPA = 0x78u;
    static constexpr ::std::size_t kField_KMDAIPPCNOE = 0x80u;
    static constexpr ::std::size_t kField_NNGGGKMGJLL = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4D5F0u;
    static constexpr ::std::uintptr_t kRva_MOPJLKIHIHP = 0x16D4CBD0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16D4CC30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x16D4CCC0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x16D4CD30u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16D4CD70u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_AFOCNOKBNBH = 0x16D4CDB0u;
    static constexpr ::std::uintptr_t kRva_LJKADDJPNNP = 0x16D4D3B0u;
    static constexpr ::std::uintptr_t kRva_JDGMPELLNFP = 0x16D4CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALGMPBLKIGI_TypeDefinitionIndex = 75109u;
#pragma pack(push, 1)
class ALGMPBLKIGI : public ::FMPCODLIOLG {
public:
    using IHHFBAKCEHA = ::ALGMPBLKIGI__IHHFBAKCEHA;
    ::UnityEngine::Transform* GNCFPJIDCLO; // 0x68
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x70
    ::EANKAFJCEEH* ABOBEBEOHPA; // 0x78
    ::Il2CppList<::FENBKKMELOI*>* KMDAIPPCNOE; // 0x80
    ::System::Int32 NNGGGKMGJLL; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOPJLKIHIHP = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_MOPJLKIHIHP { static constexpr ::std::uintptr_t rva = 0x16D4CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPJLKIHIHP"; using Fn = Fn_MOPJLKIHIHP; };
    ::UnityEngine::Transform* MOPJLKIHIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_MOPJLKIHIHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_MOPJLKIHIHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16D4CC30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x16D4CCC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x16D4CD30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16D4CD70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_AFOCNOKBNBH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_AFOCNOKBNBH { static constexpr ::std::uintptr_t rva = 0x16D4CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOCNOKBNBH"; using Fn = Fn_AFOCNOKBNBH; };
    ::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_AFOCNOKBNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_AFOCNOKBNBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJKADDJPNNP = ::System::Void (*)(void*, ::RPG::Client::UISkillIndex, ::RPG::Client::UISkillIndex, const ::MethodInfo*);
    struct Hook_LJKADDJPNNP { static constexpr ::std::uintptr_t rva = 0x16D4D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKADDJPNNP"; using Fn = Fn_LJKADDJPNNP; };
    ::System::Void LJKADDJPNNP(::RPG::Client::UISkillIndex a1, ::RPG::Client::UISkillIndex a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_LJKADDJPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UISkillIndex, ::RPG::Client::UISkillIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_LJKADDJPNNP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDGMPELLNFP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::SkillData*>*, const ::MethodInfo*);
    struct Hook_JDGMPELLNFP { static constexpr ::std::uintptr_t rva = 0x16D4CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDGMPELLNFP"; using Fn = Fn_JDGMPELLNFP; };
    ::System::Void JDGMPELLNFP(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::SkillData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGMPBLKIGI_JDGMPELLNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::SkillData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGMPBLKIGI_JDGMPELLNFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALGMPBLKIGI) == 0x90, "ALGMPBLKIGI size mismatch");
static_assert(offsetof(ALGMPBLKIGI, GNCFPJIDCLO) == 0x68, "ALGMPBLKIGI.GNCFPJIDCLO offset mismatch");
static_assert(offsetof(ALGMPBLKIGI, IFKCCHIFMOC) == 0x70, "ALGMPBLKIGI.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(ALGMPBLKIGI, ABOBEBEOHPA) == 0x78, "ALGMPBLKIGI.ABOBEBEOHPA offset mismatch");
static_assert(offsetof(ALGMPBLKIGI, KMDAIPPCNOE) == 0x80, "ALGMPBLKIGI.KMDAIPPCNOE offset mismatch");
static_assert(offsetof(ALGMPBLKIGI, NNGGGKMGJLL) == 0x88, "ALGMPBLKIGI.NNGGGKMGJLL offset mismatch");
UNITYSDK_DIAG_POP
