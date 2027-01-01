#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MONSTERLODCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97B070)
#define RPG_GAMECORE_MONSTERLODCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F97AF90)

namespace RPG::GameCore {
namespace offsets {
struct MonsterLodConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19922u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterLodInfoListMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97B070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F97AF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterLodConfig_TypeDefinitionIndex = 19922u;
#pragma pack(push, 1)
class MonsterLodConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonsterLodInfo*>* MonsterLodInfoListMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERLODCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERLODCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterLodConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F97AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterLodConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERLODCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterLodConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERLODCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterLodConfig) == 0x18, "MonsterLodConfig size mismatch");
static_assert(offsetof(MonsterLodConfig, MonsterLodInfoListMap) == 0x10, "MonsterLodConfig.MonsterLodInfoListMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
