#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMBDDBBNMCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17851BF0)
#define HMBDDBBNMCH_ISVALID_OFFSET UNITYSDK_OFFSET(0x17851C30)
#define HMBDDBBNMCH_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0x17851C80)
#define HMBDDBBNMCH_GETMAZEBUFFLEVEL_OFFSET UNITYSDK_OFFSET(0x17851CD0)
#define HMBDDBBNMCH_GETROGUEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0x17851D20)
#define HMBDDBBNMCH_GETROGUEBUFFRARITY_OFFSET UNITYSDK_OFFSET(0x17851D70)
#define HMBDDBBNMCH_GETROGUEBUFFCATEGORY_OFFSET UNITYSDK_OFFSET(0x17851DD0)
#define HMBDDBBNMCH_GETEXTRAEFFECTROWIDS_OFFSET UNITYSDK_OFFSET(0x17851E20)
#define HMBDDBBNMCH_GETROGUEAEONID_OFFSET UNITYSDK_OFFSET(0x17851E80)
#define HMBDDBBNMCH_GETROGUEBUFFTAG_OFFSET UNITYSDK_OFFSET(0x17851ED0)
#define HMBDDBBNMCH_GETAEONCROSSICON_OFFSET UNITYSDK_OFFSET(0x17851F20)
#define HMBDDBBNMCH_GETBATTLEEVENTBUFF_OFFSET UNITYSDK_OFFSET(0x17851F70)

namespace offsets {
struct HMBDDBBNMCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70346u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17851BF0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x17851C30u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0x17851C80u;
    static constexpr int kSlot_get_MazeBuffID = 5;
    static constexpr ::std::uintptr_t kRva_GetMazeBuffLevel = 0x17851CD0u;
    static constexpr int kSlot_GetMazeBuffLevel = 6;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffType = 0x17851D20u;
    static constexpr int kSlot_GetRogueBuffType = 7;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffRarity = 0x17851D70u;
    static constexpr int kSlot_GetRogueBuffRarity = 8;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffCategory = 0x17851DD0u;
    static constexpr int kSlot_GetRogueBuffCategory = 9;
    static constexpr ::std::uintptr_t kRva_GetExtraEffectRowIDs = 0x17851E20u;
    static constexpr int kSlot_GetExtraEffectRowIDs = 10;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonID = 0x17851E80u;
    static constexpr int kSlot_GetRogueAeonID = 11;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffTag = 0x17851ED0u;
    static constexpr int kSlot_GetRogueBuffTag = 12;
    static constexpr ::std::uintptr_t kRva_GetAeonCrossIcon = 0x17851F20u;
    static constexpr int kSlot_GetAeonCrossIcon = 13;
    static constexpr ::std::uintptr_t kRva_GetBattleEventBuff = 0x17851F70u;
    static constexpr int kSlot_GetBattleEventBuff = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMBDDBBNMCH_TypeDefinitionIndex = 70346u;
#pragma pack(push, 1)
class HMBDDBBNMCH : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournBuffRow* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17851BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x17851C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0x17851C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MazeBuffID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetMazeBuffLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuffLevel { static constexpr ::std::uintptr_t rva = 0x17851CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetMazeBuffLevel"; using Fn = Fn_GetMazeBuffLevel; };
    ::System::UInt32 GetMazeBuffLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETMAZEBUFFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETMAZEBUFFLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMazeBuffLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRogueBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffType { static constexpr ::std::uintptr_t rva = 0x17851D20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRogueBuffType"; using Fn = Fn_GetRogueBuffType; };
    ::System::UInt32 GetRogueBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETROGUEBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETROGUEBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueBuffType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRogueBuffRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffRarity { static constexpr ::std::uintptr_t rva = 0x17851D70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRogueBuffRarity"; using Fn = Fn_GetRogueBuffRarity; };
    ::System::UInt32 GetRogueBuffRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETROGUEBUFFRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETROGUEBUFFRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueBuffRarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRogueBuffCategory = ::RPG::GameCore::RogueBuffCategory (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffCategory { static constexpr ::std::uintptr_t rva = 0x17851DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRogueBuffCategory"; using Fn = Fn_GetRogueBuffCategory; };
    ::RPG::GameCore::RogueBuffCategory GetRogueBuffCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETROGUEBUFFCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueBuffCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETROGUEBUFFCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueBuffCategory CallVirtual_GetRogueBuffCategory() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueBuffCategory>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetExtraEffectRowIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraEffectRowIDs { static constexpr ::std::uintptr_t rva = 0x17851E20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetExtraEffectRowIDs"; using Fn = Fn_GetExtraEffectRowIDs; };
    ::Il2CppArray<::System::UInt32>* GetExtraEffectRowIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETEXTRAEFFECTROWIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETEXTRAEFFECTROWIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_GetExtraEffectRowIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetRogueAeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAeonID { static constexpr ::std::uintptr_t rva = 0x17851E80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetRogueAeonID"; using Fn = Fn_GetRogueAeonID; };
    ::System::UInt32 GetRogueAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETROGUEAEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETROGUEAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueAeonID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetRogueBuffTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffTag { static constexpr ::std::uintptr_t rva = 0x17851ED0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRogueBuffTag"; using Fn = Fn_GetRogueBuffTag; };
    ::System::UInt32 GetRogueBuffTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETROGUEBUFFTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETROGUEBUFFTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueBuffTag() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetAeonCrossIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAeonCrossIcon { static constexpr ::std::uintptr_t rva = 0x17851F20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAeonCrossIcon"; using Fn = Fn_GetAeonCrossIcon; };
    ::System::String* GetAeonCrossIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETAEONCROSSICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETAEONCROSSICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAeonCrossIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetBattleEventBuff = ::RPG::GameCore::RogueBuffAeonType (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleEventBuff { static constexpr ::std::uintptr_t rva = 0x17851F70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBattleEventBuff"; using Fn = Fn_GetBattleEventBuff; };
    ::RPG::GameCore::RogueBuffAeonType GetBattleEventBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMBDDBBNMCH_GETBATTLEEVENTBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueBuffAeonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMBDDBBNMCH_GETBATTLEEVENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueBuffAeonType CallVirtual_GetBattleEventBuff() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueBuffAeonType>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMBDDBBNMCH) == 0x18, "HMBDDBBNMCH size mismatch");
static_assert(offsetof(HMBDDBBNMCH, IBPBJBOKKMF) == 0x10, "HMBDDBBNMCH.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
