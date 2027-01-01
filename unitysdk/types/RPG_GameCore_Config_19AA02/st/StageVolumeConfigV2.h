#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vo/VolumeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_STAGEVOLUMECONFIGV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC711A0)
#define RPG_GAMECORE_STAGEVOLUMECONFIGV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC71030)
#define RPG_GAMECORE_STAGEVOLUMECONFIGV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC711B0)

namespace RPG::GameCore {
namespace offsets {
struct StageVolumeConfigV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19967u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::size_t kField_Extend = 0x2Cu;
    static constexpr ::std::size_t kField_Rotation = 0x34u;
    static constexpr ::std::size_t kField_Height = 0x40u;
    static constexpr ::std::size_t kField_Vertices = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC711A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC71030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC711B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageVolumeConfigV2_TypeDefinitionIndex = 19967u;
#pragma pack(push, 1)
class StageVolumeConfigV2 : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Int32 Priority; // 0x18
    ::RPG::GameCore::VolumeType Type; // 0x1C
    ::RPG::MVector3 Position; // 0x20
    ::RPG::MVector2 Extend; // 0x2C
    ::RPG::MVector3 Rotation; // 0x34
    ::System::Single Height; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::MVector2>* Vertices; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC711A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIGV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIGV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC71030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageVolumeConfigV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIGV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIGV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC711B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageVolumeConfigV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEVOLUMECONFIGV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageVolumeConfigV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEVOLUMECONFIGV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageVolumeConfigV2) == 0x50, "StageVolumeConfigV2 size mismatch");
static_assert(offsetof(StageVolumeConfigV2, Name) == 0x10, "StageVolumeConfigV2.Name offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Priority) == 0x18, "StageVolumeConfigV2.Priority offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Type) == 0x1C, "StageVolumeConfigV2.Type offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Position) == 0x20, "StageVolumeConfigV2.Position offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Extend) == 0x2C, "StageVolumeConfigV2.Extend offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Rotation) == 0x34, "StageVolumeConfigV2.Rotation offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Height) == 0x40, "StageVolumeConfigV2.Height offset mismatch");
static_assert(offsetof(StageVolumeConfigV2, Vertices) == 0x48, "StageVolumeConfigV2.Vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
