#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_HUDTEMPLATECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8614A0)
#define RPG_GAMECORE_HUDTEMPLATECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F860E20)

namespace RPG::GameCore {
namespace offsets {
struct HudTemplateConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14295u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HideHudUINodeList = 0x10u;
    static constexpr ::std::size_t kField_LockInputActionName = 0x18u;
    static constexpr ::std::size_t kField_LockGotoTypeList = 0x20u;
    static constexpr ::std::size_t kField_ActionOperationSetID = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8614A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F860E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HudTemplateConfigRow_TypeDefinitionIndex = 14295u;
#pragma pack(push, 1)
class HudTemplateConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::HudType>* HideHudUINodeList; // 0x10
    ::Il2CppArray<::System::String*>* LockInputActionName; // 0x18
    ::Il2CppArray<::RPG::GameCore::GotoType>* LockGotoTypeList; // 0x20
    ::System::UInt32 ActionOperationSetID; // 0x28
    ::System::UInt32 ID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8614A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HUDTEMPLATECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HUDTEMPLATECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HudTemplateConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F860E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HudTemplateConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HUDTEMPLATECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HudTemplateConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HUDTEMPLATECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HudTemplateConfigRow) == 0x30, "HudTemplateConfigRow size mismatch");
static_assert(offsetof(HudTemplateConfigRow, HideHudUINodeList) == 0x10, "HudTemplateConfigRow.HideHudUINodeList offset mismatch");
static_assert(offsetof(HudTemplateConfigRow, LockInputActionName) == 0x18, "HudTemplateConfigRow.LockInputActionName offset mismatch");
static_assert(offsetof(HudTemplateConfigRow, LockGotoTypeList) == 0x20, "HudTemplateConfigRow.LockGotoTypeList offset mismatch");
static_assert(offsetof(HudTemplateConfigRow, ActionOperationSetID) == 0x28, "HudTemplateConfigRow.ActionOperationSetID offset mismatch");
static_assert(offsetof(HudTemplateConfigRow, ID) == 0x2C, "HudTemplateConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
