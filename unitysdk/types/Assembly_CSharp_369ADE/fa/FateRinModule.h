#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_FATERIN_FATERINMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE26D640)
#define RPG_CLIENT_FATERIN_FATERINMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE26CD90)
#define RPG_CLIENT_FATERIN_FATERINMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE26CF30)
#define RPG_CLIENT_FATERIN_FATERINMODULE_ONCARDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE26CFE0)
#define RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE26CA60)
#define RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWHOUGUMAPPAGE_OFFSET UNITYSDK_OFFSET(0xE26C560)
#define RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWCHALLENGEENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xE26D0A0)
#define RPG_CLIENT_FATERIN_FATERINMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE26D100)
#define RPG_CLIENT_FATERIN_FATERINMODULE_PREPAREMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE26D1D0)
#define RPG_CLIENT_FATERIN_FATERINMODULE_MARKSHOWCARDREWARDREPLACEONNEXTUNLOCK_OFFSET UNITYSDK_OFFSET(0xE26D460)
#define RPG_CLIENT_FATERIN_FATERINMODULE_GETFATERINHANDBOOKFUNCISNEW_OFFSET UNITYSDK_OFFSET(0xE26D4A0)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutoShowChallengeFightID = 0x10u;
    static constexpr ::std::size_t kField_m_NeedAutoShowHouguMapPage = 0x14u;
    static constexpr ::std::size_t kField_m_AutoShowChallengeIsFirstPassDeep = 0x15u;
    static constexpr ::std::size_t kField_m_NeedAutoShowMainPage = 0x16u;
    static constexpr ::std::size_t kField_m_NeedAutoShowChallengeEntrancePage = 0x17u;
    static constexpr ::std::size_t kField_m_ShowCardRewardReplaceOnNextUnlock = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26D640u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE26CD90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE26CF30u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnCardUnlocked = 0xE26CFE0u;
    static constexpr ::std::uintptr_t kRva_MarkNeedAutoShowMainPage = 0xE26CA60u;
    static constexpr ::std::uintptr_t kRva_MarkNeedAutoShowHouguMapPage = 0xE26C560u;
    static constexpr ::std::uintptr_t kRva_MarkNeedAutoShowChallengeEntrancePage = 0xE26D0A0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE26D100u;
    static constexpr ::std::uintptr_t kRva_PrepareMissionData = 0xE26D1D0u;
    static constexpr ::std::uintptr_t kRva_MarkShowCardRewardReplaceOnNextUnlock = 0xE26D460u;
    static constexpr ::std::uintptr_t kRva_GetFateRinHandbookFuncIsNew = 0xE26D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinModule_TypeDefinitionIndex = 85338u;
#pragma pack(push, 1)
class FateRinModule : public ::RPG::Client::BaseModule {
public:
    ::System::UInt32 m_AutoShowChallengeFightID; // 0x10
    ::System::Boolean m_NeedAutoShowHouguMapPage; // 0x14
    ::System::Boolean m_AutoShowChallengeIsFirstPassDeep; // 0x15
    ::System::Boolean m_NeedAutoShowMainPage; // 0x16
    ::System::Boolean m_NeedAutoShowChallengeEntrancePage; // 0x17
    ::System::Boolean m_ShowCardRewardReplaceOnNextUnlock; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE26CD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE26CF30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnCardUnlocked = ::System::Void (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*);
    struct Hook_m_OnCardUnlocked { static constexpr ::std::uintptr_t rva = 0xE26CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardUnlocked"; using Fn = Fn_m_OnCardUnlocked; };
    ::System::Void m_OnCardUnlocked(::KJCPCOELJAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_ONCARDUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJCPCOELJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_ONCARDUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkNeedAutoShowMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkNeedAutoShowMainPage { static constexpr ::std::uintptr_t rva = 0xE26CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNeedAutoShowMainPage"; using Fn = Fn_MarkNeedAutoShowMainPage; };
    ::System::Void MarkNeedAutoShowMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkNeedAutoShowHouguMapPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkNeedAutoShowHouguMapPage { static constexpr ::std::uintptr_t rva = 0xE26C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNeedAutoShowHouguMapPage"; using Fn = Fn_MarkNeedAutoShowHouguMapPage; };
    ::System::Void MarkNeedAutoShowHouguMapPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWHOUGUMAPPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWHOUGUMAPPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkNeedAutoShowChallengeEntrancePage = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkNeedAutoShowChallengeEntrancePage { static constexpr ::std::uintptr_t rva = 0xE26D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkNeedAutoShowChallengeEntrancePage"; using Fn = Fn_MarkNeedAutoShowChallengeEntrancePage; };
    ::System::Void MarkNeedAutoShowChallengeEntrancePage(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWCHALLENGEENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_MARKNEEDAUTOSHOWCHALLENGEENTRANCEPAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE26D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareMissionData { static constexpr ::std::uintptr_t rva = 0xE26D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareMissionData"; using Fn = Fn_PrepareMissionData; };
    ::System::Void PrepareMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_PREPAREMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_PREPAREMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkShowCardRewardReplaceOnNextUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkShowCardRewardReplaceOnNextUnlock { static constexpr ::std::uintptr_t rva = 0xE26D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkShowCardRewardReplaceOnNextUnlock"; using Fn = Fn_MarkShowCardRewardReplaceOnNextUnlock; };
    ::System::Void MarkShowCardRewardReplaceOnNextUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_MARKSHOWCARDREWARDREPLACEONNEXTUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_MARKSHOWCARDREWARDREPLACEONNEXTUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFateRinHandbookFuncIsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetFateRinHandbookFuncIsNew { static constexpr ::std::uintptr_t rva = 0xE26D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateRinHandbookFuncIsNew"; using Fn = Fn_GetFateRinHandbookFuncIsNew; };
    ::System::Boolean GetFateRinHandbookFuncIsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINMODULE_GETFATERINHANDBOOKFUNCISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINMODULE_GETFATERINHANDBOOKFUNCISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinModule) == 0x20, "FateRinModule size mismatch");
static_assert(offsetof(FateRinModule, m_AutoShowChallengeFightID) == 0x10, "FateRinModule.m_AutoShowChallengeFightID offset mismatch");
static_assert(offsetof(FateRinModule, m_NeedAutoShowHouguMapPage) == 0x14, "FateRinModule.m_NeedAutoShowHouguMapPage offset mismatch");
static_assert(offsetof(FateRinModule, m_AutoShowChallengeIsFirstPassDeep) == 0x15, "FateRinModule.m_AutoShowChallengeIsFirstPassDeep offset mismatch");
static_assert(offsetof(FateRinModule, m_NeedAutoShowMainPage) == 0x16, "FateRinModule.m_NeedAutoShowMainPage offset mismatch");
static_assert(offsetof(FateRinModule, m_NeedAutoShowChallengeEntrancePage) == 0x17, "FateRinModule.m_NeedAutoShowChallengeEntrancePage offset mismatch");
static_assert(offsetof(FateRinModule, m_ShowCardRewardReplaceOnNextUnlock) == 0x18, "FateRinModule.m_ShowCardRewardReplaceOnNextUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
