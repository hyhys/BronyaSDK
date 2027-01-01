#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETWRAPDATA_OFFSET UNITYSDK_OFFSET(0xF9E5800)
#define RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETALLWRAPDATA_OFFSET UNITYSDK_OFFSET(0xF9F33B0)
#define RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETALLWRAPDATAFORDEVROUTE_OFFSET UNITYSDK_OFFSET(0xF9F3850)
#define RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_ADDTOLISTWITHSKIN_OFFSET UNITYSDK_OFFSET(0xF9F3620)
#define RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETADVENTUREPLAYERINDEXNAME_OFFSET UNITYSDK_OFFSET(0xF9F3AC0)
#define RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETADVENTUREPLAYERDEVSKINNAME_OFFSET UNITYSDK_OFFSET(0xF9F3CD0)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePlayerCommonWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58886u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWrapData = 0xF9E5800u;
    static constexpr ::std::uintptr_t kRva_GetAllWrapData = 0xF9F33B0u;
    static constexpr ::std::uintptr_t kRva_GetAllWrapDataForDevRoute = 0xF9F3850u;
    static constexpr ::std::uintptr_t kRva_m_AddToListWithSkin = 0xF9F3620u;
    static constexpr ::std::uintptr_t kRva_GetAdventurePlayerIndexName = 0xF9F3AC0u;
    static constexpr ::std::uintptr_t kRva_GetAdventurePlayerDevSkinName = 0xF9F3CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePlayerCommonWrap_TypeDefinitionIndex = 58886u;
#pragma pack(push, 1)
class AdventurePlayerCommonWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWrapData = ::RPG::GameCore::IAdventurePlayerCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWrapData { static constexpr ::std::uintptr_t rva = 0xF9E5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWrapData"; using Fn = Fn_GetWrapData; };
    static ::RPG::GameCore::IAdventurePlayerCommonRowWrap* GetWrapData(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAdventurePlayerCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETWRAPDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllWrapData = ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllWrapData { static constexpr ::std::uintptr_t rva = 0xF9F33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWrapData"; using Fn = Fn_GetAllWrapData; };
    static ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* GetAllWrapData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETALLWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETALLWRAPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllWrapDataForDevRoute = ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllWrapDataForDevRoute { static constexpr ::std::uintptr_t rva = 0xF9F3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWrapDataForDevRoute"; using Fn = Fn_GetAllWrapDataForDevRoute; };
    static ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* GetAllWrapDataForDevRoute(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETALLWRAPDATAFORDEVROUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETALLWRAPDATAFORDEVROUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddToListWithSkin = ::System::Void (*)(::RPG::GameCore::AdventurePlayerRow*, ::RPG::GameCore::EnhancedAdventurePlayerRow*, ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddToListWithSkin { static constexpr ::std::uintptr_t rva = 0xF9F3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToListWithSkin"; using Fn = Fn_m_AddToListWithSkin; };
    static ::System::Void m_AddToListWithSkin(::RPG::GameCore::AdventurePlayerRow* a1, ::RPG::GameCore::EnhancedAdventurePlayerRow* a2, ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_ADDTOLISTWITHSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::AdventurePlayerRow*, ::RPG::GameCore::EnhancedAdventurePlayerRow*, ::Il2CppList<::RPG::GameCore::IAdventurePlayerCommonRowWrap*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_ADDTOLISTWITHSKIN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAdventurePlayerIndexName = ::System::String* (*)(::RPG::GameCore::IAdventurePlayerCommonRowWrap*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAdventurePlayerIndexName { static constexpr ::std::uintptr_t rva = 0xF9F3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventurePlayerIndexName"; using Fn = Fn_GetAdventurePlayerIndexName; };
    static ::System::String* GetAdventurePlayerIndexName(::RPG::GameCore::IAdventurePlayerCommonRowWrap* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETADVENTUREPLAYERINDEXNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::IAdventurePlayerCommonRowWrap*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETADVENTUREPLAYERINDEXNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAdventurePlayerDevSkinName = ::RPG::Client::TextID (*)(::RPG::GameCore::IAdventurePlayerCommonRowWrap*, const ::MethodInfo*);
    struct Hook_GetAdventurePlayerDevSkinName { static constexpr ::std::uintptr_t rva = 0xF9F3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdventurePlayerDevSkinName"; using Fn = Fn_GetAdventurePlayerDevSkinName; };
    static ::RPG::Client::TextID GetAdventurePlayerDevSkinName(::RPG::GameCore::IAdventurePlayerCommonRowWrap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETADVENTUREPLAYERDEVSKINNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::IAdventurePlayerCommonRowWrap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPLAYERCOMMONWRAP_GETADVENTUREPLAYERDEVSKINNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePlayerCommonWrap) == 0x10, "AdventurePlayerCommonWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
