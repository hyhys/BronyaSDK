#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AA930)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNNAME_OFFSET UNITYSDK_OFFSET(0xE1AA6A0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNDESC_OFFSET UNITYSDK_OFFSET(0xE1AA710)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNCNT_OFFSET UNITYSDK_OFFSET(0xE1AA780)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE1AA7D0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AA820)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleMapFunViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66569u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayService = 0x10u;
    static constexpr ::std::size_t kField_m_FunRecord = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AA930u;
    static constexpr ::std::uintptr_t kRva_get_FunName = 0xE1AA6A0u;
    static constexpr ::std::uintptr_t kRva_get_FunDesc = 0xE1AA710u;
    static constexpr ::std::uintptr_t kRva_get_FunCnt = 0xE1AA780u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE1AA7D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xE1AA820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleMapFunViewModel_TypeDefinitionIndex = 66569u;
#pragma pack(push, 1)
class ExpeditionBattleMapFunViewModel : public ::Il2CppObject {
public:
    ::GPOJDMAFJDE* m_DisplayService; // 0x10
    ::FAPMPKICHBB* m_FunRecord; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FAPMPKICHBB*, ::GPOJDMAFJDE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FAPMPKICHBB* a1, ::GPOJDMAFJDE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAPMPKICHBB*, ::GPOJDMAFJDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FunName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunName { static constexpr ::std::uintptr_t rva = 0xE1AA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunName"; using Fn = Fn_get_FunName; };
    ::RPG::Client::TextID get_FunName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunDesc { static constexpr ::std::uintptr_t rva = 0xE1AA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunDesc"; using Fn = Fn_get_FunDesc; };
    ::RPG::Client::TextID get_FunDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunCnt = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunCnt { static constexpr ::std::uintptr_t rva = 0xE1AA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunCnt"; using Fn = Fn_get_FunCnt; };
    ::System::UInt64 get_FunCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_FUNCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE1AA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE1AA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPFUNVIEWMODEL_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleMapFunViewModel) == 0x20, "ExpeditionBattleMapFunViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleMapFunViewModel, m_DisplayService) == 0x10, "ExpeditionBattleMapFunViewModel.m_DisplayService offset mismatch");
static_assert(offsetof(ExpeditionBattleMapFunViewModel, m_FunRecord) == 0x18, "ExpeditionBattleMapFunViewModel.m_FunRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
