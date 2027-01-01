#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialTriggerType.h"

#define RPG_GAMECORE_TUTORIALTRIGGERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2B620)
#define RPG_GAMECORE_TUTORIALTRIGGERPARAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD2B510)

namespace RPG::GameCore {
namespace offsets {
struct TutorialTriggerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15905u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerParam = 0x10u;
    static constexpr ::std::size_t kField_TriggerType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2B620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD2B510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialTriggerParam_TypeDefinitionIndex = 15905u;
#pragma pack(push, 1)
class TutorialTriggerParam : public ::Il2CppObject {
public:
    ::System::String* TriggerParam; // 0x10
    ::RPG::GameCore::TutorialTriggerType TriggerType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALTRIGGERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALTRIGGERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialTriggerParam**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD2B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialTriggerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALTRIGGERPARAM_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialTriggerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALTRIGGERPARAM_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialTriggerParam) == 0x20, "TutorialTriggerParam size mismatch");
static_assert(offsetof(TutorialTriggerParam, TriggerParam) == 0x10, "TutorialTriggerParam.TriggerParam offset mismatch");
static_assert(offsetof(TutorialTriggerParam, TriggerType) == 0x18, "TutorialTriggerParam.TriggerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
