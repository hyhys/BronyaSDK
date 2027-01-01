#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_JDDOLBNGDAO_OFFSET UNITYSDK_OFFSET(0xFD6AE10)
#define RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_GIOKIMNFJDP_OFFSET UNITYSDK_OFFSET(0x10A240)
#define RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_FNHNPFFOPDH_OFFSET UNITYSDK_OFFSET(0x10A2B0)
#define RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_CFIFPNPICBC_OFFSET UNITYSDK_OFFSET(0x10A320)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraBackgroundData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49762u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x0u;
    static constexpr ::std::size_t kField_Color = 0x4u;
    static constexpr ::std::size_t kField_TexturePath = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_Rotation = 0x28u;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_AdditiveActorUniqueNames = 0x30u;
    static constexpr ::std::size_t kField_AdditiveTimelineEffectUniqueNames = 0x38u;
    static constexpr ::std::uintptr_t kRva_JDDOLBNGDAO = 0xFD6AE10u;
    static constexpr ::std::uintptr_t kRva_GIOKIMNFJDP = 0x10A240u;
    static constexpr ::std::uintptr_t kRva_FNHNPFFOPDH = 0x10A2B0u;
    static constexpr ::std::uintptr_t kRva_CFIFPNPICBC = 0x10A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraBackgroundData_TypeDefinitionIndex = 49762u;
#pragma pack(push, 1)
struct CRPCameraBackgroundData {
    ::System::Boolean Enable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Color Color; // 0x4
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* TexturePath; // 0x18
    ::UnityEngine::Vector2 Offset; // 0x20
    ::System::Single Rotation; // 0x28
    ::System::Single Scale; // 0x2C
    ::Il2CppList<::System::String*>* AdditiveActorUniqueNames; // 0x30
    ::Il2CppList<::System::String*>* AdditiveTimelineEffectUniqueNames; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JDDOLBNGDAO = ::RPGTools::Timeline::CRPCameraBackgroundData (*)(const ::MethodInfo*);
    struct Hook_JDDOLBNGDAO { static constexpr ::std::uintptr_t rva = 0xFD6AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDOLBNGDAO"; using Fn = Fn_JDDOLBNGDAO; };
    static ::RPGTools::Timeline::CRPCameraBackgroundData JDDOLBNGDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_JDDOLBNGDAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::CRPCameraBackgroundData (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_JDDOLBNGDAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GIOKIMNFJDP = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GIOKIMNFJDP { static constexpr ::std::uintptr_t rva = 0x10A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOKIMNFJDP"; using Fn = Fn_GIOKIMNFJDP; };
    ::Il2CppList<::System::String*>* GIOKIMNFJDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_GIOKIMNFJDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_GIOKIMNFJDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNHNPFFOPDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHNPFFOPDH { static constexpr ::std::uintptr_t rva = 0x10A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHNPFFOPDH"; using Fn = Fn_FNHNPFFOPDH; };
    ::System::Void FNHNPFFOPDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_FNHNPFFOPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_FNHNPFFOPDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFIFPNPICBC = ::System::Void (*)(void*, ::RPGTools::Timeline::CRPCameraBackgroundData, ::System::Single, const ::MethodInfo*);
    struct Hook_CFIFPNPICBC { static constexpr ::std::uintptr_t rva = 0x10A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIFPNPICBC"; using Fn = Fn_CFIFPNPICBC; };
    ::System::Void CFIFPNPICBC(::RPGTools::Timeline::CRPCameraBackgroundData a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_CFIFPNPICBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CRPCameraBackgroundData, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERABACKGROUNDDATA_CFIFPNPICBC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraBackgroundData) == 0x40, "CRPCameraBackgroundData size mismatch");
static_assert(offsetof(CRPCameraBackgroundData, Enable) == 0x0, "CRPCameraBackgroundData.Enable offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, Color) == 0x4, "CRPCameraBackgroundData.Color offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, TexturePath) == 0x18, "CRPCameraBackgroundData.TexturePath offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, Offset) == 0x20, "CRPCameraBackgroundData.Offset offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, Rotation) == 0x28, "CRPCameraBackgroundData.Rotation offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, Scale) == 0x2C, "CRPCameraBackgroundData.Scale offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, AdditiveActorUniqueNames) == 0x30, "CRPCameraBackgroundData.AdditiveActorUniqueNames offset mismatch");
static_assert(offsetof(CRPCameraBackgroundData, AdditiveTimelineEffectUniqueNames) == 0x38, "CRPCameraBackgroundData.AdditiveTimelineEffectUniqueNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
