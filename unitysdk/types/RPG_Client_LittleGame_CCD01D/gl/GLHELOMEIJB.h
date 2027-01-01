#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraGameStage.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraTurnBasedStage.h"

#define GLHELOMEIJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE65B0)

namespace offsets {
struct GLHELOMEIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43609u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDNKBJBNLL = 0x10u;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x14u;
    static constexpr ::std::size_t kField_EPHPAPDAOKL = 0x18u;
    static constexpr ::std::size_t kField_MCKJHOGHMHO = 0x1Cu;
    static constexpr ::std::size_t kField_HAHEOMFPOLG = 0x20u;
    static constexpr ::std::size_t kField_CIMFODMONBA = 0x24u;
    static constexpr ::std::size_t kField_BHONOFBJAAH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE65B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLHELOMEIJB_TypeDefinitionIndex = 43609u;
#pragma pack(push, 1)
class GLHELOMEIJB : public ::Il2CppObject {
public:
    ::System::UInt32 HCDNKBJBNLL; // 0x10
    ::System::Boolean IJCDEINGADN; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 EPHPAPDAOKL; // 0x18
    ::RPG::GameCore::ChimeraTurnBasedStage MCKJHOGHMHO; // 0x1C
    ::System::UInt32 HAHEOMFPOLG; // 0x20
    ::System::UInt32 CIMFODMONBA; // 0x24
    ::RPG::Client::LittleGame::ChimeraGameStage BHONOFBJAAH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHELOMEIJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHELOMEIJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLHELOMEIJB) == 0x30, "GLHELOMEIJB size mismatch");
static_assert(offsetof(GLHELOMEIJB, HCDNKBJBNLL) == 0x10, "GLHELOMEIJB.HCDNKBJBNLL offset mismatch");
static_assert(offsetof(GLHELOMEIJB, IJCDEINGADN) == 0x14, "GLHELOMEIJB.IJCDEINGADN offset mismatch");
static_assert(offsetof(GLHELOMEIJB, EPHPAPDAOKL) == 0x18, "GLHELOMEIJB.EPHPAPDAOKL offset mismatch");
static_assert(offsetof(GLHELOMEIJB, MCKJHOGHMHO) == 0x1C, "GLHELOMEIJB.MCKJHOGHMHO offset mismatch");
static_assert(offsetof(GLHELOMEIJB, HAHEOMFPOLG) == 0x20, "GLHELOMEIJB.HAHEOMFPOLG offset mismatch");
static_assert(offsetof(GLHELOMEIJB, CIMFODMONBA) == 0x24, "GLHELOMEIJB.CIMFODMONBA offset mismatch");
static_assert(offsetof(GLHELOMEIJB, BHONOFBJAAH) == 0x28, "GLHELOMEIJB.BHONOFBJAAH offset mismatch");
UNITYSDK_DIAG_POP
