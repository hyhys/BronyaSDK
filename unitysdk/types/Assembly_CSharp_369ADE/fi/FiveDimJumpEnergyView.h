#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMJUMPENERGYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE871D40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMJUMPENERGYVIEW_SETENERGY_OFFSET UNITYSDK_OFFSET(0xE871CA0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimJumpEnergyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80764u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnergyNodes = 0x230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE871D40u;
    static constexpr ::std::uintptr_t kRva_SetEnergy = 0xE871CA0u;
    static constexpr int kSlot_SetEnergy = 62;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimJumpEnergyView_TypeDefinitionIndex = 80764u;
#pragma pack(push, 1)
class FiveDimJumpEnergyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimView {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* EnergyNodes; // 0x230
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE871D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMJUMPENERGYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMJUMPENERGYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEnergy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetEnergy { static constexpr ::std::uintptr_t rva = 0xE871CA0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "SetEnergy"; using Fn = Fn_SetEnergy; };
    ::System::Void SetEnergy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMJUMPENERGYVIEW_SETENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMJUMPENERGYVIEW_SETENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEnergy(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimJumpEnergyView) == 0x238, "FiveDimJumpEnergyView size mismatch");
static_assert(offsetof(FiveDimJumpEnergyView, EnergyNodes) == 0x230, "FiveDimJumpEnergyView.EnergyNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
