#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFENTRANCEOBJECTS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F708770)
#define RPG_GAMECORE_ELFENTRANCEOBJECTS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7085D0)

namespace RPG::GameCore {
namespace offsets {
struct ElfEntranceObjects_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16783u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SingleAvatarAnchor = 0x10u;
    static constexpr ::std::size_t kField_MultiAvatarAnchor = 0x18u;
    static constexpr ::std::size_t kField_ElfAnchors = 0x20u;
    static constexpr ::std::size_t kField_ElfSet = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F708770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7085D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfEntranceObjects_TypeDefinitionIndex = 16783u;
#pragma pack(push, 1)
class ElfEntranceObjects : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ElfEntranceAnchorConfig* SingleAvatarAnchor; // 0x10
    ::Il2CppArray<::RPG::GameCore::ElfEntranceAnchorConfig*>* MultiAvatarAnchor; // 0x18
    ::Il2CppArray<::RPG::GameCore::ElfEntranceAnchorConfig*>* ElfAnchors; // 0x20
    ::RPG::GameCore::ElfEntranceNPCSet* ElfSet; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F708770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFENTRANCEOBJECTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFENTRANCEOBJECTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfEntranceObjects**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7085D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfEntranceObjects** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFENTRANCEOBJECTS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfEntranceObjects**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFENTRANCEOBJECTS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfEntranceObjects) == 0x30, "ElfEntranceObjects size mismatch");
static_assert(offsetof(ElfEntranceObjects, SingleAvatarAnchor) == 0x10, "ElfEntranceObjects.SingleAvatarAnchor offset mismatch");
static_assert(offsetof(ElfEntranceObjects, MultiAvatarAnchor) == 0x18, "ElfEntranceObjects.MultiAvatarAnchor offset mismatch");
static_assert(offsetof(ElfEntranceObjects, ElfAnchors) == 0x20, "ElfEntranceObjects.ElfAnchors offset mismatch");
static_assert(offsetof(ElfEntranceObjects, ElfSet) == 0x28, "ElfEntranceObjects.ElfSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
