#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATEAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D9BB0)
#define RPG_CLIENT_FATEAREAINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE1D9BC0)
#define RPG_CLIENT_FATEAREAINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1DA0E0)
#define RPG_CLIENT_FATEAREAINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE1DA1E0)
#define RPG_CLIENT_FATEAREAINFO_GETAREABYID_OFFSET UNITYSDK_OFFSET(0xE1DAAF0)
#define RPG_CLIENT_FATEAREAINFO_GETAREABYTYPE_OFFSET UNITYSDK_OFFSET(0xE1DABD0)
#define RPG_CLIENT_FATEAREAINFO_GETDIFFITEM_OFFSET UNITYSDK_OFFSET(0xE1DAD20)
#define RPG_CLIENT_FATEAREAINFO_GETPASSDIALOGTITLE_OFFSET UNITYSDK_OFFSET(0xE1DAE00)
#define RPG_CLIENT_FATEAREAINFO_GETPASSDIALOGDESC_OFFSET UNITYSDK_OFFSET(0xE1DAE90)
#define RPG_CLIENT_FATEAREAINFO_GETDIFFUNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xE1DAF20)
#define RPG_CLIENT_FATEAREAINFO_ISGUIDEAREAPASSED_OFFSET UNITYSDK_OFFSET(0xE1DAFB0)
#define RPG_CLIENT_FATEAREAINFO_GETMAXDIFFPASSED_OFFSET UNITYSDK_OFFSET(0xE1DB170)
#define RPG_CLIENT_FATEAREAINFO_GETMAXDIFFPOSSIBLE_OFFSET UNITYSDK_OFFSET(0xE1DB260)
#define RPG_CLIENT_FATEAREAINFO_GETMAXDIFFSEEN_OFFSET UNITYSDK_OFFSET(0xE1DB2A0)
#define RPG_CLIENT_FATEAREAINFO_UPDATEMAXDIFFSEEN_OFFSET UNITYSDK_OFFSET(0xE1DB350)
#define RPG_CLIENT_FATEAREAINFO_GETDEFAULTDIFFTOSHOW_OFFSET UNITYSDK_OFFSET(0xE1DB480)
#define RPG_CLIENT_FATEAREAINFO_SETDEFAULTDIFFTOSHOW_OFFSET UNITYSDK_OFFSET(0xE1DB530)

