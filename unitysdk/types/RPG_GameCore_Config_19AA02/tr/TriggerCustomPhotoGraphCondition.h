#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD026B0)
#define RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD02680)
#define RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD026C0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerCustomPhotoGraphCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22668u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhotoGraphName = 0x18u;
    static constexpr ::std::size_t kField_CustomEvent = 0x20u;
    static constexpr ::std::size_t kField_Enable = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD026B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD02680u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD026C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerCustomPhotoGraphCondition_TypeDefinitionIndex = 22668u;
#pragma pack(push, 1)
class TriggerCustomPhotoGraphCondition : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PhotoGraphName; // 0x18
    ::System::String* CustomEvent; // 0x20
    ::System::Boolean Enable; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD026B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomPhotoGraphCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD02680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerCustomPhotoGraphCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomPhotoGraphCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomPhotoGraphCondition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD026C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerCustomPhotoGraphCondition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomPhotoGraphCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMPHOTOGRAPHCONDITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerCustomPhotoGraphCondition) == 0x30, "TriggerCustomPhotoGraphCondition size mismatch");
static_assert(offsetof(TriggerCustomPhotoGraphCondition, PhotoGraphName) == 0x18, "TriggerCustomPhotoGraphCondition.PhotoGraphName offset mismatch");
static_assert(offsetof(TriggerCustomPhotoGraphCondition, CustomEvent) == 0x20, "TriggerCustomPhotoGraphCondition.CustomEvent offset mismatch");
static_assert(offsetof(TriggerCustomPhotoGraphCondition, Enable) == 0x28, "TriggerCustomPhotoGraphCondition.Enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
