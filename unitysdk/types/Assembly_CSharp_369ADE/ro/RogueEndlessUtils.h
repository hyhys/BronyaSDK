#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEENDLESSUTILS_RECORDAREASEEN_OFFSET UNITYSDK_OFFSET(0xF36C790)
#define RPG_CLIENT_ROGUEENDLESSUTILS_ISAREASEEN_OFFSET UNITYSDK_OFFSET(0xF368E70)
#define RPG_CLIENT_ROGUEENDLESSUTILS_ISAREAAVAILABLEREWARD_OFFSET UNITYSDK_OFFSET(0xF36C890)
#define RPG_CLIENT_ROGUEENDLESSUTILS_GETRECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xF36ABF0)

namespace RPG::Client {
namespace offsets {
struct RogueEndlessUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RecordAreaSeen = 0xF36C790u;
    static constexpr ::std::uintptr_t kRva_IsAreaSeen = 0xF368E70u;
    static constexpr ::std::uintptr_t kRva_IsAreaAvailableReward = 0xF36C890u;
    static constexpr ::std::uintptr_t kRva_GetRecommendLevel = 0xF36ABF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEndlessUtils_TypeDefinitionIndex = 70594u;
#pragma pack(push, 1)
class RogueEndlessUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RecordAreaSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordAreaSeen { static constexpr ::std::uintptr_t rva = 0xF36C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAreaSeen"; using Fn = Fn_RecordAreaSeen; };
    static ::System::Void RecordAreaSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSUTILS_RECORDAREASEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSUTILS_RECORDAREASEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAreaSeen = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAreaSeen { static constexpr ::std::uintptr_t rva = 0xF368E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAreaSeen"; using Fn = Fn_IsAreaSeen; };
    static ::System::Boolean IsAreaSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSUTILS_ISAREASEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSUTILS_ISAREASEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAreaAvailableReward = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAreaAvailableReward { static constexpr ::std::uintptr_t rva = 0xF36C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAreaAvailableReward"; using Fn = Fn_IsAreaAvailableReward; };
    static ::System::Boolean IsAreaAvailableReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSUTILS_ISAREAAVAILABLEREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSUTILS_ISAREAAVAILABLEREWARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRecommendLevel = ::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRecommendLevel { static constexpr ::std::uintptr_t rva = 0xF36ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendLevel"; using Fn = Fn_GetRecommendLevel; };
    static ::System::UInt32 GetRecommendLevel(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSUTILS_GETRECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSUTILS_GETRECOMMENDLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEndlessUtils) == 0x10, "RogueEndlessUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