namespace RPG::Client {
namespace offsets {
struct FateAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66620u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PassedDiffs = 0x10u;
    static constexpr ::std::size_t kField_m_DiffDataItems = 0x18u;
    static constexpr ::std::size_t kField_m_AreaDataItems = 0x20u;
    static constexpr ::std::size_t kField_m_PassedAreaIDs = 0x28u;
    static constexpr ::std::size_t kField_m_MaxDiffPossible = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D9BB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1D9BC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1DA0E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1DA1E0u;
    static constexpr ::std::uintptr_t kRva_GetAreaByID = 0xE1DAAF0u;
    static constexpr ::std::uintptr_t kRva_GetAreaByType = 0xE1DABD0u;
    static constexpr ::std::uintptr_t kRva_GetDiffItem = 0xE1DAD20u;
    static constexpr ::std::uintptr_t kRva_GetPassDialogTitle = 0xE1DAE00u;
    static constexpr ::std::uintptr_t kRva_GetPassDialogDesc = 0xE1DAE90u;
    static constexpr ::std::uintptr_t kRva_GetDiffUnlockHint = 0xE1DAF20u;
    static constexpr ::std::uintptr_t kRva_IsGuideAreaPassed = 0xE1DAFB0u;
    static constexpr ::std::uintptr_t kRva_GetMaxDiffPassed = 0xE1DB170u;
    static constexpr ::std::uintptr_t kRva_GetMaxDiffPossible = 0xE1DB260u;
    static constexpr ::std::uintptr_t kRva_GetMaxDiffSeen = 0xE1DB2A0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxDiffSeen = 0xE1DB350u;
    static constexpr ::std::uintptr_t kRva_GetDefaultDiffToShow = 0xE1DB480u;
    static constexpr ::std::uintptr_t kRva_SetDefaultDiffToShow = 0xE1DB530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateAreaInfo_TypeDefinitionIndex = 66620u;
#pragma pack(push, 1)
class FateAreaInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_PassedDiffs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateDifficultyDataItem*>* m_DiffDataItems; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FateAreaDataItem*>* m_AreaDataItems; // 0x20
    ::Il2CppList<::System::UInt32>* m_PassedAreaIDs; // 0x28
    ::System::UInt32 m_MaxDiffPossible; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1D9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1DA0E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::EJCCCIGMHOM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1DA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::EJCCCIGMHOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJCCCIGMHOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaByID = ::RPG::Client::FateAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaByID { static constexpr ::std::uintptr_t rva = 0xE1DAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaByID"; using Fn = Fn_GetAreaByID; };
    ::RPG::Client::FateAreaDataItem* GetAreaByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETAREABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateAreaDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETAREABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaByType = ::RPG::Client::FateAreaDataItem* (*)(void*, ::RPG::GameCore::FateAreaType, const ::MethodInfo*);
    struct Hook_GetAreaByType { static constexpr ::std::uintptr_t rva = 0xE1DABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaByType"; using Fn = Fn_GetAreaByType; };
    ::RPG::Client::FateAreaDataItem* GetAreaByType(::RPG::GameCore::FateAreaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETAREABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateAreaDataItem* (*)(void*, ::RPG::GameCore::FateAreaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETAREABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDiffItem = ::RPG::Client::FateDifficultyDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffItem { static constexpr ::std::uintptr_t rva = 0xE1DAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffItem"; using Fn = Fn_GetDiffItem; };
    ::RPG::Client::FateDifficultyDataItem* GetDiffItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETDIFFITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateDifficultyDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETDIFFITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPassDialogTitle = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPassDialogTitle { static constexpr ::std::uintptr_t rva = 0xE1DAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassDialogTitle"; using Fn = Fn_GetPassDialogTitle; };
    static ::RPG::Client::TextID GetPassDialogTitle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETPASSDIALOGTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETPASSDIALOGTITLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPassDialogDesc = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPassDialogDesc { static constexpr ::std::uintptr_t rva = 0xE1DAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassDialogDesc"; using Fn = Fn_GetPassDialogDesc; };
    static ::RPG::Client::TextID GetPassDialogDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETPASSDIALOGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETPASSDIALOGDESC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDiffUnlockHint = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiffUnlockHint { static constexpr ::std::uintptr_t rva = 0xE1DAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiffUnlockHint"; using Fn = Fn_GetDiffUnlockHint; };
    static ::RPG::Client::TextID GetDiffUnlockHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETDIFFUNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETDIFFUNLOCKHINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGuideAreaPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsGuideAreaPassed { static constexpr ::std::uintptr_t rva = 0xE1DAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideAreaPassed"; using Fn = Fn_IsGuideAreaPassed; };
    ::System::Boolean IsGuideAreaPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_ISGUIDEAREAPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_ISGUIDEAREAPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDiffPassed = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDiffPassed { static constexpr ::std::uintptr_t rva = 0xE1DB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDiffPassed"; using Fn = Fn_GetMaxDiffPassed; };
    ::System::UInt32 GetMaxDiffPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETMAXDIFFPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETMAXDIFFPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDiffPossible = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDiffPossible { static constexpr ::std::uintptr_t rva = 0xE1DB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDiffPossible"; using Fn = Fn_GetMaxDiffPossible; };
    ::System::UInt32 GetMaxDiffPossible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETMAXDIFFPOSSIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETMAXDIFFPOSSIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDiffSeen = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDiffSeen { static constexpr ::std::uintptr_t rva = 0xE1DB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxDiffSeen"; using Fn = Fn_GetMaxDiffSeen; };
    ::System::UInt32 GetMaxDiffSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETMAXDIFFSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETMAXDIFFSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateMaxDiffSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxDiffSeen { static constexpr ::std::uintptr_t rva = 0xE1DB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxDiffSeen"; using Fn = Fn_UpdateMaxDiffSeen; };
    ::System::Void UpdateMaxDiffSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_UPDATEMAXDIFFSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_UPDATEMAXDIFFSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultDiffToShow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultDiffToShow { static constexpr ::std::uintptr_t rva = 0xE1DB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultDiffToShow"; using Fn = Fn_GetDefaultDiffToShow; };
    ::System::UInt32 GetDefaultDiffToShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_GETDEFAULTDIFFTOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_GETDEFAULTDIFFTOSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultDiffToShow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDefaultDiffToShow { static constexpr ::std::uintptr_t rva = 0xE1DB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultDiffToShow"; using Fn = Fn_SetDefaultDiffToShow; };
    ::System::Void SetDefaultDiffToShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAREAINFO_SETDEFAULTDIFFTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAREAINFO_SETDEFAULTDIFFTOSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateAreaInfo) == 0x38, "FateAreaInfo size mismatch");
static_assert(offsetof(FateAreaInfo, m_PassedDiffs) == 0x10, "FateAreaInfo.m_PassedDiffs offset mismatch");
static_assert(offsetof(FateAreaInfo, m_DiffDataItems) == 0x18, "FateAreaInfo.m_DiffDataItems offset mismatch");
static_assert(offsetof(FateAreaInfo, m_AreaDataItems) == 0x20, "FateAreaInfo.m_AreaDataItems offset mismatch");
static_assert(offsetof(FateAreaInfo, m_PassedAreaIDs) == 0x28, "FateAreaInfo.m_PassedAreaIDs offset mismatch");
static_assert(offsetof(FateAreaInfo, m_MaxDiffPossible) == 0x30, "FateAreaInfo.m_MaxDiffPossible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
