#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D7B50)
#define RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D7B20)
#define RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D7B60)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphWaitIdentifyFinish_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22696u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitTargetType = 0x18u;
    static constexpr ::std::size_t kField_AimNpcID = 0x20u;
    static constexpr ::std::size_t kField_WaitAll = 0x28u;
    static constexpr ::std::size_t kField_OnIdentifyFinish = 0x30u;
    static constexpr ::std::size_t kField_OnIdentifyFailed = 0x38u;
    static constexpr ::std::size_t kField_OnPreviewFinish = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D7B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D7B20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D7B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphWaitIdentifyFinish_TypeDefinitionIndex = 22696u;
#pragma pack(push, 1)
class PhotoGraphWaitIdentifyFinish : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* WaitTargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* AimNpcID; // 0x20
    ::System::Boolean WaitAll; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnIdentifyFinish; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnIdentifyFailed; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPreviewFinish; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHWAITIDENTIFYFINISH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphWaitIdentifyFinish) == 0x48, "PhotoGraphWaitIdentifyFinish size mismatch");
static_assert(offsetof(PhotoGraphWaitIdentifyFinish, WaitTargetType) == 0x18, "PhotoGraphWaitIdentifyFinish.WaitTargetType offset mismatch");
static_assert(offsetof(PhotoGraphWaitIdentifyFinish, AimNpcID) == 0x20, "PhotoGraphWaitIdentifyFinish.AimNpcID offset mismatch");
static_assert(offsetof(PhotoGraphWaitIdentifyFinish, WaitAll) == 0x28, "PhotoGraphWaitIdentifyFinish.WaitAll offset mismatch");
static_assert(offsetof(PhotoGraphWaitIdentifyFinish, OnIdentifyFinish) == 0x30, "PhotoGraphWaitIdentifyFinish.OnIdentifyFinish offset mismatch");
static_assert(offsetof(PhotoGraphWaitIdentifyFinish, OnIdentifyFailed) == 0x38, "PhotoGraphWaitIdentifyFinish.OnIdentifyFailed offset mismatch");
static_assert(offsetof(PhotoGraphWaitIdentifyFinish, OnPreviewFinish) == 0x40, "PhotoGraphWaitIdentifyFinish.OnPreviewFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
