#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoSpeedEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/ProjectileAutoEffectConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__BoundaryImpac.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__ImpactEffectC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstacleImpactVisualOverrideConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashObstacleTriggerEffectConfig.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileHitEffectConfig.h"

#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x177BA9F0)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_2 UNITYSDK_OFFSET(0x177BAAA0)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_3 UNITYSDK_OFFSET(0x177BAB80)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_4 UNITYSDK_OFFSET(0x177BACB0)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_5 UNITYSDK_OFFSET(0x177BAD60)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_6 UNITYSDK_OFFSET(0x177BAE50)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_7 UNITYSDK_OFFSET(0x177BAF20)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_8 UNITYSDK_OFFSET(0x177BB000)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_9 UNITYSDK_OFFSET(0x177BB0F0)
#define HIKIBKBECKO_EHFLDBMLBPM_OFFSET_10 UNITYSDK_OFFSET(0x177BB1E0)

namespace offsets {
struct HIKIBKBECKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x177BA9F0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_2 = 0x177BAAA0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_3 = 0x177BAB80u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_4 = 0x177BACB0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_5 = 0x177BAD60u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_6 = 0x177BAE50u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_7 = 0x177BAF20u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_8 = 0x177BB000u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_9 = 0x177BB0F0u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM_10 = 0x177BB1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIKIBKBECKO_TypeDefinitionIndex = 79456u;
#pragma pack(push, 1)
class HIKIBKBECKO : public ::Il2CppObject {
public:
    using m_Collect_d_u_0 = ::HIKIBKBECKO__m_Collect_d_u_0;
    using m_Collect_d_u_1 = ::HIKIBKBECKO__m_Collect_d_u_1;
    using m_Collect_d_u_2 = ::HIKIBKBECKO__m_Collect_d_u_2;
    using m_Collect_d_u_3 = ::HIKIBKBECKO__m_Collect_d_u_3;
    using m_Collect_d_u_4 = ::HIKIBKBECKO__m_Collect_d_u_4;
    using m_Collect_d_u_5 = ::HIKIBKBECKO__m_Collect_d_u_5;
    using m_Collect_d_u_6 = ::HIKIBKBECKO__m_Collect_d_u_6;
    using m_Collect_d_u_7 = ::HIKIBKBECKO__m_Collect_d_u_7;
    using m_Collect_d_u_8 = ::HIKIBKBECKO__m_Collect_d_u_8;
    using m_Collect_d_u_9 = ::HIKIBKBECKO__m_Collect_d_u_9;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EHFLDBMLBPM = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x177BA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::Il2CppObject* EHFLDBMLBPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_2 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::MonoEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_2 { static constexpr ::std::uintptr_t rva = 0x177BAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_2; };
    static ::Il2CppObject* EHFLDBMLBPM_2(::RPG::Client::RoadRash::MonoEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::MonoEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_3 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_3 { static constexpr ::std::uintptr_t rva = 0x177BAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_3; };
    static ::Il2CppObject* EHFLDBMLBPM_3(::RPG::Client::RoadRash::MonoSpeedEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::MonoSpeedEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_4 = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_4 { static constexpr ::std::uintptr_t rva = 0x177BACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_4; };
    static ::Il2CppObject* EHFLDBMLBPM_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_5 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::ProjectileAutoEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_5 { static constexpr ::std::uintptr_t rva = 0x177BAD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_5; };
    static ::Il2CppObject* EHFLDBMLBPM_5(::RPG::Client::RoadRash::ProjectileAutoEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::ProjectileAutoEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_6 = ::Il2CppObject* (*)(::RPG::Client::LittleGame::RoadRash::ProjectileHitEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_6 { static constexpr ::std::uintptr_t rva = 0x177BAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_6; };
    static ::Il2CppObject* EHFLDBMLBPM_6(::RPG::Client::LittleGame::RoadRash::ProjectileHitEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::LittleGame::RoadRash::ProjectileHitEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_7 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashObstacleTriggerEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_7 { static constexpr ::std::uintptr_t rva = 0x177BAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_7; };
    static ::Il2CppObject* EHFLDBMLBPM_7(::RPG::Client::RoadRash::RoadRashObstacleTriggerEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashObstacleTriggerEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_8 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_8 { static constexpr ::std::uintptr_t rva = 0x177BB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_8; };
    static ::Il2CppObject* EHFLDBMLBPM_8(::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashObstacleImpactVisualOverrideConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_9 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_9 { static constexpr ::std::uintptr_t rva = 0x177BB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_9; };
    static ::Il2CppObject* EHFLDBMLBPM_9(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM_10 = ::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM_10 { static constexpr ::std::uintptr_t rva = 0x177BB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM_10; };
    static ::Il2CppObject* EHFLDBMLBPM_10(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIKIBKBECKO_EHFLDBMLBPM_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIKIBKBECKO_EHFLDBMLBPM_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIKIBKBECKO) == 0x10, "HIKIBKBECKO size mismatch");
UNITYSDK_DIAG_POP
