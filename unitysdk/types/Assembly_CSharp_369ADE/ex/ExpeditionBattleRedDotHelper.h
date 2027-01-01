#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEREDDOTHELPER_GETNEWUNLOCKMAPS_OFFSET UNITYSDK_OFFSET(0xE1A4A70)
#define RPG_CLIENT_EXPEDITIONBATTLEREDDOTHELPER_ISFINISHALLAVAILABLEMAP_OFFSET UNITYSDK_OFFSET(0xE1A4BB0)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRedDotHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockMaps = 0xE1A4A70u;
    static constexpr ::std::uintptr_t kRva_IsFinishAllAvailableMap = 0xE1A4BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRedDotHelper_TypeDefinitionIndex = 66487u;
#pragma pack(push, 1)
class ExpeditionBattleRedDotHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetNewUnlockMaps = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetNewUnlockMaps { static constexpr ::std::uintptr_t rva = 0xE1A4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockMaps"; using Fn = Fn_GetNewUnlockMaps; };
    static ::Il2CppObject* GetNewUnlockMaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEREDDOTHELPER_GETNEWUNLOCKMAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEREDDOTHELPER_GETNEWUNLOCKMAPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFinishAllAvailableMap = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFinishAllAvailableMap { static constexpr ::std::uintptr_t rva = 0xE1A4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishAllAvailableMap"; using Fn = Fn_IsFinishAllAvailableMap; };
    static ::System::Boolean IsFinishAllAvailableMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEREDDOTHELPER_ISFINISHALLAVAILABLEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEREDDOTHELPER_ISFINISHALLAVAILABLEMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRedDotHelper) == 0x10, "ExpeditionBattleRedDotHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
