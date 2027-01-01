#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_STAGEOBJECTCAPTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6B490)
#define RPG_GAMECORE_STAGEOBJECTCAPTURE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6B250)

namespace RPG::GameCore {
namespace offsets {
struct StageObjectCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18012u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x10u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x18u;
    static constexpr ::std::size_t kField_UseOverridePos = 0x20u;
    static constexpr ::std::size_t kField_ResetAnimatorWhenReload = 0x21u;
    static constexpr ::std::size_t kField_IsLightWeight = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6B490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6B250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageObjectCapture_TypeDefinitionIndex = 18012u;
#pragma pack(push, 1)
class StageObjectCapture : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* BlockAlias; // 0x10
    ::System::String* PrefabAlias; // 0x18
    ::System::Boolean UseOverridePos; // 0x20
    ::System::Boolean ResetAnimatorWhenReload; // 0x21
    ::System::Boolean IsLightWeight; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEOBJECTCAPTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEOBJECTCAPTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageObjectCapture**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageObjectCapture** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEOBJECTCAPTURE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageObjectCapture**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEOBJECTCAPTURE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageObjectCapture) == 0x28, "StageObjectCapture size mismatch");
static_assert(offsetof(StageObjectCapture, BlockAlias) == 0x10, "StageObjectCapture.BlockAlias offset mismatch");
static_assert(offsetof(StageObjectCapture, PrefabAlias) == 0x18, "StageObjectCapture.PrefabAlias offset mismatch");
static_assert(offsetof(StageObjectCapture, UseOverridePos) == 0x20, "StageObjectCapture.UseOverridePos offset mismatch");
static_assert(offsetof(StageObjectCapture, ResetAnimatorWhenReload) == 0x21, "StageObjectCapture.ResetAnimatorWhenReload offset mismatch");
static_assert(offsetof(StageObjectCapture, IsLightWeight) == 0x22, "StageObjectCapture.IsLightWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
