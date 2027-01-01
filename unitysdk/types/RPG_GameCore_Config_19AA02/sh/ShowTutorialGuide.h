#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWTUTORIALGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3FE00)
#define RPG_GAMECORE_SHOWTUTORIALGUIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3FDD0)
#define RPG_GAMECORE_SHOWTUTORIALGUIDE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3FE10)

namespace RPG::GameCore {
namespace offsets {
struct ShowTutorialGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25458u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideID = 0x18u;
    static constexpr ::std::size_t kField_WaitForExit = 0x1Cu;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_SkipIfAlreadySeen = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3FE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3FDD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3FE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowTutorialGuide_TypeDefinitionIndex = 25458u;
#pragma pack(push, 1)
class ShowTutorialGuide : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GuideID; // 0x18
    ::System::Boolean WaitForExit; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* Param; // 0x20
    ::System::Boolean SkipIfAlreadySeen; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuide**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialGuide** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuide**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuide*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialGuide* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowTutorialGuide) == 0x30, "ShowTutorialGuide size mismatch");
static_assert(offsetof(ShowTutorialGuide, GuideID) == 0x18, "ShowTutorialGuide.GuideID offset mismatch");
static_assert(offsetof(ShowTutorialGuide, WaitForExit) == 0x1C, "ShowTutorialGuide.WaitForExit offset mismatch");
static_assert(offsetof(ShowTutorialGuide, Param) == 0x20, "ShowTutorialGuide.Param offset mismatch");
static_assert(offsetof(ShowTutorialGuide, SkipIfAlreadySeen) == 0x28, "ShowTutorialGuide.SkipIfAlreadySeen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
