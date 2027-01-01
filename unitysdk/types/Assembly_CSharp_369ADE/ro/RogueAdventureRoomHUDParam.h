#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBFFFB0)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFBFFFC0)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_HINTPARAM_OFFSET UNITYSDK_OFFSET(0xFBFFF50)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_HINTPARAM_OFFSET UNITYSDK_OFFSET(0xFBFFF60)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_TARGETPARAM_OFFSET UNITYSDK_OFFSET(0xFBFFF70)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_TARGETPARAM_OFFSET UNITYSDK_OFFSET(0xFBFFF80)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_ROOMINFO_OFFSET UNITYSDK_OFFSET(0xFBFFF90)
#define RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_ROOMINFO_OFFSET UNITYSDK_OFFSET(0xFBFFFA0)

namespace RPG::GameCore {
namespace offsets {
struct RogueAdventureRoomHUDParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60841u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoomInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetParam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HintParam_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBFFFB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFBFFFC0u;
    static constexpr ::std::uintptr_t kRva_get_HintParam = 0xFBFFF50u;
    static constexpr ::std::uintptr_t kRva_set_HintParam = 0xFBFFF60u;
    static constexpr ::std::uintptr_t kRva_get_TargetParam = 0xFBFFF70u;
    static constexpr ::std::uintptr_t kRva_set_TargetParam = 0xFBFFF80u;
    static constexpr ::std::uintptr_t kRva_get_RoomInfo = 0xFBFFF90u;
    static constexpr ::std::uintptr_t kRva_set_RoomInfo = 0xFBFFFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdventureRoomHUDParam_TypeDefinitionIndex = 60841u;
#pragma pack(push, 1)
class RogueAdventureRoomHUDParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueClientAdventureRoomInfo* m_RoomInfo_k_u_BackingField; // 0x10
    ::RPG::GameCore::RogueAdventureRoomHUDParamItem* m_TargetParam_k_u_BackingField; // 0x18
    ::RPG::GameCore::RogueAdventureRoomHUDParamItem* m_HintParam_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBFFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueAdventureRoomHUDParamItem* a1, ::RPG::GameCore::RogueAdventureRoomHUDParamItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, ::RPG::GameCore::RogueClientAdventureRoomInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFBFFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::RogueAdventureRoomHUDParamItem* a1, ::RPG::GameCore::RogueAdventureRoomHUDParamItem* a2, ::RPG::GameCore::RogueClientAdventureRoomInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, ::RPG::GameCore::RogueClientAdventureRoomInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_HintParam = ::RPG::GameCore::RogueAdventureRoomHUDParamItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintParam { static constexpr ::std::uintptr_t rva = 0xFBFFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintParam"; using Fn = Fn_get_HintParam; };
    ::RPG::GameCore::RogueAdventureRoomHUDParamItem* get_HintParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_HINTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAdventureRoomHUDParamItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_HINTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintParam = ::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, const ::MethodInfo*);
    struct Hook_set_HintParam { static constexpr ::std::uintptr_t rva = 0xFBFFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintParam"; using Fn = Fn_set_HintParam; };
    ::System::Void set_HintParam(::RPG::GameCore::RogueAdventureRoomHUDParamItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_HINTPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_HINTPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetParam = ::RPG::GameCore::RogueAdventureRoomHUDParamItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetParam { static constexpr ::std::uintptr_t rva = 0xFBFFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetParam"; using Fn = Fn_get_TargetParam; };
    ::RPG::GameCore::RogueAdventureRoomHUDParamItem* get_TargetParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_TARGETPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueAdventureRoomHUDParamItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_TARGETPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetParam = ::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, const ::MethodInfo*);
    struct Hook_set_TargetParam { static constexpr ::std::uintptr_t rva = 0xFBFFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetParam"; using Fn = Fn_set_TargetParam; };
    ::System::Void set_TargetParam(::RPG::GameCore::RogueAdventureRoomHUDParamItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_TARGETPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueAdventureRoomHUDParamItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_TARGETPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomInfo = ::RPG::GameCore::RogueClientAdventureRoomInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomInfo { static constexpr ::std::uintptr_t rva = 0xFBFFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomInfo"; using Fn = Fn_get_RoomInfo; };
    ::RPG::GameCore::RogueClientAdventureRoomInfo* get_RoomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_ROOMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueClientAdventureRoomInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_GET_ROOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomInfo = ::System::Void (*)(void*, ::RPG::GameCore::RogueClientAdventureRoomInfo*, const ::MethodInfo*);
    struct Hook_set_RoomInfo { static constexpr ::std::uintptr_t rva = 0xFBFFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomInfo"; using Fn = Fn_set_RoomInfo; };
    ::System::Void set_RoomInfo(::RPG::GameCore::RogueClientAdventureRoomInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_ROOMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueClientAdventureRoomInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMHUDPARAM_SET_ROOMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdventureRoomHUDParam) == 0x28, "RogueAdventureRoomHUDParam size mismatch");
static_assert(offsetof(RogueAdventureRoomHUDParam, m_RoomInfo_k_u_BackingField) == 0x10, "RogueAdventureRoomHUDParam.m_RoomInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureRoomHUDParam, m_TargetParam_k_u_BackingField) == 0x18, "RogueAdventureRoomHUDParam.m_TargetParam_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueAdventureRoomHUDParam, m_HintParam_k_u_BackingField) == 0x20, "RogueAdventureRoomHUDParam.m_HintParam_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
