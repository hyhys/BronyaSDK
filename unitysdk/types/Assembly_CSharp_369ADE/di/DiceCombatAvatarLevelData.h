#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDECDB90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDECDBA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GETFRAMEPATHBYDICECOUNT_OFFSET UNITYSDK_OFFSET(0xDECDFB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GETUI3DFRAMEPATHBYDICECOUNT_OFFSET UNITYSDK_OFFSET(0xDECE040)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GET_FRONTANDBACKUI3DMATPATH_OFFSET UNITYSDK_OFFSET(0xDECE0D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GET_SIDEUI3DMATPATH_OFFSET UNITYSDK_OFFSET(0xDECE120)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatAvatarLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79639u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceCountUI3DFramePathMap = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_DiceCountFramePathMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDECDB90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDECDBA0u;
    static constexpr ::std::uintptr_t kRva_GetFramePathByDiceCount = 0xDECDFB0u;
    static constexpr ::std::uintptr_t kRva_GetUI3DFramePathByDiceCount = 0xDECE040u;
    static constexpr ::std::uintptr_t kRva_get_FrontAndBackUI3DMatPath = 0xDECE0D0u;
    static constexpr ::std::uintptr_t kRva_get_SideUI3DMatPath = 0xDECE120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatAvatarLevelData_TypeDefinitionIndex = 79639u;
#pragma pack(push, 1)
class DiceCombatAvatarLevelData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_DiceCountUI3DFramePathMap; // 0x10
    ::RPG::GameCore::ActivityDiceCombatAvatarLevelRow* m_Row; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_DiceCountFramePathMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDECDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatAvatarLevelData* (*)(::RPG::GameCore::ActivityDiceCombatAvatarLevelRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDECDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatAvatarLevelData* Create(::RPG::GameCore::ActivityDiceCombatAvatarLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatAvatarLevelData* (*)(::RPG::GameCore::ActivityDiceCombatAvatarLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFramePathByDiceCount = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFramePathByDiceCount { static constexpr ::std::uintptr_t rva = 0xDECDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFramePathByDiceCount"; using Fn = Fn_GetFramePathByDiceCount; };
    ::System::String* GetFramePathByDiceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GETFRAMEPATHBYDICECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GETFRAMEPATHBYDICECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUI3DFramePathByDiceCount = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUI3DFramePathByDiceCount { static constexpr ::std::uintptr_t rva = 0xDECE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUI3DFramePathByDiceCount"; using Fn = Fn_GetUI3DFramePathByDiceCount; };
    ::System::String* GetUI3DFramePathByDiceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GETUI3DFRAMEPATHBYDICECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GETUI3DFRAMEPATHBYDICECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrontAndBackUI3DMatPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontAndBackUI3DMatPath { static constexpr ::std::uintptr_t rva = 0xDECE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontAndBackUI3DMatPath"; using Fn = Fn_get_FrontAndBackUI3DMatPath; };
    ::System::String* get_FrontAndBackUI3DMatPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GET_FRONTANDBACKUI3DMATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GET_FRONTANDBACKUI3DMATPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SideUI3DMatPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SideUI3DMatPath { static constexpr ::std::uintptr_t rva = 0xDECE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SideUI3DMatPath"; using Fn = Fn_get_SideUI3DMatPath; };
    ::System::String* get_SideUI3DMatPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GET_SIDEUI3DMATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVATARLEVELDATA_GET_SIDEUI3DMATPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatAvatarLevelData) == 0x28, "DiceCombatAvatarLevelData size mismatch");
static_assert(offsetof(DiceCombatAvatarLevelData, m_DiceCountUI3DFramePathMap) == 0x10, "DiceCombatAvatarLevelData.m_DiceCountUI3DFramePathMap offset mismatch");
static_assert(offsetof(DiceCombatAvatarLevelData, m_Row) == 0x18, "DiceCombatAvatarLevelData.m_Row offset mismatch");
static_assert(offsetof(DiceCombatAvatarLevelData, m_DiceCountFramePathMap) == 0x20, "DiceCombatAvatarLevelData.m_DiceCountFramePathMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
