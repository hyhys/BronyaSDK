#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD63F420)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD63F4D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_SYNCCUROUTFIT_OFFSET UNITYSDK_OFFSET(0xD63FD90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_CHECKOUTFITISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD6401E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_UNLOCKOUTFIT_OFFSET UNITYSDK_OFFSET(0xD6402A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETHIPPLENBODYOUTFITKEY_OFFSET UNITYSDK_OFFSET(0xD640550)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETHIPPLENITEMOUTFITKEY_OFFSET UNITYSDK_OFFSET(0xD640A00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETOUTFITITEMLISTBYTYPE_OFFSET UNITYSDK_OFFSET(0xD640AD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETOUTFITTYPEDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xD640F40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETCUROUTFITROWBYTYPE_OFFSET UNITYSDK_OFFSET(0xD6406C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETKEYFRAGMENTBYOUTFITMATERIALID_OFFSET UNITYSDK_OFFSET(0xD640950)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenOutfitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79078u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedOutfitIDList = 0x10u;
    static constexpr ::std::size_t kField_m_CurOutfitIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD63F420u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD63F4D0u;
    static constexpr ::std::uintptr_t kRva_SyncCurOutfit = 0xD63FD90u;
    static constexpr ::std::uintptr_t kRva_CheckOutfitIsUnlock = 0xD6401E0u;
    static constexpr ::std::uintptr_t kRva_UnlockOutfit = 0xD6402A0u;
    static constexpr ::std::uintptr_t kRva_GetHipplenBodyOutfitKey = 0xD640550u;
    static constexpr ::std::uintptr_t kRva_GetHipplenItemOutfitKey = 0xD640A00u;
    static constexpr ::std::uintptr_t kRva_GetOutfitItemListByType = 0xD640AD0u;
    static constexpr ::std::uintptr_t kRva_GetOutfitTypeDataByType = 0xD640F40u;
    static constexpr ::std::uintptr_t kRva_GetCurOutfitRowByType = 0xD6406C0u;
    static constexpr ::std::uintptr_t kRva_GetKeyFragmentByOutfitMaterialID = 0xD640950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenOutfitData_TypeDefinitionIndex = 79078u;
#pragma pack(push, 1)
class ActivityHipplenOutfitData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedOutfitIDList; // 0x10
    ::Il2CppList<::System::UInt32>* m_CurOutfitIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD63F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::PNDFAAJNNEO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD63F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::PNDFAAJNNEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNDFAAJNNEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncCurOutfit = ::System::Void (*)(void*, ::ALEAEINGEBP*, const ::MethodInfo*);
    struct Hook_SyncCurOutfit { static constexpr ::std::uintptr_t rva = 0xD63FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurOutfit"; using Fn = Fn_SyncCurOutfit; };
    ::System::Void SyncCurOutfit(::ALEAEINGEBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_SYNCCUROUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALEAEINGEBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_SYNCCUROUTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckOutfitIsUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckOutfitIsUnlock { static constexpr ::std::uintptr_t rva = 0xD6401E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckOutfitIsUnlock"; using Fn = Fn_CheckOutfitIsUnlock; };
    ::System::Boolean CheckOutfitIsUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_CHECKOUTFITISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_CHECKOUTFITISUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockOutfit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnlockOutfit { static constexpr ::std::uintptr_t rva = 0xD6402A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockOutfit"; using Fn = Fn_UnlockOutfit; };
    ::System::Void UnlockOutfit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_UNLOCKOUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_UNLOCKOUTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHipplenBodyOutfitKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHipplenBodyOutfitKey { static constexpr ::std::uintptr_t rva = 0xD640550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHipplenBodyOutfitKey"; using Fn = Fn_GetHipplenBodyOutfitKey; };
    ::System::String* GetHipplenBodyOutfitKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETHIPPLENBODYOUTFITKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETHIPPLENBODYOUTFITKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHipplenItemOutfitKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHipplenItemOutfitKey { static constexpr ::std::uintptr_t rva = 0xD640A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHipplenItemOutfitKey"; using Fn = Fn_GetHipplenItemOutfitKey; };
    ::System::String* GetHipplenItemOutfitKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETHIPPLENITEMOUTFITKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETHIPPLENITEMOUTFITKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOutfitItemListByType = ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenOutfitItemData*>* (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*);
    struct Hook_GetOutfitItemListByType { static constexpr ::std::uintptr_t rva = 0xD640AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutfitItemListByType"; using Fn = Fn_GetOutfitItemListByType; };
    ::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenOutfitItemData*>* GetOutfitItemListByType(::RPG::GameCore::HipplenOutfitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETOUTFITITEMLISTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityHipplen::ActivityHipplenOutfitItemData*>* (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETOUTFITITEMLISTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutfitTypeDataByType = ::RPG::Client::ActivityHipplen::ActivityHipplenOutfitTypeData* (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*);
    struct Hook_GetOutfitTypeDataByType { static constexpr ::std::uintptr_t rva = 0xD640F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutfitTypeDataByType"; using Fn = Fn_GetOutfitTypeDataByType; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenOutfitTypeData* GetOutfitTypeDataByType(::RPG::GameCore::HipplenOutfitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETOUTFITTYPEDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenOutfitTypeData* (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETOUTFITTYPEDATABYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurOutfitRowByType = ::RPG::GameCore::ActivityHipplenOutfitRow* (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*);
    struct Hook_GetCurOutfitRowByType { static constexpr ::std::uintptr_t rva = 0xD6406C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurOutfitRowByType"; using Fn = Fn_GetCurOutfitRowByType; };
    ::RPG::GameCore::ActivityHipplenOutfitRow* GetCurOutfitRowByType(::RPG::GameCore::HipplenOutfitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETCUROUTFITROWBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityHipplenOutfitRow* (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETCUROUTFITROWBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetKeyFragmentByOutfitMaterialID = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKeyFragmentByOutfitMaterialID { static constexpr ::std::uintptr_t rva = 0xD640950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyFragmentByOutfitMaterialID"; using Fn = Fn_GetKeyFragmentByOutfitMaterialID; };
    ::System::String* GetKeyFragmentByOutfitMaterialID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETKEYFRAGMENTBYOUTFITMATERIALID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENOUTFITDATA_GETKEYFRAGMENTBYOUTFITMATERIALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenOutfitData) == 0x20, "ActivityHipplenOutfitData size mismatch");
static_assert(offsetof(ActivityHipplenOutfitData, m_UnlockedOutfitIDList) == 0x10, "ActivityHipplenOutfitData.m_UnlockedOutfitIDList offset mismatch");
static_assert(offsetof(ActivityHipplenOutfitData, m_CurOutfitIDList) == 0x18, "ActivityHipplenOutfitData.m_CurOutfitIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
