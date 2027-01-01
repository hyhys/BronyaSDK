#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46AC50)
#define RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46AC20)
#define RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46AC60)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetHoyoGroupNpcAnimSpeedRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22014u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_AnimSpeedRatio = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46AC50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46AC20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46AC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetHoyoGroupNpcAnimSpeedRatio_TypeDefinitionIndex = 22014u;
#pragma pack(push, 1)
class AdvSetHoyoGroupNpcAnimSpeedRatio : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* AnimSpeedRatio; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetHoyoGroupNpcAnimSpeedRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetHoyoGroupNpcAnimSpeedRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetHoyoGroupNpcAnimSpeedRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetHoyoGroupNpcAnimSpeedRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetHoyoGroupNpcAnimSpeedRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetHoyoGroupNpcAnimSpeedRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETHOYOGROUPNPCANIMSPEEDRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetHoyoGroupNpcAnimSpeedRatio) == 0x28, "AdvSetHoyoGroupNpcAnimSpeedRatio size mismatch");
static_assert(offsetof(AdvSetHoyoGroupNpcAnimSpeedRatio, GroupID) == 0x18, "AdvSetHoyoGroupNpcAnimSpeedRatio.GroupID offset mismatch");
static_assert(offsetof(AdvSetHoyoGroupNpcAnimSpeedRatio, AnimSpeedRatio) == 0x20, "AdvSetHoyoGroupNpcAnimSpeedRatio.AnimSpeedRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
