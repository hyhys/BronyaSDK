#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_PETMARBLESPECIALTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CCD40)
#define RPG_GAMECORE_PETMARBLESPECIALTALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9CCC80)
#define RPG_GAMECORE_PETMARBLESPECIALTALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9CCD50)

namespace RPG::GameCore {
namespace offsets {
struct PetMarbleSpecialTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17624u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkId = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CCD40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9CCC80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9CCD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleSpecialTalk_TypeDefinitionIndex = 17624u;
#pragma pack(push, 1)
class PetMarbleSpecialTalk : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::UInt32 TalkId; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLESPECIALTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLESPECIALTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleSpecialTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9CCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetMarbleSpecialTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLESPECIALTALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleSpecialTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLESPECIALTALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleSpecialTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9CCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PetMarbleSpecialTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PETMARBLESPECIALTALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PetMarbleSpecialTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PETMARBLESPECIALTALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleSpecialTalk) == 0x18, "PetMarbleSpecialTalk size mismatch");
static_assert(offsetof(PetMarbleSpecialTalk, TalkId) == 0x10, "PetMarbleSpecialTalk.TalkId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
