#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fr/FreelookCameraDragMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F711E00)
#define RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F711DD0)
#define RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F711E10)

namespace RPG::GameCore {
namespace offsets {
struct EnableFreelookCameraDragMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21816u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x1Cu;
    static constexpr ::std::size_t kField_AimTarget = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F711E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F711DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F711E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnableFreelookCameraDragMode_TypeDefinitionIndex = 21816u;
#pragma pack(push, 1)
class EnableFreelookCameraDragMode : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::FreelookCameraDragMode Mode; // 0x1C
    ::RPG::GameCore::TargetEvaluator* AimTarget; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F711E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraDragMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F711DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableFreelookCameraDragMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraDragMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraDragMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F711E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableFreelookCameraDragMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraDragMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEFREELOOKCAMERADRAGMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnableFreelookCameraDragMode) == 0x28, "EnableFreelookCameraDragMode size mismatch");
static_assert(offsetof(EnableFreelookCameraDragMode, Enable) == 0x18, "EnableFreelookCameraDragMode.Enable offset mismatch");
static_assert(offsetof(EnableFreelookCameraDragMode, Mode) == 0x1C, "EnableFreelookCameraDragMode.Mode offset mismatch");
static_assert(offsetof(EnableFreelookCameraDragMode, AimTarget) == 0x20, "EnableFreelookCameraDragMode.AimTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
