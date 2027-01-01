#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xE17AAF0)
#define RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_NBBEMNGKEFD_OFFSET UNITYSDK_OFFSET(0xE17AA60)
#define RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_HDPMELCDAMA_OFFSET UNITYSDK_OFFSET(0xE17AAE0)

namespace RPG::Client {
namespace offsets {
struct EraFlipperManagerDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62956u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentState = 0x18u;
    static constexpr ::std::size_t kField_CurrentRegionId = 0x1Cu;
    static constexpr ::std::size_t kField_Devices = 0x20u;
    static constexpr ::std::size_t kField_TaIndex = 0x28u;
    static constexpr ::std::size_t kField_InRegion = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE17AAF0u;
    static constexpr ::std::uintptr_t kRva_NBBEMNGKEFD = 0xE17AA60u;
    static constexpr ::std::uintptr_t kRva_HDPMELCDAMA = 0xE17AAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperManagerDebug_TypeDefinitionIndex = 62956u;
#pragma pack(push, 1)
class EraFlipperManagerDebug : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::EraStateType CurrentState; // 0x18
    ::System::Int32 CurrentRegionId; // 0x1C
    ::Il2CppList<::UnityEngine::Transform*>* Devices; // 0x20
    ::Il2CppList<::System::UInt32>* TaIndex; // 0x28
    ::System::Boolean InRegion; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE17AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBBEMNGKEFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBBEMNGKEFD { static constexpr ::std::uintptr_t rva = 0xE17AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBEMNGKEFD"; using Fn = Fn_NBBEMNGKEFD; };
    ::System::Void NBBEMNGKEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_NBBEMNGKEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_NBBEMNGKEFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDPMELCDAMA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDPMELCDAMA { static constexpr ::std::uintptr_t rva = 0xE17AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPMELCDAMA"; using Fn = Fn_HDPMELCDAMA; };
    ::System::Boolean HDPMELCDAMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_HDPMELCDAMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGERDEBUG_HDPMELCDAMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperManagerDebug) == 0x38, "EraFlipperManagerDebug size mismatch");
static_assert(offsetof(EraFlipperManagerDebug, CurrentState) == 0x18, "EraFlipperManagerDebug.CurrentState offset mismatch");
static_assert(offsetof(EraFlipperManagerDebug, CurrentRegionId) == 0x1C, "EraFlipperManagerDebug.CurrentRegionId offset mismatch");
static_assert(offsetof(EraFlipperManagerDebug, Devices) == 0x20, "EraFlipperManagerDebug.Devices offset mismatch");
static_assert(offsetof(EraFlipperManagerDebug, TaIndex) == 0x28, "EraFlipperManagerDebug.TaIndex offset mismatch");
static_assert(offsetof(EraFlipperManagerDebug, InRegion) == 0x30, "EraFlipperManagerDebug.InRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
