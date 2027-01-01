#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFSPECIALEVENTWAVEORDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70C050)
#define RPG_GAMECORE_ELFSPECIALEVENTWAVEORDER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70B8A0)

namespace RPG::GameCore {
namespace offsets {
struct ElfSpecialEventWaveOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EatingTime = 0x10u;
    static constexpr ::std::size_t kField_WaitTime = 0x14u;
    static constexpr ::std::size_t kField_OrderWaves = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70C050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70B8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSpecialEventWaveOrder_TypeDefinitionIndex = 19278u;
#pragma pack(push, 1)
class ElfSpecialEventWaveOrder : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single EatingTime; // 0x10
    ::System::Single WaitTime; // 0x14
    ::Il2CppArray<::RPG::GameCore::ElfWaveOrder*>* OrderWaves; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTWAVEORDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTWAVEORDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventWaveOrder**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfSpecialEventWaveOrder** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFSPECIALEVENTWAVEORDER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfSpecialEventWaveOrder**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFSPECIALEVENTWAVEORDER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSpecialEventWaveOrder) == 0x20, "ElfSpecialEventWaveOrder size mismatch");
static_assert(offsetof(ElfSpecialEventWaveOrder, EatingTime) == 0x10, "ElfSpecialEventWaveOrder.EatingTime offset mismatch");
static_assert(offsetof(ElfSpecialEventWaveOrder, WaitTime) == 0x14, "ElfSpecialEventWaveOrder.WaitTime offset mismatch");
static_assert(offsetof(ElfSpecialEventWaveOrder, OrderWaves) == 0x18, "ElfSpecialEventWaveOrder.OrderWaves offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
