#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEBUFFROWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF35F860)
#define RPG_CLIENT_ROGUEBUFFROWDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xF361190)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xF3611E0)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETMAZEBUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xF361230)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF361280)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFRARITY_OFFSET UNITYSDK_OFFSET(0xF3612D0)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFCATEGORY_OFFSET UNITYSDK_OFFSET(0xF361330)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETEXTRAEFFECTROWIDS_OFFSET UNITYSDK_OFFSET(0xF361370)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEAEONID_OFFSET UNITYSDK_OFFSET(0xF3613D0)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFTAG_OFFSET UNITYSDK_OFFSET(0xF361420)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETAEONCROSSICON_OFFSET UNITYSDK_OFFSET(0xF361470)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GETBATTLEEVENTBUFF_OFFSET UNITYSDK_OFFSET(0xF3614E0)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xF361530)
#define RPG_CLIENT_ROGUEBUFFROWDATA_GET_HANDBOOKUNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF361580)

namespace RPG::Client {
namespace offsets {
struct RogueBuffRowData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70345u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35F860u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xF361190u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xF3611E0u;
    static constexpr int kSlot_get_MazeBuffID = 5;
    static constexpr ::std::uintptr_t kRva_GetMazeBuffLevel = 0xF361230u;
    static constexpr int kSlot_GetMazeBuffLevel = 6;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffType = 0xF361280u;
    static constexpr int kSlot_GetRogueBuffType = 7;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffRarity = 0xF3612D0u;
    static constexpr int kSlot_GetRogueBuffRarity = 8;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffCategory = 0xF361330u;
    static constexpr int kSlot_GetRogueBuffCategory = 9;
    static constexpr ::std::uintptr_t kRva_GetExtraEffectRowIDs = 0xF361370u;
    static constexpr int kSlot_GetExtraEffectRowIDs = 10;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonID = 0xF3613D0u;
    static constexpr int kSlot_GetRogueAeonID = 11;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffTag = 0xF361420u;
    static constexpr int kSlot_GetRogueBuffTag = 12;
    static constexpr ::std::uintptr_t kRva_GetAeonCrossIcon = 0xF361470u;
    static constexpr int kSlot_GetAeonCrossIcon = 13;
    static constexpr ::std::uintptr_t kRva_GetBattleEventBuff = 0xF3614E0u;
    static constexpr int kSlot_GetBattleEventBuff = 14;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xF361530u;
    static constexpr ::std::uintptr_t kRva_get_HandbookUnlockDesc = 0xF361580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffRowData_TypeDefinitionIndex = 70345u;
#pragma pack(push, 1)
class RogueBuffRowData : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueBuffRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xF361190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xF3611E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MazeBuffID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetMazeBuffLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuffLevel { static constexpr ::std::uintptr_t rva = 0xF361230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetMazeBuffLevel"; using Fn = Fn_GetMazeBuffLevel; };
    ::System::UInt32 GetMazeBuffLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETMAZEBUFFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETMAZEBUFFLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMazeBuffLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRogueBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffType { static constexpr ::std::uintptr_t rva = 0xF361280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRogueBuffType"; using Fn = Fn_GetRogueBuffType; };
    ::System::UInt32 GetRogueBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueBuffType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRogueBuffRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffRarity { static constexpr ::std::uintptr_t rva = 0xF3612D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRogueBuffRarity"; using Fn = Fn_GetRogueBuffRarity; };
    ::System::UInt32 GetRogueBuffRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueBuffRarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRogueBuffCategory = ::RPG::GameCore::RogueBuffCategory (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffCategory { static constexpr ::std::uintptr_t rva = 0xF361330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRogueBuffCategory"; using Fn = Fn_GetRogueBuffCategory; };
    ::RPG::GameCore::RogueBuffCategory GetRogueBuffCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueBuffCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueBuffCategory CallVirtual_GetRogueBuffCategory() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueBuffCategory>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetExtraEffectRowIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraEffectRowIDs { static constexpr ::std::uintptr_t rva = 0xF361370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetExtraEffectRowIDs"; using Fn = Fn_GetExtraEffectRowIDs; };
    ::Il2CppArray<::System::UInt32>* GetExtraEffectRowIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETEXTRAEFFECTROWIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETEXTRAEFFECTROWIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_GetExtraEffectRowIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetRogueAeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAeonID { static constexpr ::std::uintptr_t rva = 0xF3613D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetRogueAeonID"; using Fn = Fn_GetRogueAeonID; };
    ::System::UInt32 GetRogueAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEAEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueAeonID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetRogueBuffTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffTag { static constexpr ::std::uintptr_t rva = 0xF361420u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRogueBuffTag"; using Fn = Fn_GetRogueBuffTag; };
    ::System::UInt32 GetRogueBuffTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETROGUEBUFFTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueBuffTag() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetAeonCrossIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAeonCrossIcon { static constexpr ::std::uintptr_t rva = 0xF361470u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAeonCrossIcon"; using Fn = Fn_GetAeonCrossIcon; };
    ::System::String* GetAeonCrossIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETAEONCROSSICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETAEONCROSSICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAeonCrossIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetBattleEventBuff = ::RPG::GameCore::RogueBuffAeonType (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleEventBuff { static constexpr ::std::uintptr_t rva = 0xF3614E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBattleEventBuff"; using Fn = Fn_GetBattleEventBuff; };
    ::RPG::GameCore::RogueBuffAeonType GetBattleEventBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GETBATTLEEVENTBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueBuffAeonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GETBATTLEEVENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueBuffAeonType CallVirtual_GetBattleEventBuff() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueBuffAeonType>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xF361530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookUnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookUnlockDesc { static constexpr ::std::uintptr_t rva = 0xF361580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookUnlockDesc"; using Fn = Fn_get_HandbookUnlockDesc; };
    ::RPG::Client::TextID get_HandbookUnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFROWDATA_GET_HANDBOOKUNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFROWDATA_GET_HANDBOOKUNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffRowData) == 0x18, "RogueBuffRowData size mismatch");
static_assert(offsetof(RogueBuffRowData, m_Row) == 0x10, "RogueBuffRowData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
