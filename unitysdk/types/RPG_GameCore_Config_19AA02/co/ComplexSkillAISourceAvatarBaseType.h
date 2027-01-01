#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeKind.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A19F0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A1990)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A1A00)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceAvatarBaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16075u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTarget = 0x10u;
    static constexpr ::std::size_t kField_BaseType = 0x14u;
    static constexpr ::std::size_t kField_BaseTypeKind = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A19F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A1990u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A1A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceAvatarBaseType_TypeDefinitionIndex = 16075u;
#pragma pack(push, 1)
class ComplexSkillAISourceAvatarBaseType : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean IsTarget; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::AvatarBaseType BaseType; // 0x14
    ::RPG::GameCore::AvatarBaseTypeKind BaseTypeKind; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceAvatarBaseType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceAvatarBaseType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceAvatarBaseType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceAvatarBaseType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceAvatarBaseType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceAvatarBaseType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEAVATARBASETYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceAvatarBaseType) == 0x20, "ComplexSkillAISourceAvatarBaseType size mismatch");
static_assert(offsetof(ComplexSkillAISourceAvatarBaseType, IsTarget) == 0x10, "ComplexSkillAISourceAvatarBaseType.IsTarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourceAvatarBaseType, BaseType) == 0x14, "ComplexSkillAISourceAvatarBaseType.BaseType offset mismatch");
static_assert(offsetof(ComplexSkillAISourceAvatarBaseType, BaseTypeKind) == 0x18, "ComplexSkillAISourceAvatarBaseType.BaseTypeKind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
