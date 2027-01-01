#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB5EA0)
#define RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAMANAGER_GETCHIMERADUELACHIEVEMENTDATAGROUPS_OFFSET UNITYSDK_OFFSET(0xDDB5D30)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelAchievementDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxTabCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB5EA0u;
    static constexpr ::std::uintptr_t kRva_GetChimeraDuelAchievementDataGroups = 0xDDB5D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelAchievementDataManager_TypeDefinitionIndex = 65915u;
#pragma pack(push, 1)
class ChimeraDuelAchievementDataManager : public ::Il2CppObject {
public:
    ::System::UInt32 m_MaxTabCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChimeraDuelAchievementDataGroups = ::Il2CppList<::RPG::Client::ChimeraDuelAchievementDataGroup*>* (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChimeraDuelAchievementDataGroups { static constexpr ::std::uintptr_t rva = 0xDDB5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChimeraDuelAchievementDataGroups"; using Fn = Fn_GetChimeraDuelAchievementDataGroups; };
    ::Il2CppList<::RPG::Client::ChimeraDuelAchievementDataGroup*>* GetChimeraDuelAchievementDataGroups(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAMANAGER_GETCHIMERADUELACHIEVEMENTDATAGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraDuelAchievementDataGroup*>* (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELACHIEVEMENTDATAMANAGER_GETCHIMERADUELACHIEVEMENTDATAGROUPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelAchievementDataManager) == 0x18, "ChimeraDuelAchievementDataManager size mismatch");
static_assert(offsetof(ChimeraDuelAchievementDataManager, m_MaxTabCount) == 0x10, "ChimeraDuelAchievementDataManager.m_MaxTabCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
