#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameNavConnectType.h"

#define RPG_GAMECORE_LITTLEGAMENAVCONNECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CFFC0)
#define RPG_GAMECORE_LITTLEGAMENAVCONNECTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CFDD0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameNavConnectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18124u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConnectionType = 0x10u;
    static constexpr ::std::size_t kField_LevelGroupID = 0x14u;
    static constexpr ::std::size_t kField_LevelInstanceID = 0x18u;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x1Cu;
    static constexpr ::std::size_t kField_ConditionInfos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CFFC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CFDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameNavConnectInfo_TypeDefinitionIndex = 18124u;
#pragma pack(push, 1)
class LittleGameNavConnectInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameNavConnectType ConnectionType; // 0x10
    ::System::UInt32 LevelGroupID; // 0x14
    ::System::UInt32 LevelInstanceID; // 0x18
    ::System::UInt32 LittleGameEntityID; // 0x1C
    ::Il2CppArray<::RPG::GameCore::LevelNavNodeConditionInfos*>* ConditionInfos; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMENAVCONNECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMENAVCONNECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameNavConnectInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameNavConnectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMENAVCONNECTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameNavConnectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMENAVCONNECTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameNavConnectInfo) == 0x28, "LittleGameNavConnectInfo size mismatch");
static_assert(offsetof(LittleGameNavConnectInfo, ConnectionType) == 0x10, "LittleGameNavConnectInfo.ConnectionType offset mismatch");
static_assert(offsetof(LittleGameNavConnectInfo, LevelGroupID) == 0x14, "LittleGameNavConnectInfo.LevelGroupID offset mismatch");
static_assert(offsetof(LittleGameNavConnectInfo, LevelInstanceID) == 0x18, "LittleGameNavConnectInfo.LevelInstanceID offset mismatch");
static_assert(offsetof(LittleGameNavConnectInfo, LittleGameEntityID) == 0x1C, "LittleGameNavConnectInfo.LittleGameEntityID offset mismatch");
static_assert(offsetof(LittleGameNavConnectInfo, ConditionInfos) == 0x20, "LittleGameNavConnectInfo.ConditionInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
