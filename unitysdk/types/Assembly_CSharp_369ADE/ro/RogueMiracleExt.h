#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMIRACLEEXT_ASWITHCATEGORY_OFFSET UNITYSDK_OFFSET(0xF3B2C60)
#define RPG_CLIENT_ROGUEMIRACLEEXT_ASINGAME_OFFSET UNITYSDK_OFFSET(0xF3B2CC0)
#define RPG_CLIENT_ROGUEMIRACLEEXT_ASTOURNINGAME_OFFSET UNITYSDK_OFFSET(0xF3B2D50)
#define RPG_CLIENT_ROGUEMIRACLEEXT_GETALLHEXMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3B2DB0)
#define RPG_CLIENT_ROGUEMIRACLEEXT_GETMIRACLESBYCATEGORY_OFFSET UNITYSDK_OFFSET(0xF3B2E00)
#define RPG_CLIENT_ROGUEMIRACLEEXT_ISMIRACLEACHIEVED_OFFSET UNITYSDK_OFFSET(0xF3B3050)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AsWithCategory = 0xF3B2C60u;
    static constexpr ::std::uintptr_t kRva_AsInGame = 0xF3B2CC0u;
    static constexpr ::std::uintptr_t kRva_AsTournInGame = 0xF3B2D50u;
    static constexpr ::std::uintptr_t kRva_GetAllHexMiracles = 0xF3B2DB0u;
    static constexpr ::std::uintptr_t kRva_GetMiraclesByCategory = 0xF3B2E00u;
    static constexpr ::std::uintptr_t kRva_IsMiracleAchieved = 0xF3B3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleExt_TypeDefinitionIndex = 70421u;
#pragma pack(push, 1)
class RogueMiracleExt : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RogueMiracleExt__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AsWithCategory = ::RPG::Client::IRogueMiracleWithCategory* (*)(::RPG::Client::IRogueMiracle*, const ::MethodInfo*);
    struct Hook_AsWithCategory { static constexpr ::std::uintptr_t rva = 0xF3B2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsWithCategory"; using Fn = Fn_AsWithCategory; };
    static ::RPG::Client::IRogueMiracleWithCategory* AsWithCategory(::RPG::Client::IRogueMiracle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_ASWITHCATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleWithCategory* (*)(::RPG::Client::IRogueMiracle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_ASWITHCATEGORY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsInGame = ::RPG::Client::IRogueMiracleInGame* (*)(::RPG::Client::IRogueMiracle*, const ::MethodInfo*);
    struct Hook_AsInGame { static constexpr ::std::uintptr_t rva = 0xF3B2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsInGame"; using Fn = Fn_AsInGame; };
    static ::RPG::Client::IRogueMiracleInGame* AsInGame(::RPG::Client::IRogueMiracle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_ASINGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInGame* (*)(::RPG::Client::IRogueMiracle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_ASINGAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsTournInGame = ::RPG::Client::IRogueTournMiracleInGame* (*)(::RPG::Client::IRogueTournMiracle*, const ::MethodInfo*);
    struct Hook_AsTournInGame { static constexpr ::std::uintptr_t rva = 0xF3B2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsTournInGame"; using Fn = Fn_AsTournInGame; };
    static ::RPG::Client::IRogueTournMiracleInGame* AsTournInGame(::RPG::Client::IRogueTournMiracle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_ASTOURNINGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournMiracleInGame* (*)(::RPG::Client::IRogueTournMiracle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_ASTOURNINGAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllHexMiracles = ::Il2CppList<::RPG::Client::IRogueMiracleInGame*>* (*)(::RPG::Client::IRogueMiracleInfo*, const ::MethodInfo*);
    struct Hook_GetAllHexMiracles { static constexpr ::std::uintptr_t rva = 0xF3B2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllHexMiracles"; using Fn = Fn_GetAllHexMiracles; };
    static ::Il2CppList<::RPG::Client::IRogueMiracleInGame*>* GetAllHexMiracles(::RPG::Client::IRogueMiracleInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_GETALLHEXMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueMiracleInGame*>* (*)(::RPG::Client::IRogueMiracleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_GETALLHEXMIRACLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMiraclesByCategory = ::Il2CppList<::RPG::Client::IRogueMiracleInGame*>* (*)(::RPG::Client::IRogueMiracleInfo*, ::RPG::GameCore::RogueMiracleCategory, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMiraclesByCategory { static constexpr ::std::uintptr_t rva = 0xF3B2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiraclesByCategory"; using Fn = Fn_GetMiraclesByCategory; };
    static ::Il2CppList<::RPG::Client::IRogueMiracleInGame*>* GetMiraclesByCategory(::RPG::Client::IRogueMiracleInfo* a1, ::RPG::GameCore::RogueMiracleCategory a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_GETMIRACLESBYCATEGORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueMiracleInGame*>* (*)(::RPG::Client::IRogueMiracleInfo*, ::RPG::GameCore::RogueMiracleCategory, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_GETMIRACLESBYCATEGORY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsMiracleAchieved = ::System::Boolean (*)(::RPG::Client::IRogueMiracleInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMiracleAchieved { static constexpr ::std::uintptr_t rva = 0xF3B3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMiracleAchieved"; using Fn = Fn_IsMiracleAchieved; };
    static ::System::Boolean IsMiracleAchieved(::RPG::Client::IRogueMiracleInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEEXT_ISMIRACLEACHIEVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueMiracleInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEEXT_ISMIRACLEACHIEVED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleExt) == 0x10, "RogueMiracleExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
