#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESGACHADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA34F0)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEFA3540)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMID_OFFSET UNITYSDK_OFFSET(0xEFA3780)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEFA37D0)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_ISMULTIGACHAUNLOCK_OFFSET UNITYSDK_OFFSET(0xEFA3890)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xEFA3980)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_CURRENTGEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEFA3BB0)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xEFA3C80)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_GEMICONPATH_OFFSET UNITYSDK_OFFSET(0xEFA3E50)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_MAXMULTIGACHACOUNT_OFFSET UNITYSDK_OFFSET(0xEFA4080)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_COSTITEMID_OFFSET UNITYSDK_OFFSET(0xEFA35C0)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_COSTGEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEFA40D0)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEFA4120)
#define RPG_CLIENT_PLANETFESGACHADATA_GET_GACHATYPE_OFFSET UNITYSDK_OFFSET(0xEFA4170)
#define RPG_CLIENT_PLANETFESGACHADATA_SAFEGETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xEFA3610)
#define RPG_CLIENT_PLANETFESGACHADATA_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xEFA3CD0)
#define RPG_CLIENT_PLANETFESGACHADATA_GETGEMICONPATH_OFFSET UNITYSDK_OFFSET(0xEFA3EA0)
#define RPG_CLIENT_PLANETFESGACHADATA_GETUNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xEFA39F0)
#define RPG_CLIENT_PLANETFESGACHADATA_CHECKISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEFA3840)
#define RPG_CLIENT_PLANETFESGACHADATA_CHECKMULTIGACHAUNLOCK_OFFSET UNITYSDK_OFFSET(0xEFA38E0)
#define RPG_CLIENT_PLANETFESGACHADATA_CHECKUNLOCKLIST_OFFSET UNITYSDK_OFFSET(0xEFA41C0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesGachaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_m_MultiGachaUnlockIDList = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA34F0u;
    static constexpr ::std::uintptr_t kRva_get_GachaItemCount = 0xEFA3540u;
    static constexpr ::std::uintptr_t kRva_get_GachaItemID = 0xEFA3780u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xEFA37D0u;
    static constexpr ::std::uintptr_t kRva_get_IsMultiGachaUnlock = 0xEFA3890u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xEFA3980u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGemCount = 0xEFA3BB0u;
    static constexpr ::std::uintptr_t kRva_get_GachaItemIconPath = 0xEFA3C80u;
    static constexpr ::std::uintptr_t kRva_get_GemIconPath = 0xEFA3E50u;
    static constexpr ::std::uintptr_t kRva_get_MaxMultiGachaCount = 0xEFA4080u;
    static constexpr ::std::uintptr_t kRva_get_CostItemID = 0xEFA35C0u;
    static constexpr ::std::uintptr_t kRva_get_CostGemCount = 0xEFA40D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEFA4120u;
    static constexpr ::std::uintptr_t kRva_get_GachaType = 0xEFA4170u;
    static constexpr ::std::uintptr_t kRva_m_SafeGetItemCount = 0xEFA3610u;
    static constexpr ::std::uintptr_t kRva_m_GetIconPath = 0xEFA3CD0u;
    static constexpr ::std::uintptr_t kRva_m_GetGemIconPath = 0xEFA3EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockDesc = 0xEFA39F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsUnlock = 0xEFA3840u;
    static constexpr ::std::uintptr_t kRva_m_CheckMultiGachaUnlock = 0xEFA38E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckUnlockList = 0xEFA41C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaData_TypeDefinitionIndex = 69724u;
