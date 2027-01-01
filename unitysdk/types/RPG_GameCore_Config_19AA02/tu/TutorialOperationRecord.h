#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TUTORIALOPERATIONRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD29EB0)
#define RPG_GAMECORE_TUTORIALOPERATIONRECORD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD29DC0)

namespace RPG::GameCore {
namespace offsets {
struct TutorialOperationRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD29EB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD29DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialOperationRecord_TypeDefinitionIndex = 18987u;
#pragma pack(push, 1)
class TutorialOperationRecord : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RecordOperation*>* OpList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD29EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALOPERATIONRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALOPERATIONRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialOperationRecord**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD29DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TutorialOperationRecord** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TUTORIALOPERATIONRECORD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TutorialOperationRecord**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TUTORIALOPERATIONRECORD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialOperationRecord) == 0x18, "TutorialOperationRecord size mismatch");
static_assert(offsetof(TutorialOperationRecord, OpList) == 0x10, "TutorialOperationRecord.OpList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
