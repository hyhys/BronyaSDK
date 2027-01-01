#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F438BB0)
#define RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F438B80)
#define RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F438BC0)

namespace RPG::GameCore {
namespace offsets {
struct AdvAttachEntityToPropEX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23006u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachedTarget = 0x18u;
    static constexpr ::std::size_t kField_AttachPointName = 0x20u;
    static constexpr ::std::size_t kField_AttachedPointName = 0x28u;
    static constexpr ::std::size_t kField_PositionOffset = 0x30u;
    static constexpr ::std::size_t kField_RotationOffset = 0x3Cu;
    static constexpr ::std::size_t kField_IsStop = 0x48u;
    static constexpr ::std::size_t kField_SyncOnce = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F438BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F438B80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F438BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvAttachEntityToPropEX_TypeDefinitionIndex = 23006u;
#pragma pack(push, 1)
class AdvAttachEntityToPropEX : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* AttachedTarget; // 0x18
    ::RPG::GameCore::DynamicString* AttachPointName; // 0x20
    ::RPG::GameCore::DynamicString* AttachedPointName; // 0x28
    ::RPG::MVector3 PositionOffset; // 0x30
    ::RPG::MVector3 RotationOffset; // 0x3C
    ::System::Boolean IsStop; // 0x48
    ::System::Boolean SyncOnce; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F438BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAttachEntityToPropEX**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F438B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvAttachEntityToPropEX** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAttachEntityToPropEX**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAttachEntityToPropEX*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F438BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvAttachEntityToPropEX* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvAttachEntityToPropEX*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVATTACHENTITYTOPROPEX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvAttachEntityToPropEX) == 0x50, "AdvAttachEntityToPropEX size mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, AttachedTarget) == 0x18, "AdvAttachEntityToPropEX.AttachedTarget offset mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, AttachPointName) == 0x20, "AdvAttachEntityToPropEX.AttachPointName offset mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, AttachedPointName) == 0x28, "AdvAttachEntityToPropEX.AttachedPointName offset mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, PositionOffset) == 0x30, "AdvAttachEntityToPropEX.PositionOffset offset mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, RotationOffset) == 0x3C, "AdvAttachEntityToPropEX.RotationOffset offset mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, IsStop) == 0x48, "AdvAttachEntityToPropEX.IsStop offset mismatch");
static_assert(offsetof(AdvAttachEntityToPropEX, SyncOnce) == 0x49, "AdvAttachEntityToPropEX.SyncOnce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
