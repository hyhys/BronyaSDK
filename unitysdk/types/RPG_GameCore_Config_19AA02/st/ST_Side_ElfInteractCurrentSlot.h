#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3CA70)
#define RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3CA30)
#define RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3CA80)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_ElfInteractCurrentSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_ChangeAnim = 0x1Cu;
    static constexpr ::std::size_t kField_State = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3CA70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3CA30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_ElfInteractCurrentSlot_TypeDefinitionIndex = 22575u;
#pragma pack(push, 1)
class ST_Side_ElfInteractCurrentSlot : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single Duration; // 0x18
    ::System::Boolean ChangeAnim; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 State; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_ElfInteractCurrentSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_ELFINTERACTCURRENTSLOT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_ElfInteractCurrentSlot) == 0x28, "ST_Side_ElfInteractCurrentSlot size mismatch");
static_assert(offsetof(ST_Side_ElfInteractCurrentSlot, Duration) == 0x18, "ST_Side_ElfInteractCurrentSlot.Duration offset mismatch");
static_assert(offsetof(ST_Side_ElfInteractCurrentSlot, ChangeAnim) == 0x1C, "ST_Side_ElfInteractCurrentSlot.ChangeAnim offset mismatch");
static_assert(offsetof(ST_Side_ElfInteractCurrentSlot, State) == 0x20, "ST_Side_ElfInteractCurrentSlot.State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