#pragma pack(push, 1)
class PlanetFesGachaData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_UnlockIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* m_MultiGachaUnlockIDList; // 0x18
    ::RPG::GameCore::PlanetFesGachaBasicRow* m_Row; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaItemCount { static constexpr ::std::uintptr_t rva = 0xEFA3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaItemCount"; using Fn = Fn_get_GachaItemCount; };
    ::System::UInt32 get_GachaItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaItemID { static constexpr ::std::uintptr_t rva = 0xEFA3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaItemID"; using Fn = Fn_get_GachaItemID; };
    ::System::UInt32 get_GachaItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEFA37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMultiGachaUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiGachaUnlock { static constexpr ::std::uintptr_t rva = 0xEFA3890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiGachaUnlock"; using Fn = Fn_get_IsMultiGachaUnlock; };
    ::System::Boolean get_IsMultiGachaUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_ISMULTIGACHAUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_ISMULTIGACHAUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xEFA3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentGemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGemCount { static constexpr ::std::uintptr_t rva = 0xEFA3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGemCount"; using Fn = Fn_get_CurrentGemCount; };
    ::System::UInt32 get_CurrentGemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_CURRENTGEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_CURRENTGEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaItemIconPath { static constexpr ::std::uintptr_t rva = 0xEFA3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaItemIconPath"; using Fn = Fn_get_GachaItemIconPath; };
    ::System::String* get_GachaItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_GACHAITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GemIconPath { static constexpr ::std::uintptr_t rva = 0xEFA3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GemIconPath"; using Fn = Fn_get_GemIconPath; };
    ::System::String* get_GemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_GEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_GEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxMultiGachaCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxMultiGachaCount { static constexpr ::std::uintptr_t rva = 0xEFA4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMultiGachaCount"; using Fn = Fn_get_MaxMultiGachaCount; };
    ::System::UInt32 get_MaxMultiGachaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_MAXMULTIGACHACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_MAXMULTIGACHACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemID { static constexpr ::std::uintptr_t rva = 0xEFA35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemID"; using Fn = Fn_get_CostItemID; };
    ::System::UInt32 get_CostItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_COSTITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_COSTITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostGemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostGemCount { static constexpr ::std::uintptr_t rva = 0xEFA40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostGemCount"; using Fn = Fn_get_CostGemCount; };
    ::System::UInt32 get_CostGemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_COSTGEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_COSTGEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEFA4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaType = ::RPG::GameCore::PlanetFesGachaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaType { static constexpr ::std::uintptr_t rva = 0xEFA4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaType"; using Fn = Fn_get_GachaType; };
    ::RPG::GameCore::PlanetFesGachaType get_GachaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GET_GACHATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesGachaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GET_GACHATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeGetItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeGetItemCount { static constexpr ::std::uintptr_t rva = 0xEFA3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeGetItemCount"; using Fn = Fn_m_SafeGetItemCount; };
    ::System::UInt32 m_SafeGetItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_SAFEGETITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_SAFEGETITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconPath { static constexpr ::std::uintptr_t rva = 0xEFA3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIconPath"; using Fn = Fn_m_GetIconPath; };
    ::System::String* m_GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGemIconPath { static constexpr ::std::uintptr_t rva = 0xEFA3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGemIconPath"; using Fn = Fn_m_GetGemIconPath; };
    ::System::String* m_GetGemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GETGEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GETGEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUnlockDesc { static constexpr ::std::uintptr_t rva = 0xEFA39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnlockDesc"; using Fn = Fn_m_GetUnlockDesc; };
    ::RPG::Client::TextID m_GetUnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_GETUNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_GETUNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsUnlock { static constexpr ::std::uintptr_t rva = 0xEFA3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsUnlock"; using Fn = Fn_m_CheckIsUnlock; };
    ::System::Boolean m_CheckIsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_CHECKISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_CHECKISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckMultiGachaUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckMultiGachaUnlock { static constexpr ::std::uintptr_t rva = 0xEFA38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckMultiGachaUnlock"; using Fn = Fn_m_CheckMultiGachaUnlock; };
    ::System::Boolean m_CheckMultiGachaUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_CHECKMULTIGACHAUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_CHECKMULTIGACHAUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckUnlockList = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CheckUnlockList { static constexpr ::std::uintptr_t rva = 0xEFA41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckUnlockList"; using Fn = Fn_m_CheckUnlockList; };
    ::System::Boolean m_CheckUnlockList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESGACHADATA_CHECKUNLOCKLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESGACHADATA_CHECKUNLOCKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaData) == 0x28, "PlanetFesGachaData size mismatch");
static_assert(offsetof(PlanetFesGachaData, m_UnlockIDList) == 0x10, "PlanetFesGachaData.m_UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesGachaData, m_MultiGachaUnlockIDList) == 0x18, "PlanetFesGachaData.m_MultiGachaUnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesGachaData, m_Row) == 0x20, "PlanetFesGachaData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
