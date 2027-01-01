#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingBattleDialoguePhase.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define BCMNOLCCLMM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB127F0)
#define BCMNOLCCLMM_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0xBB12870)
#define BCMNOLCCLMM_MBCJHBBJDDJ_OFFSET UNITYSDK_OFFSET(0xBB12940)
#define BCMNOLCCLMM_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xBB12A00)
#define BCMNOLCCLMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB12B10)
#define BCMNOLCCLMM_GGOBGLEGKLF_OFFSET UNITYSDK_OFFSET(0xBB12B90)
#define BCMNOLCCLMM_JJFBMJCINBJ_OFFSET UNITYSDK_OFFSET(0xBB12C50)
#define BCMNOLCCLMM_PFNCENAPJLD_OFFSET UNITYSDK_OFFSET(0xBB12AA0)

namespace offsets {
struct BCMNOLCCLMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKOMAIBAEAD = 0x10u;
    static constexpr ::std::size_t kField_GDFLGMKOHKO = 0x18u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB127F0u;
    static constexpr ::std::uintptr_t kRva_BCHKDACPNBI = 0xBB12870u;
    static constexpr int kSlot_BCHKDACPNBI = 4;
    static constexpr ::std::uintptr_t kRva_MBCJHBBJDDJ = 0xBB12940u;
    static constexpr int kSlot_MBCJHBBJDDJ = 5;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xBB12A00u;
    static constexpr int kSlot_KAOLPGACCID = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB12B10u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_GGOBGLEGKLF = 0xBB12B90u;
    static constexpr ::std::uintptr_t kRva_JJFBMJCINBJ = 0xBB12C50u;
    static constexpr ::std::uintptr_t kRva_PFNCENAPJLD = 0xBB12AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCMNOLCCLMM_TypeDefinitionIndex = 87831u;
#pragma pack(push, 1)
class BCMNOLCCLMM : public ::Il2CppObject {
public:
    using m_PlayAsync_d_u_4 = ::BCMNOLCCLMM__m_PlayAsync_d_u_4;
    using m_PlayGroupAsync_d_u_5 = ::BCMNOLCCLMM__m_PlayGroupAsync_d_u_5;
    ::System::Threading::CancellationTokenSource* OKOMAIBAEAD; // 0x10
    ::GOGHHICOHEI* GDFLGMKOHKO; // 0x18
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase NOHNKAIALPJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOGHHICOHEI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB127F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOGHHICOHEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOGHHICOHEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCHKDACPNBI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCHKDACPNBI { static constexpr ::std::uintptr_t rva = 0xBB12870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BCHKDACPNBI"; using Fn = Fn_BCHKDACPNBI; };
    ::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_BCHKDACPNBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_BCHKDACPNBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BCHKDACPNBI(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_MBCJHBBJDDJ = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*);
    struct Hook_MBCJHBBJDDJ { static constexpr ::std::uintptr_t rva = 0xBB12940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MBCJHBBJDDJ"; using Fn = Fn_MBCJHBBJDDJ; };
    ::Cysharp::Threading::Tasks::UniTask MBCJHBBJDDJ(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::RPG::GameCore::BangbooVsChenlingDialogConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_MBCJHBBJDDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_MBCJHBBJDDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_MBCJHBBJDDJ(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, ::RPG::GameCore::BangbooVsChenlingDialogConfig* a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xBB12A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_KAOLPGACCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB12B10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GGOBGLEGKLF = ::System::Threading::CancellationTokenSource* (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, const ::MethodInfo*);
    struct Hook_GGOBGLEGKLF { static constexpr ::std::uintptr_t rva = 0xBB12B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOBGLEGKLF"; using Fn = Fn_GGOBGLEGKLF; };
    ::System::Threading::CancellationTokenSource* GGOBGLEGKLF(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_GGOBGLEGKLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenSource* (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBattleDialoguePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_GGOBGLEGKLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJFBMJCINBJ = ::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_JJFBMJCINBJ { static constexpr ::std::uintptr_t rva = 0xBB12C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFBMJCINBJ"; using Fn = Fn_JJFBMJCINBJ; };
    ::System::Void JJFBMJCINBJ(::System::Threading::CancellationTokenSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_JJFBMJCINBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_JJFBMJCINBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFNCENAPJLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFNCENAPJLD { static constexpr ::std::uintptr_t rva = 0xBB12AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNCENAPJLD"; using Fn = Fn_PFNCENAPJLD; };
    ::System::Void PFNCENAPJLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCMNOLCCLMM_PFNCENAPJLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCMNOLCCLMM_PFNCENAPJLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCMNOLCCLMM) == 0x28, "BCMNOLCCLMM size mismatch");
static_assert(offsetof(BCMNOLCCLMM, OKOMAIBAEAD) == 0x10, "BCMNOLCCLMM.OKOMAIBAEAD offset mismatch");
static_assert(offsetof(BCMNOLCCLMM, GDFLGMKOHKO) == 0x18, "BCMNOLCCLMM.GDFLGMKOHKO offset mismatch");
static_assert(offsetof(BCMNOLCCLMM, NOHNKAIALPJ) == 0x20, "BCMNOLCCLMM.NOHNKAIALPJ offset mismatch");
UNITYSDK_DIAG_POP
