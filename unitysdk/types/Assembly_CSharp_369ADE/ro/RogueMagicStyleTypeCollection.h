#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A8AC0)
#define RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GETSTYLETYPEINFO_OFFSET UNITYSDK_OFFSET(0xF3A8AD0)
#define RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GETAVAILABLESTYLETYPEINFO_OFFSET UNITYSDK_OFFSET(0xF3A8DC0)
#define RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_SYNCUNLOCKINFO_OFFSET UNITYSDK_OFFSET(0xF3A9410)
#define RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3A9660)
#define RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GET_UNLOCKEDSTYLETYPELIST_OFFSET UNITYSDK_OFFSET(0xF3A95C0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicStyleTypeCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedStyleTypeList = 0x10u;
    static constexpr ::std::size_t kField_m_StyleTypeInfoDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A8AC0u;
    static constexpr ::std::uintptr_t kRva_GetStyleTypeInfo = 0xF3A8AD0u;
    static constexpr ::std::uintptr_t kRva_GetAvailableStyleTypeInfo = 0xF3A8DC0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockInfo = 0xF3A9410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3A9660u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedStyleTypeList = 0xF3A95C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicStyleTypeCollection_TypeDefinitionIndex = 70583u;
#pragma pack(push, 1)
class RogueMagicStyleTypeCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedStyleTypeList; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::RogueMagicStyleType, ::RPG::Client::RogueMagicStyleTypeInfo*>* m_StyleTypeInfoDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStyleTypeInfo = ::RPG::Client::RogueMagicStyleTypeInfo* (*)(void*, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*);
    struct Hook_GetStyleTypeInfo { static constexpr ::std::uintptr_t rva = 0xF3A8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyleTypeInfo"; using Fn = Fn_GetStyleTypeInfo; };
    ::RPG::Client::RogueMagicStyleTypeInfo* GetStyleTypeInfo(::RPG::GameCore::RogueMagicStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GETSTYLETYPEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicStyleTypeInfo* (*)(void*, ::RPG::GameCore::RogueMagicStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GETSTYLETYPEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableStyleTypeInfo = ::RPG::Client::RogueMagicStyleTypeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableStyleTypeInfo { static constexpr ::std::uintptr_t rva = 0xF3A8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableStyleTypeInfo"; using Fn = Fn_GetAvailableStyleTypeInfo; };
    ::RPG::Client::RogueMagicStyleTypeInfo* GetAvailableStyleTypeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GETAVAILABLESTYLETYPEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicStyleTypeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GETAVAILABLESTYLETYPEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncUnlockInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlockInfo { static constexpr ::std::uintptr_t rva = 0xF3A9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockInfo"; using Fn = Fn_SyncUnlockInfo; };
    ::System::Void SyncUnlockInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_SYNCUNLOCKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_SYNCUNLOCKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3A9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedStyleTypeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedStyleTypeList { static constexpr ::std::uintptr_t rva = 0xF3A95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedStyleTypeList"; using Fn = Fn_get_UnlockedStyleTypeList; };
    ::Il2CppList<::System::UInt32>* get_UnlockedStyleTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GET_UNLOCKEDSTYLETYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSTYLETYPECOLLECTION_GET_UNLOCKEDSTYLETYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicStyleTypeCollection) == 0x20, "RogueMagicStyleTypeCollection size mismatch");
static_assert(offsetof(RogueMagicStyleTypeCollection, m_UnlockedStyleTypeList) == 0x10, "RogueMagicStyleTypeCollection.m_UnlockedStyleTypeList offset mismatch");
static_assert(offsetof(RogueMagicStyleTypeCollection, m_StyleTypeInfoDict) == 0x18, "RogueMagicStyleTypeCollection.m_StyleTypeInfoDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
