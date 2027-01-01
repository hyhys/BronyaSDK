#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CUTSCENEACTORROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6BD120)
#define RPG_GAMECORE_CUTSCENEACTORROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6BCF40)

namespace RPG::GameCore {
namespace offsets {
struct CutsceneActorRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13537u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActorModelPath = 0x10u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x18u;
    static constexpr ::std::size_t kField_ResidentPossessionKey = 0x20u;
    static constexpr ::std::size_t kField_ActorID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6BD120u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6BCF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CutsceneActorRow_TypeDefinitionIndex = 13537u;
#pragma pack(push, 1)
class CutsceneActorRow : public ::Il2CppObject {
public:
    ::System::String* ActorModelPath; // 0x10
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x18
    ::System::String* ResidentPossessionKey; // 0x20
    ::System::String* ActorID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6BD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUTSCENEACTORROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUTSCENEACTORROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CutsceneActorRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6BCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CutsceneActorRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CUTSCENEACTORROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CutsceneActorRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CUTSCENEACTORROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CutsceneActorRow) == 0x30, "CutsceneActorRow size mismatch");
static_assert(offsetof(CutsceneActorRow, ActorModelPath) == 0x10, "CutsceneActorRow.ActorModelPath offset mismatch");
static_assert(offsetof(CutsceneActorRow, ResidentEffectKey) == 0x18, "CutsceneActorRow.ResidentEffectKey offset mismatch");
static_assert(offsetof(CutsceneActorRow, ResidentPossessionKey) == 0x20, "CutsceneActorRow.ResidentPossessionKey offset mismatch");
static_assert(offsetof(CutsceneActorRow, ActorID) == 0x28, "CutsceneActorRow.ActorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
