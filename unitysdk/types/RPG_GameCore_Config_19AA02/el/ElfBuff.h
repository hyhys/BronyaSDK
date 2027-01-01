#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElfTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"

#define RPG_GAMECORE_ELFBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F706EC0)
#define RPG_GAMECORE_ELFBUFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F706C30)

namespace RPG::GameCore {
namespace offsets {
struct ElfBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19265u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_LittleGameEntityType = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_PropertyModifiers = 0x20u;
    static constexpr ::std::size_t kField_BuffEffects = 0x28u;
    static constexpr ::std::size_t kField_AudioEffects = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F706EC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F706C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfBuff_TypeDefinitionIndex = 19265u;
#pragma pack(push, 1)
class ElfBuff : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ElfTargetType TargetType; // 0x10
    ::RPG::GameCore::LittleGameEntityType LittleGameEntityType; // 0x14
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::ElfPropertyModifier*>* PropertyModifiers; // 0x20
    ::Il2CppArray<::System::String*>* BuffEffects; // 0x28
    ::Il2CppArray<::System::String*>* AudioEffects; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F706EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBuff**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F706C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfBuff** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFBUFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfBuff**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFBUFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfBuff) == 0x38, "ElfBuff size mismatch");
static_assert(offsetof(ElfBuff, TargetType) == 0x10, "ElfBuff.TargetType offset mismatch");
static_assert(offsetof(ElfBuff, LittleGameEntityType) == 0x14, "ElfBuff.LittleGameEntityType offset mismatch");
static_assert(offsetof(ElfBuff, Duration) == 0x18, "ElfBuff.Duration offset mismatch");
static_assert(offsetof(ElfBuff, PropertyModifiers) == 0x20, "ElfBuff.PropertyModifiers offset mismatch");
static_assert(offsetof(ElfBuff, BuffEffects) == 0x28, "ElfBuff.BuffEffects offset mismatch");
static_assert(offsetof(ElfBuff, AudioEffects) == 0x30, "ElfBuff.AudioEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
