#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEOBJECTIDUINTDICT_OFFSET UNITYSDK_OFFSET(0xF3F3500)
#define RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEUNIONINDEXDOUBLEDICT_OFFSET UNITYSDK_OFFSET(0xF3F35F0)
#define RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEUNIONINDEXUINTDICT_OFFSET UNITYSDK_OFFSET(0xF3F36E0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefLuaHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70676u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateObjectIdUIntDict = 0xF3F3500u;
    static constexpr ::std::uintptr_t kRva_CreateUnionIndexDoubleDict = 0xF3F35F0u;
    static constexpr ::std::uintptr_t kRva_CreateUnionIndexUIntDict = 0xF3F36E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefLuaHelper_TypeDefinitionIndex = 70676u;
#pragma pack(push, 1)
class RogueTournBuildRefLuaHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateObjectIdUIntDict = ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_CreateObjectIdUIntDict { static constexpr ::std::uintptr_t rva = 0xF3F3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateObjectIdUIntDict"; using Fn = Fn_CreateObjectIdUIntDict; };
    static ::Il2CppDictionary<::RPG::Client::MongoObjectId, ::System::UInt32>* CreateObjectIdUIntDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEOBJECTIDUINTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::MongoObjectId, ::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEOBJECTIDUINTDICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateUnionIndexDoubleDict = ::Il2CppDictionary<::RPG::Client::RogueTournBuildRefUnionIndex, ::System::Double>* (*)(const ::MethodInfo*);
    struct Hook_CreateUnionIndexDoubleDict { static constexpr ::std::uintptr_t rva = 0xF3F35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnionIndexDoubleDict"; using Fn = Fn_CreateUnionIndexDoubleDict; };
    static ::Il2CppDictionary<::RPG::Client::RogueTournBuildRefUnionIndex, ::System::Double>* CreateUnionIndexDoubleDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEUNIONINDEXDOUBLEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::RogueTournBuildRefUnionIndex, ::System::Double>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEUNIONINDEXDOUBLEDICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateUnionIndexUIntDict = ::Il2CppDictionary<::RPG::Client::RogueTournBuildRefUnionIndex, ::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_CreateUnionIndexUIntDict { static constexpr ::std::uintptr_t rva = 0xF3F36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnionIndexUIntDict"; using Fn = Fn_CreateUnionIndexUIntDict; };
    static ::Il2CppDictionary<::RPG::Client::RogueTournBuildRefUnionIndex, ::System::UInt32>* CreateUnionIndexUIntDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEUNIONINDEXUINTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::RogueTournBuildRefUnionIndex, ::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFLUAHELPER_CREATEUNIONINDEXUINTDICT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefLuaHelper) == 0x10, "RogueTournBuildRefLuaHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
