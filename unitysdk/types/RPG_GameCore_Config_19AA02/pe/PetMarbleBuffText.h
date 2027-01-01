#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_PETMARBLEBUFFTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CC760)
#define RPG_GAMECORE_PETMARBLEBUFFTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CC710)
#define RPG_GAMECORE_PETMARBLEBUFFTEXT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CC770)

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleBuffText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17623u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_TextId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CC760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CC710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CC770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBuffText_TypeDefinitionIndex = 17623u;
#pragma pack(push, 1)
class PetMarbleBuffText : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x10
    ::System::UInt32 TextId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLEBUFFTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLEBUFFTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleBuffText**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetMarbleBuffText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLEBUFFTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleBuffText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLEBUFFTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleBuffText*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetMarbleBuffText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLEBUFFTEXT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleBuffText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLEBUFFTEXT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBuffText) == 0x18, "PetMarbleBuffText size mismatch");
static_assert(offsetof(PetMarbleBuffText, TargetType) == 0x10, "PetMarbleBuffText.TargetType offset mismatch");
static_assert(offsetof(PetMarbleBuffText, TextId) == 0x14, "PetMarbleBuffText.TextId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
