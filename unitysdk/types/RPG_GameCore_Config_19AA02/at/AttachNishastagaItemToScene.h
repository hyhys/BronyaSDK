#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BCA50)
#define RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BCA20)
#define RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4BCA60)

namespace RPG::GameCore {
namespace offsets {
struct AttachNishastagaItemToScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23193u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemGroupID = 0x18u;
    static constexpr ::std::size_t kField_ItemPropID = 0x1Cu;
    static constexpr ::std::size_t kField_ItemIndex = 0x20u;
    static constexpr ::std::size_t kField_TargetGroupID = 0x24u;
    static constexpr ::std::size_t kField_TargetPropID = 0x28u;
    static constexpr ::std::size_t kField_TargetAttachPointPath = 0x30u;
    static constexpr ::std::size_t kField_Reset = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BCA50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BCA20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4BCA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachNishastagaItemToScene_TypeDefinitionIndex = 23193u;
#pragma pack(push, 1)
class AttachNishastagaItemToScene : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ItemGroupID; // 0x18
    ::System::UInt32 ItemPropID; // 0x1C
    ::System::UInt32 ItemIndex; // 0x20
    ::System::UInt32 TargetGroupID; // 0x24
    ::System::UInt32 TargetPropID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* TargetAttachPointPath; // 0x30
    ::System::Boolean Reset; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachNishastagaItemToScene**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachNishastagaItemToScene** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachNishastagaItemToScene**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachNishastagaItemToScene*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4BCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachNishastagaItemToScene* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachNishastagaItemToScene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHNISHASTAGAITEMTOSCENE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachNishastagaItemToScene) == 0x40, "AttachNishastagaItemToScene size mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, ItemGroupID) == 0x18, "AttachNishastagaItemToScene.ItemGroupID offset mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, ItemPropID) == 0x1C, "AttachNishastagaItemToScene.ItemPropID offset mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, ItemIndex) == 0x20, "AttachNishastagaItemToScene.ItemIndex offset mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, TargetGroupID) == 0x24, "AttachNishastagaItemToScene.TargetGroupID offset mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, TargetPropID) == 0x28, "AttachNishastagaItemToScene.TargetPropID offset mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, TargetAttachPointPath) == 0x30, "AttachNishastagaItemToScene.TargetAttachPointPath offset mismatch");
static_assert(offsetof(AttachNishastagaItemToScene, Reset) == 0x38, "AttachNishastagaItemToScene.Reset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
