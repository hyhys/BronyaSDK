#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A1940)
#define RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A1910)
#define RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A1950)

namespace RPG::GameCore {
namespace offsets {
struct ObserveMaterialSubmission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22239u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_OnFinished = 0x20u;
    static constexpr ::std::size_t kField_OnCancelled = 0x28u;
    static constexpr ::std::size_t kField_OnInterrupted = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A1940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A1910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A1950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObserveMaterialSubmission_TypeDefinitionIndex = 22239u;
#pragma pack(push, 1)
class ObserveMaterialSubmission : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinished; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancelled; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInterrupted; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ObserveMaterialSubmission**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ObserveMaterialSubmission** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ObserveMaterialSubmission**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ObserveMaterialSubmission*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ObserveMaterialSubmission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ObserveMaterialSubmission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OBSERVEMATERIALSUBMISSION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObserveMaterialSubmission) == 0x38, "ObserveMaterialSubmission size mismatch");
static_assert(offsetof(ObserveMaterialSubmission, ID) == 0x18, "ObserveMaterialSubmission.ID offset mismatch");
static_assert(offsetof(ObserveMaterialSubmission, OnFinished) == 0x20, "ObserveMaterialSubmission.OnFinished offset mismatch");
static_assert(offsetof(ObserveMaterialSubmission, OnCancelled) == 0x28, "ObserveMaterialSubmission.OnCancelled offset mismatch");
static_assert(offsetof(ObserveMaterialSubmission, OnInterrupted) == 0x30, "ObserveMaterialSubmission.OnInterrupted offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
