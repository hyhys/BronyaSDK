#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA41AF0)
#define RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA41A40)
#define RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_INITHEADICONLIST_OFFSET UNITYSDK_OFFSET(0xDA41B30)
#define RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_GETAVATARID_OFFSET UNITYSDK_OFFSET(0xDA41E60)
#define RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_GET_HEADICONLIST_OFFSET UNITYSDK_OFFSET(0xDA41EF0)
#define RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_SET_HEADICONLIST_OFFSET UNITYSDK_OFFSET(0xDA41F00)

namespace RPG::Client {
namespace offsets {
struct BattleHimekoiNovaUltraCutinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74658u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadIconList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA41AF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA41A40u;
    static constexpr ::std::uintptr_t kRva_m_InitHeadIconList = 0xDA41B30u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarID = 0xDA41E60u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconList = 0xDA41EF0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIconList = 0xDA41F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleHimekoiNovaUltraCutinData_TypeDefinitionIndex = 74658u;
#pragma pack(push, 1)
class BattleHimekoiNovaUltraCutinData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_HeadIconList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA41AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleHimekoiNovaUltraCutinData* (*)(::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA41A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleHimekoiNovaUltraCutinData* Create(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleHimekoiNovaUltraCutinData* (*)(::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitHeadIconList = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_m_InitHeadIconList { static constexpr ::std::uintptr_t rva = 0xDA41B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHeadIconList"; using Fn = Fn_m_InitHeadIconList; };
    ::System::Void m_InitHeadIconList(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_INITHEADICONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_INITHEADICONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarID = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetAvatarID { static constexpr ::std::uintptr_t rva = 0xDA41E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarID"; using Fn = Fn_m_GetAvatarID; };
    ::System::UInt32 m_GetAvatarID(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_GETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_GETAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadIconList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconList { static constexpr ::std::uintptr_t rva = 0xDA41EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconList"; using Fn = Fn_get_HeadIconList; };
    ::Il2CppList<::System::String*>* get_HeadIconList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_GET_HEADICONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_GET_HEADICONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIconList = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_HeadIconList { static constexpr ::std::uintptr_t rva = 0xDA41F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIconList"; using Fn = Fn_set_HeadIconList; };
    ::System::Void set_HeadIconList(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_SET_HEADICONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEHIMEKOINOVAULTRACUTINDATA_SET_HEADICONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleHimekoiNovaUltraCutinData) == 0x18, "BattleHimekoiNovaUltraCutinData size mismatch");
static_assert(offsetof(BattleHimekoiNovaUltraCutinData, m_HeadIconList_k_u_BackingField) == 0x10, "BattleHimekoiNovaUltraCutinData.m_HeadIconList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
