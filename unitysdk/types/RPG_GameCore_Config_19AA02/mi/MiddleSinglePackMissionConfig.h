#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MIDDLESINGLEPACKMISSIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F944220)
#define RPG_GAMECORE_MIDDLESINGLEPACKMISSIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F944100)

namespace RPG::GameCore {
namespace offsets {
struct MiddleSinglePackMissionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PackMissionID = 0x10u;
    static constexpr ::std::size_t kField_CustomUnlockConditionList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F944220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F944100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiddleSinglePackMissionConfig_TypeDefinitionIndex = 19788u;
#pragma pack(push, 1)
class MiddleSinglePackMissionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PackMissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* CustomUnlockConditionList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F944220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MIDDLESINGLEPACKMISSIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MIDDLESINGLEPACKMISSIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiddleSinglePackMissionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F944100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiddleSinglePackMissionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MIDDLESINGLEPACKMISSIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiddleSinglePackMissionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MIDDLESINGLEPACKMISSIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiddleSinglePackMissionConfig) == 0x20, "MiddleSinglePackMissionConfig size mismatch");
static_assert(offsetof(MiddleSinglePackMissionConfig, PackMissionID) == 0x10, "MiddleSinglePackMissionConfig.PackMissionID offset mismatch");
static_assert(offsetof(MiddleSinglePackMissionConfig, CustomUnlockConditionList) == 0x18, "MiddleSinglePackMissionConfig.CustomUnlockConditionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
