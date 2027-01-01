#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PIVOTBASEDFRACTUREMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3B8C0)
#define RPG_CLIENT_PIVOTBASEDFRACTUREMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xEF3B870)

namespace RPG::Client {
namespace offsets {
struct PivotBasedFractureMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73888u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Process = 0x30u;
    static constexpr ::std::size_t kField_Center = 0x34u;
    static constexpr ::std::size_t kField_Range = 0x3Cu;
    static constexpr ::std::size_t kField_Exponent = 0x40u;
    static constexpr ::std::size_t kField_Rotation = 0x44u;
    static constexpr ::std::size_t kField_Height = 0x48u;
    static constexpr ::std::size_t kField_Spread = 0x4Cu;
    static constexpr ::std::size_t kField_Scale = 0x50u;
    static constexpr ::std::size_t kField_LineMode = 0x54u;
    static constexpr ::std::size_t kField_LineDir = 0x58u;
    static constexpr ::std::size_t kField_DirectionalProcess = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3B8C0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xEF3B870u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PivotBasedFractureMonoPlugin_TypeDefinitionIndex = 73888u;
#pragma pack(push, 1)
class PivotBasedFractureMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single Process; // 0x30
    ::UnityEngine::Vector2 Center; // 0x34
    ::System::Single Range; // 0x3C
    ::System::Single Exponent; // 0x40
    ::System::Single Rotation; // 0x44
    ::System::Single Height; // 0x48
    ::System::Single Spread; // 0x4C
    ::System::Single Scale; // 0x50
    ::System::Boolean LineMode; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single LineDir; // 0x58
    ::System::Single DirectionalProcess; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIVOTBASEDFRACTUREMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIVOTBASEDFRACTUREMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xEF3B870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIVOTBASEDFRACTUREMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIVOTBASEDFRACTUREMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PivotBasedFractureMonoPlugin) == 0x60, "PivotBasedFractureMonoPlugin size mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Process) == 0x30, "PivotBasedFractureMonoPlugin.Process offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Center) == 0x34, "PivotBasedFractureMonoPlugin.Center offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Range) == 0x3C, "PivotBasedFractureMonoPlugin.Range offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Exponent) == 0x40, "PivotBasedFractureMonoPlugin.Exponent offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Rotation) == 0x44, "PivotBasedFractureMonoPlugin.Rotation offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Height) == 0x48, "PivotBasedFractureMonoPlugin.Height offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Spread) == 0x4C, "PivotBasedFractureMonoPlugin.Spread offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, Scale) == 0x50, "PivotBasedFractureMonoPlugin.Scale offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, LineMode) == 0x54, "PivotBasedFractureMonoPlugin.LineMode offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, LineDir) == 0x58, "PivotBasedFractureMonoPlugin.LineDir offset mismatch");
static_assert(offsetof(PivotBasedFractureMonoPlugin, DirectionalProcess) == 0x5C, "PivotBasedFractureMonoPlugin.DirectionalProcess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
