#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8ACC40)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B0830)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8ACC50)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2Info_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18111u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemberConfigPath = 0x38u;
    static constexpr ::std::size_t kField_ExtendFreeStyleConfigPath = 0x40u;
    static constexpr ::std::size_t kField_Emitters = 0x48u;
    static constexpr ::std::size_t kField_RoadMap = 0x50u;
    static constexpr ::std::size_t kField_IsPosePermanent = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8ACC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B0830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8ACC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2Info_TypeDefinitionIndex = 18111u;
#pragma pack(push, 1)
class LevelPedestrianV2Info : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::String* MemberConfigPath; // 0x38
    ::System::String* ExtendFreeStyleConfigPath; // 0x40
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2EmitInfo*>* Emitters; // 0x48
    ::RPG::GameCore::LevelPedestrianV2RoadMapInfo* RoadMap; // 0x50
    ::System::Boolean IsPosePermanent; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8ACC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2Info**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2Info** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2Info**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2Info*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8ACC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2Info* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2Info*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2Info) == 0x60, "LevelPedestrianV2Info size mismatch");
static_assert(offsetof(LevelPedestrianV2Info, MemberConfigPath) == 0x38, "LevelPedestrianV2Info.MemberConfigPath offset mismatch");
static_assert(offsetof(LevelPedestrianV2Info, ExtendFreeStyleConfigPath) == 0x40, "LevelPedestrianV2Info.ExtendFreeStyleConfigPath offset mismatch");
static_assert(offsetof(LevelPedestrianV2Info, Emitters) == 0x48, "LevelPedestrianV2Info.Emitters offset mismatch");
static_assert(offsetof(LevelPedestrianV2Info, RoadMap) == 0x50, "LevelPedestrianV2Info.RoadMap offset mismatch");
static_assert(offsetof(LevelPedestrianV2Info, IsPosePermanent) == 0x58, "LevelPedestrianV2Info.IsPosePermanent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
