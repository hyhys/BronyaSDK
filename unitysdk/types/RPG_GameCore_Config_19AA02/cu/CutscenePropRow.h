#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CUTSCENEPROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BD310)
#define RPG_GAMECORE_CUTSCENEPROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6BD130)

namespace RPG::GameCore {
namespace offsets {
struct CutscenePropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13539u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropID = 0x10u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x18u;
    static constexpr ::std::size_t kField_PropModelPath = 0x20u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BD310u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6BD130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CutscenePropRow_TypeDefinitionIndex = 13539u;
#pragma pack(push, 1)
class CutscenePropRow : public ::Il2CppObject {
public:
    ::System::String* PropID; // 0x10
    ::System::String* ResidentPossessionKey; // 0x18
    ::System::String* PropModelPath; // 0x20
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUTSCENEPROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUTSCENEPROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CutscenePropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6BD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CutscenePropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUTSCENEPROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CutscenePropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUTSCENEPROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CutscenePropRow) == 0x30, "CutscenePropRow size mismatch");
static_assert(offsetof(CutscenePropRow, PropID) == 0x10, "CutscenePropRow.PropID offset mismatch");
static_assert(offsetof(CutscenePropRow, ResidentPossessionKey) == 0x18, "CutscenePropRow.ResidentPossessionKey offset mismatch");
static_assert(offsetof(CutscenePropRow, PropModelPath) == 0x20, "CutscenePropRow.PropModelPath offset mismatch");
static_assert(offsetof(CutscenePropRow, ResidentEffectKey) == 0x28, "CutscenePropRow.ResidentEffectKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
