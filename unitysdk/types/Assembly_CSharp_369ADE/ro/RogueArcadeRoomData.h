#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEARCADEROOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF35D050)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF35C110)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF35D060)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF35D330)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF35D490)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF35D4A0)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF35C3D0)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ARCADEROW_OFFSET UNITYSDK_OFFSET(0xF35D4B0)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_GET_REWARDTIER_OFFSET UNITYSDK_OFFSET(0xF35D590)
#define RPG_CLIENT_ROGUEARCADEROOMDATA_SET_REWARDTIER_OFFSET UNITYSDK_OFFSET(0xF35D5A0)

namespace RPG::Client {
namespace offsets {
struct RogueArcadeRoomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArcadeRow = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RewardTier_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35D050u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF35C110u;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xF35D060u;
    static constexpr int kSlot_GetRogueDebugInfo = 4;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xF35D330u;
    static constexpr int kSlot_GetRogueAvatarCollection = 5;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF35D490u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF35D4A0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF35C3D0u;
    static constexpr ::std::uintptr_t kRva_get_ArcadeRow = 0xF35D4B0u;
    static constexpr ::std::uintptr_t kRva_get_RewardTier = 0xF35D590u;
    static constexpr ::std::uintptr_t kRva_set_RewardTier = 0xF35D5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueArcadeRoomData_TypeDefinitionIndex = 70512u;
#pragma pack(push, 1)
class RogueArcadeRoomData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueArcadeTypeConfigRow* m_ArcadeRow; // 0x10
    ::RPG::GameCore::RogueArcadeConfigRow* m_Row; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Int32 m_RewardTier_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueArcadeRoomData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF35C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueArcadeRoomData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueArcadeRoomData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF35D060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF35D330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF35D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF35D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RogueArcadeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF35C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RogueArcadeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueArcadeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArcadeRow = ::RPG::GameCore::RogueArcadeTypeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArcadeRow { static constexpr ::std::uintptr_t rva = 0xF35D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArcadeRow"; using Fn = Fn_get_ArcadeRow; };
    ::RPG::GameCore::RogueArcadeTypeConfigRow* get_ArcadeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ARCADEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueArcadeTypeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_GET_ARCADEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardTier = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardTier { static constexpr ::std::uintptr_t rva = 0xF35D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardTier"; using Fn = Fn_get_RewardTier; };
    ::System::Int32 get_RewardTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_GET_REWARDTIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_GET_REWARDTIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardTier = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RewardTier { static constexpr ::std::uintptr_t rva = 0xF35D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardTier"; using Fn = Fn_set_RewardTier; };
    ::System::Void set_RewardTier(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEROOMDATA_SET_REWARDTIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEROOMDATA_SET_REWARDTIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueArcadeRoomData) == 0x28, "RogueArcadeRoomData size mismatch");
static_assert(offsetof(RogueArcadeRoomData, m_ArcadeRow) == 0x10, "RogueArcadeRoomData.m_ArcadeRow offset mismatch");
static_assert(offsetof(RogueArcadeRoomData, m_Row) == 0x18, "RogueArcadeRoomData.m_Row offset mismatch");
static_assert(offsetof(RogueArcadeRoomData, m_ID_k_u_BackingField) == 0x20, "RogueArcadeRoomData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueArcadeRoomData, m_RewardTier_k_u_BackingField) == 0x24, "RogueArcadeRoomData.m_RewardTier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
