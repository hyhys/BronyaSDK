#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SILVERWOLFUNLOCKMISSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4ECF80)

namespace RPG::Client {
namespace offsets {
struct SilverWolfUnlockMissionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71104u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_MissionType = 0x18u;
    static constexpr ::std::size_t kField_MissionName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4ECF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfUnlockMissionData_TypeDefinitionIndex = 71104u;
#pragma pack(push, 1)
class SilverWolfUnlockMissionData : public ::Il2CppObject {
public:
    ::Il2CppObject* Param; // 0x10
    ::RPG::GameCore::MainMissionType MissionType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID MissionName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4ECF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFUNLOCKMISSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFUNLOCKMISSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfUnlockMissionData) == 0x30, "SilverWolfUnlockMissionData size mismatch");
static_assert(offsetof(SilverWolfUnlockMissionData, Param) == 0x10, "SilverWolfUnlockMissionData.Param offset mismatch");
static_assert(offsetof(SilverWolfUnlockMissionData, MissionType) == 0x18, "SilverWolfUnlockMissionData.MissionType offset mismatch");
static_assert(offsetof(SilverWolfUnlockMissionData, MissionName) == 0x20, "SilverWolfUnlockMissionData.MissionName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
