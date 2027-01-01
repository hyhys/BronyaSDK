#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_RELICSUITRECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2C0F50)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_GET_SETID_OFFSET UNITYSDK_OFFSET(0xF2C1160)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_SET_SETID_OFFSET UNITYSDK_OFFSET(0xF2C1170)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_GETNAME_OFFSET UNITYSDK_OFFSET(0xF2C1180)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xF2C11E0)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_CHECKISFETCHAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF2C1220)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_GETSHOWLIST_OFFSET UNITYSDK_OFFSET(0xF2C1260)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF2C1440)
#define RPG_CLIENT_RELICSUITRECOMMENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2C1710)

namespace RPG::Client {
namespace offsets {
struct RelicSuitRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70040u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendAvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_m_SetID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_IsFetchAvatarList = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2C0F50u;
    static constexpr ::std::uintptr_t kRva_get_SetID = 0xF2C1160u;
    static constexpr ::std::uintptr_t kRva_set_SetID = 0xF2C1170u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xF2C1180u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xF2C11E0u;
    static constexpr ::std::uintptr_t kRva_CheckIsFetchAvatarList = 0xF2C1220u;
    static constexpr ::std::uintptr_t kRva_GetShowList = 0xF2C1260u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF2C1440u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2C1710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSuitRecommendData_TypeDefinitionIndex = 70040u;
#pragma pack(push, 1)
class RelicSuitRecommendData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* RecommendAvatarList; // 0x10
    ::System::String* m_IconPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 m_SetID_k_u_BackingField; // 0x30
    ::System::Boolean IsFetchAvatarList; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2C0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetID { static constexpr ::std::uintptr_t rva = 0xF2C1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetID"; using Fn = Fn_get_SetID; };
    ::System::UInt32 get_SetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_GET_SETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_GET_SETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SetID { static constexpr ::std::uintptr_t rva = 0xF2C1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetID"; using Fn = Fn_set_SetID; };
    ::System::Void set_SetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_SET_SETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_SET_SETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xF2C1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xF2C11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsFetchAvatarList = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFetchAvatarList { static constexpr ::std::uintptr_t rva = 0xF2C1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFetchAvatarList"; using Fn = Fn_CheckIsFetchAvatarList; };
    ::System::Boolean CheckIsFetchAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_CHECKISFETCHAVATARLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_CHECKISFETCHAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowList = ::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowList { static constexpr ::std::uintptr_t rva = 0xF2C1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowList"; using Fn = Fn_GetShowList; };
    ::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* GetShowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_GETSHOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SuitRecommendAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_GETSHOWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JGJKAIPLMCA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF2C1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JGJKAIPLMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGJKAIPLMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSuitRecommendData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2C1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSuitRecommendData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSUITRECOMMENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSuitRecommendData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSUITRECOMMENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSuitRecommendData) == 0x38, "RelicSuitRecommendData size mismatch");
static_assert(offsetof(RelicSuitRecommendData, RecommendAvatarList) == 0x10, "RelicSuitRecommendData.RecommendAvatarList offset mismatch");
static_assert(offsetof(RelicSuitRecommendData, m_IconPath) == 0x18, "RelicSuitRecommendData.m_IconPath offset mismatch");
static_assert(offsetof(RelicSuitRecommendData, Name) == 0x20, "RelicSuitRecommendData.Name offset mismatch");
static_assert(offsetof(RelicSuitRecommendData, m_SetID_k_u_BackingField) == 0x30, "RelicSuitRecommendData.m_SetID_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicSuitRecommendData, IsFetchAvatarList) == 0x34, "RelicSuitRecommendData.IsFetchAvatarList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
