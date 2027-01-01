#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEED2590)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SYNCBYSERVERINFO_OFFSET UNITYSDK_OFFSET(0xEED0C30)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SYNCBYSERVERINFO_OFFSET_2 UNITYSDK_OFFSET(0xEED61C0)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xEED0C90)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GETPETSLOTINFOENUMERATOR_OFFSET UNITYSDK_OFFSET(0xEED6670)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_FETCHSUMMONUNITIDS_OFFSET UNITYSDK_OFFSET(0xEED6710)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_TRYGETPETSLOTINFO_OFFSET UNITYSDK_OFFSET(0xEED6A30)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GETPLACEDPETDIYDATALIST_OFFSET UNITYSDK_OFFSET(0xEED5D30)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEED6B30)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xEED6B40)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEED6B50)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEED6B60)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEED6B70)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEED6B80)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_GREYICONPATH_OFFSET UNITYSDK_OFFSET(0xEED6B90)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_GREYICONPATH_OFFSET UNITYSDK_OFFSET(0xEED6BA0)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_MAXPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEED6BB0)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_MAXPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEED6BC0)
#define RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_CURPLACEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEED6BD0)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77872u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GreyIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PetSlotInfoList = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MaxPlacedCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED2590u;
    static constexpr ::std::uintptr_t kRva_SyncByServerInfo = 0xEED0C30u;
    static constexpr ::std::uintptr_t kRva_SyncByServerInfo_2 = 0xEED61C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEED0C90u;
    static constexpr ::std::uintptr_t kRva_GetPetSlotInfoEnumerator = 0xEED6670u;
    static constexpr ::std::uintptr_t kRva_FetchSummonUnitIDs = 0xEED6710u;
    static constexpr ::std::uintptr_t kRva_TryGetPetSlotInfo = 0xEED6A30u;
    static constexpr ::std::uintptr_t kRva_GetPlacedPetDiyDataList = 0xEED5D30u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEED6B30u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xEED6B40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEED6B50u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEED6B60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEED6B70u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xEED6B80u;
    static constexpr ::std::uintptr_t kRva_get_GreyIconPath = 0xEED6B90u;
    static constexpr ::std::uintptr_t kRva_set_GreyIconPath = 0xEED6BA0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlacedCount = 0xEED6BB0u;
    static constexpr ::std::uintptr_t kRva_set_MaxPlacedCount = 0xEED6BC0u;
    static constexpr ::std::uintptr_t kRva_get_CurPlacedCount = 0xEED6BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyAreaInfo_TypeDefinitionIndex = 77872u;
#pragma pack(push, 1)
class PetDiyAreaInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PetDiy::PetDiyAreaInfo__u_u_c;
    ::System::String* m_GreyIconPath_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::PetDiy::PetSlotInfo*>* m_PetSlotInfoList; // 0x20
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x38
    ::System::UInt32 m_MaxPlacedCount_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncByServerInfo = ::System::Void (*)(void*, ::HFHGPMCHDGL*, const ::MethodInfo*);
    struct Hook_SyncByServerInfo { static constexpr ::std::uintptr_t rva = 0xEED0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByServerInfo"; using Fn = Fn_SyncByServerInfo; };
    ::System::Void SyncByServerInfo(::HFHGPMCHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SYNCBYSERVERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFHGPMCHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SYNCBYSERVERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncByServerInfo_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncByServerInfo_2 { static constexpr ::std::uintptr_t rva = 0xEED61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByServerInfo"; using Fn = Fn_SyncByServerInfo_2; };
    ::System::Void SyncByServerInfo_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SYNCBYSERVERINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SYNCBYSERVERINFO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEED0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPetSlotInfoEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPetSlotInfoEnumerator { static constexpr ::std::uintptr_t rva = 0xEED6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetSlotInfoEnumerator"; using Fn = Fn_GetPetSlotInfoEnumerator; };
    ::Il2CppObject* GetPetSlotInfoEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GETPETSLOTINFOENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GETPETSLOTINFOENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchSummonUnitIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FetchSummonUnitIDs { static constexpr ::std::uintptr_t rva = 0xEED6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchSummonUnitIDs"; using Fn = Fn_FetchSummonUnitIDs; };
    ::System::Void FetchSummonUnitIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_FETCHSUMMONUNITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_FETCHSUMMONUNITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPetSlotInfo = ::RPG::Client::PetDiy::PetSlotInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetPetSlotInfo { static constexpr ::std::uintptr_t rva = 0xEED6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPetSlotInfo"; using Fn = Fn_TryGetPetSlotInfo; };
    ::RPG::Client::PetDiy::PetSlotInfo* TryGetPetSlotInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_TRYGETPETSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetSlotInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_TRYGETPETSLOTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlacedPetDiyDataList = ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlacedPetDiyDataList { static constexpr ::std::uintptr_t rva = 0xEED5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlacedPetDiyDataList"; using Fn = Fn_GetPlacedPetDiyDataList; };
    ::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* GetPlacedPetDiyDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GETPLACEDPETDIYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetDiy::PetDiyData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GETPLACEDPETDIYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEED6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xEED6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEED6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEED6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEED6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xEED6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GreyIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GreyIconPath { static constexpr ::std::uintptr_t rva = 0xEED6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GreyIconPath"; using Fn = Fn_get_GreyIconPath; };
    ::System::String* get_GreyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_GREYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_GREYICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GreyIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GreyIconPath { static constexpr ::std::uintptr_t rva = 0xEED6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GreyIconPath"; using Fn = Fn_set_GreyIconPath; };
    ::System::Void set_GreyIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_GREYICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_GREYICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlacedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlacedCount { static constexpr ::std::uintptr_t rva = 0xEED6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlacedCount"; using Fn = Fn_get_MaxPlacedCount; };
    ::System::UInt32 get_MaxPlacedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_MAXPLACEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_MAXPLACEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPlacedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPlacedCount { static constexpr ::std::uintptr_t rva = 0xEED6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPlacedCount"; using Fn = Fn_set_MaxPlacedCount; };
    ::System::Void set_MaxPlacedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_MAXPLACEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_SET_MAXPLACEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurPlacedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPlacedCount { static constexpr ::std::uintptr_t rva = 0xEED6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPlacedCount"; using Fn = Fn_get_CurPlacedCount; };
    ::System::UInt32 get_CurPlacedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_CURPLACEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYAREAINFO_GET_CURPLACEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyAreaInfo) == 0x40, "PetDiyAreaInfo size mismatch");
static_assert(offsetof(PetDiyAreaInfo, m_GreyIconPath_k_u_BackingField) == 0x10, "PetDiyAreaInfo.m_GreyIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PetDiyAreaInfo, m_IconPath_k_u_BackingField) == 0x18, "PetDiyAreaInfo.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PetDiyAreaInfo, m_PetSlotInfoList) == 0x20, "PetDiyAreaInfo.m_PetSlotInfoList offset mismatch");
static_assert(offsetof(PetDiyAreaInfo, m_Name_k_u_BackingField) == 0x28, "PetDiyAreaInfo.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PetDiyAreaInfo, m_AreaID_k_u_BackingField) == 0x38, "PetDiyAreaInfo.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(PetDiyAreaInfo, m_MaxPlacedCount_k_u_BackingField) == 0x3C, "PetDiyAreaInfo.m_MaxPlacedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
