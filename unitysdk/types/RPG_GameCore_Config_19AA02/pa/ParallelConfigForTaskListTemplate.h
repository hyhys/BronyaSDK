#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PARALLELCONFIGFORTASKLISTTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9B0EF0)
#define RPG_GAMECORE_PARALLELCONFIGFORTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9B0BD0)

namespace RPG::GameCore {
namespace offsets {
struct ParallelConfigForTaskListTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24397u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_BaseDelay = 0x18u;
    static constexpr ::std::size_t kField_DelayInterval = 0x20u;
    static constexpr ::std::size_t kField_ParallelCount = 0x28u;
    static constexpr ::std::size_t kField_SetAsParamEntity = 0x30u;
    static constexpr ::std::size_t kField_UseParamEntityCountForParallelCount = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9B0EF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9B0BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParallelConfigForTaskListTemplate_TypeDefinitionIndex = 24397u;
#pragma pack(push, 1)
class ParallelConfigForTaskListTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::DynamicFloat* BaseDelay; // 0x18
    ::RPG::GameCore::DynamicFloat* DelayInterval; // 0x20
    ::RPG::GameCore::DynamicFloat* ParallelCount; // 0x28
    ::RPG::GameCore::TargetEvaluator* SetAsParamEntity; // 0x30
    ::System::Boolean UseParamEntityCountForParallelCount; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9B0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARALLELCONFIGFORTASKLISTTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARALLELCONFIGFORTASKLISTTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParallelConfigForTaskListTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9B0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ParallelConfigForTaskListTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PARALLELCONFIGFORTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ParallelConfigForTaskListTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PARALLELCONFIGFORTASKLISTTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParallelConfigForTaskListTemplate) == 0x40, "ParallelConfigForTaskListTemplate size mismatch");
static_assert(offsetof(ParallelConfigForTaskListTemplate, Name) == 0x10, "ParallelConfigForTaskListTemplate.Name offset mismatch");
static_assert(offsetof(ParallelConfigForTaskListTemplate, BaseDelay) == 0x18, "ParallelConfigForTaskListTemplate.BaseDelay offset mismatch");
static_assert(offsetof(ParallelConfigForTaskListTemplate, DelayInterval) == 0x20, "ParallelConfigForTaskListTemplate.DelayInterval offset mismatch");
static_assert(offsetof(ParallelConfigForTaskListTemplate, ParallelCount) == 0x28, "ParallelConfigForTaskListTemplate.ParallelCount offset mismatch");
static_assert(offsetof(ParallelConfigForTaskListTemplate, SetAsParamEntity) == 0x30, "ParallelConfigForTaskListTemplate.SetAsParamEntity offset mismatch");
static_assert(offsetof(ParallelConfigForTaskListTemplate, UseParamEntityCountForParallelCount) == 0x38, "ParallelConfigForTaskListTemplate.UseParamEntityCountForParallelCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
