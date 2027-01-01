#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CDE90)
#define RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F8CDFA0)
#define RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CDBA0)
#define RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x1F8CDEA0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameFireEffectParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19671u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SyncFire = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_EffectName = 0x20u;
    static constexpr ::std::size_t kField_GlobalUniqueName = 0x28u;
    static constexpr ::std::size_t kField_AttachPointName = 0x30u;
    static constexpr ::std::size_t kField_PendIfArtNotReady = 0x38u;
    static constexpr ::std::size_t kField_PositionOffset = 0x3Cu;
    static constexpr ::std::size_t kField_RotationOffset = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_ProtoType = 0x2AAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CDE90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F8CDFA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CDBA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1F8CDEA0u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameFireEffectParams_TypeDefinitionIndex = 19671u;
#pragma pack(push, 1)
class LittleGameFireEffectParams : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean SyncFire; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* EffectPath; // 0x18
    ::System::String* EffectName; // 0x20
    ::System::String* GlobalUniqueName; // 0x28
    ::System::String* AttachPointName; // 0x30
    ::System::Boolean PendIfArtNotReady; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::MVector3 PositionOffset; // 0x3C
    ::RPG::MVector3 RotationOffset; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::LittleGameFireEffectParams** StaticGet_m_ProtoType() noexcept {
        return reinterpret_cast<::RPG::GameCore::LittleGameFireEffectParams**>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameFireEffectParams_TypeDefinitionIndex, 0x2AAD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F8CDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameFireEffectParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameFireEffectParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameFireEffectParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1F8CDEA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEFIREEFFECTPARAMS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameFireEffectParams) == 0x58, "LittleGameFireEffectParams size mismatch");
static_assert(offsetof(LittleGameFireEffectParams, SyncFire) == 0x10, "LittleGameFireEffectParams.SyncFire offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, EffectPath) == 0x18, "LittleGameFireEffectParams.EffectPath offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, EffectName) == 0x20, "LittleGameFireEffectParams.EffectName offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, GlobalUniqueName) == 0x28, "LittleGameFireEffectParams.GlobalUniqueName offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, AttachPointName) == 0x30, "LittleGameFireEffectParams.AttachPointName offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, PendIfArtNotReady) == 0x38, "LittleGameFireEffectParams.PendIfArtNotReady offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, PositionOffset) == 0x3C, "LittleGameFireEffectParams.PositionOffset offset mismatch");
static_assert(offsetof(LittleGameFireEffectParams, RotationOffset) == 0x48, "LittleGameFireEffectParams.RotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
