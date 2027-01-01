#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FIGHTFESTPLAYERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FB7B0)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE30C3A0)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xE30C3F0)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_FULLFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE30C470)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_HALFFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE30C4D0)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE30C530)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_FIGUREOFFSET_OFFSET UNITYSDK_OFFSET(0xE30C590)
#define RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_VSIMGPATH_OFFSET UNITYSDK_OFFSET(0xE30C610)

namespace RPG::Client {
namespace offsets {
struct FightFestPlayerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66816u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FB7B0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE30C3A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xE30C3F0u;
    static constexpr ::std::uintptr_t kRva_get_FullFigurePath = 0xE30C470u;
    static constexpr ::std::uintptr_t kRva_get_HalfFigurePath = 0xE30C4D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE30C530u;
    static constexpr ::std::uintptr_t kRva_get_FigureOffset = 0xE30C590u;
    static constexpr ::std::uintptr_t kRva_get_VSImgPath = 0xE30C610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPlayerInfo_TypeDefinitionIndex = 66816u;
#pragma pack(push, 1)
class FightFestPlayerInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestAvatarInfoRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE30C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xE30C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FullFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullFigurePath { static constexpr ::std::uintptr_t rva = 0xE30C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FullFigurePath"; using Fn = Fn_get_FullFigurePath; };
    ::System::String* get_FullFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_FULLFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_FULLFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HalfFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HalfFigurePath { static constexpr ::std::uintptr_t rva = 0xE30C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HalfFigurePath"; using Fn = Fn_get_HalfFigurePath; };
    ::System::String* get_HalfFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_HALFFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_HALFFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE30C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigureOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigureOffset { static constexpr ::std::uintptr_t rva = 0xE30C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigureOffset"; using Fn = Fn_get_FigureOffset; };
    ::UnityEngine::Vector2 get_FigureOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_FIGUREOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_FIGUREOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VSImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VSImgPath { static constexpr ::std::uintptr_t rva = 0xE30C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VSImgPath"; using Fn = Fn_get_VSImgPath; };
    ::System::String* get_VSImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_VSIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPLAYERINFO_GET_VSIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPlayerInfo) == 0x18, "FightFestPlayerInfo size mismatch");
static_assert(offsetof(FightFestPlayerInfo, m_Row) == 0x10, "FightFestPlayerInfo.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
