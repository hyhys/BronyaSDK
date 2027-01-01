#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BINDPROPSCABLELINES_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52B860)
#define RPG_GAMECORE_BINDPROPSCABLELINES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52B7E0)
#define RPG_GAMECORE_BINDPROPSCABLELINES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F52B8C0)

namespace RPG::GameCore {
namespace offsets {
struct BindPropsCablelines_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22259u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartPropInstanceID = 0x18u;
    static constexpr ::std::size_t kField_EndPropInstanceID = 0x1Cu;
    static constexpr ::std::size_t kField_LinePropInstanceID = 0x20u;
    static constexpr ::std::size_t kField_LineEffectPath = 0x28u;
    static constexpr ::std::size_t kField_MoveEffectPath = 0x30u;
    static constexpr ::std::size_t kField_MoveEffectSpeedOverride = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52B860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52B7E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F52B8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindPropsCablelines_TypeDefinitionIndex = 22259u;
#pragma pack(push, 1)
class BindPropsCablelines : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 StartPropInstanceID; // 0x18
    ::System::UInt32 EndPropInstanceID; // 0x1C
    ::System::UInt32 LinePropInstanceID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicString* LineEffectPath; // 0x28
    ::RPG::GameCore::DynamicString* MoveEffectPath; // 0x30
    ::RPG::GameCore::DynamicFloat* MoveEffectSpeedOverride; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDPROPSCABLELINES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDPROPSCABLELINES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindPropsCablelines**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindPropsCablelines** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDPROPSCABLELINES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindPropsCablelines**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDPROPSCABLELINES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindPropsCablelines*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F52B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindPropsCablelines* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDPROPSCABLELINES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindPropsCablelines*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDPROPSCABLELINES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindPropsCablelines) == 0x40, "BindPropsCablelines size mismatch");
static_assert(offsetof(BindPropsCablelines, StartPropInstanceID) == 0x18, "BindPropsCablelines.StartPropInstanceID offset mismatch");
static_assert(offsetof(BindPropsCablelines, EndPropInstanceID) == 0x1C, "BindPropsCablelines.EndPropInstanceID offset mismatch");
static_assert(offsetof(BindPropsCablelines, LinePropInstanceID) == 0x20, "BindPropsCablelines.LinePropInstanceID offset mismatch");
static_assert(offsetof(BindPropsCablelines, LineEffectPath) == 0x28, "BindPropsCablelines.LineEffectPath offset mismatch");
static_assert(offsetof(BindPropsCablelines, MoveEffectPath) == 0x30, "BindPropsCablelines.MoveEffectPath offset mismatch");
static_assert(offsetof(BindPropsCablelines, MoveEffectSpeedOverride) == 0x38, "BindPropsCablelines.MoveEffectSpeedOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
