#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D8A30)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE5D7C30)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_GETQUEST_OFFSET UNITYSDK_OFFSET(0xE5D7FA0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_GETQUESTBYPETPALEFFECTID_OFFSET UNITYSDK_OFFSET(0xE5D8170)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xE5D8340)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE5D88D0)
#define RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_ADDORUPDATEPRAYQUEST_OFFSET UNITYSDK_OFFSET(0xE5D8750)

namespace RPG::Client {
namespace offsets {
struct GridFightPrayQuestManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67952u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllPrayQuestByID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D8A30u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE5D7C30u;
    static constexpr ::std::uintptr_t kRva_GetQuest = 0xE5D7FA0u;
    static constexpr ::std::uintptr_t kRva_GetQuestByPetPalEffectID = 0xE5D8170u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5D8340u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE5D88D0u;
    static constexpr ::std::uintptr_t kRva_m_AddOrUpdatePrayQuest = 0xE5D8750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPrayQuestManager_TypeDefinitionIndex = 67952u;
#pragma pack(push, 1)
class GridFightPrayQuestManager : public ::Sofa::Core::ObservableObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightPrayQuest*>* m_AllPrayQuestByID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE5D7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuest = ::RPG::Client::GridFightPrayQuest* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuest { static constexpr ::std::uintptr_t rva = 0xE5D7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuest"; using Fn = Fn_GetQuest; };
    ::RPG::Client::GridFightPrayQuest* GetQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_GETQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_GETQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuestByPetPalEffectID = ::RPG::Client::GridFightPrayQuest* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuestByPetPalEffectID { static constexpr ::std::uintptr_t rva = 0xE5D8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuestByPetPalEffectID"; using Fn = Fn_GetQuestByPetPalEffectID; };
    ::RPG::Client::GridFightPrayQuest* GetQuestByPetPalEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_GETQUESTBYPETPALEFFECTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPrayQuest* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_GETQUESTBYPETPALEFFECTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MCNFDKKKABH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5D8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MCNFDKKKABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCNFDKKKABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::HJCAJKHNCDH*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE5D88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::HJCAJKHNCDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCAJKHNCDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddOrUpdatePrayQuest = ::System::Void (*)(void*, ::AFCBKJEFKPG*, const ::MethodInfo*);
    struct Hook_m_AddOrUpdatePrayQuest { static constexpr ::std::uintptr_t rva = 0xE5D8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddOrUpdatePrayQuest"; using Fn = Fn_m_AddOrUpdatePrayQuest; };
    ::System::Void m_AddOrUpdatePrayQuest(::AFCBKJEFKPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_ADDORUPDATEPRAYQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFCBKJEFKPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPRAYQUESTMANAGER_ADDORUPDATEPRAYQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPrayQuestManager) == 0x20, "GridFightPrayQuestManager size mismatch");
static_assert(offsetof(GridFightPrayQuestManager, m_AllPrayQuestByID) == 0x18, "GridFightPrayQuestManager.m_AllPrayQuestByID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
