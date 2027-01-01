#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPropParameter.h"

#define RPG_GAMECORE_LEVELPROPDECALPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B5E80)
#define RPG_GAMECORE_LEVELPROPDECALPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B5E40)
#define RPG_GAMECORE_LEVELPROPDECALPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B5E90)

namespace RPG::GameCore {
namespace offsets {
struct LevelPropDecalParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18040u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecalID = 0x10u;
    static constexpr ::std::size_t kField_IsFadeIn = 0x14u;
    static constexpr ::std::size_t kField_IsFadeOut = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B5E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B5E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B5E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPropDecalParam_TypeDefinitionIndex = 18040u;
#pragma pack(push, 1)
class LevelPropDecalParam : public ::RPG::GameCore::LevelPropParameter {
public:
    ::System::UInt32 DecalID; // 0x10
    ::System::Boolean IsFadeIn; // 0x14
    ::System::Boolean IsFadeOut; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPDECALPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPDECALPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropDecalParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropDecalParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPDECALPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropDecalParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPDECALPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropDecalParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropDecalParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPDECALPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropDecalParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPDECALPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPropDecalParam) == 0x18, "LevelPropDecalParam size mismatch");
static_assert(offsetof(LevelPropDecalParam, DecalID) == 0x10, "LevelPropDecalParam.DecalID offset mismatch");
static_assert(offsetof(LevelPropDecalParam, IsFadeIn) == 0x14, "LevelPropDecalParam.IsFadeIn offset mismatch");
static_assert(offsetof(LevelPropDecalParam, IsFadeOut) == 0x15, "LevelPropDecalParam.IsFadeOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
