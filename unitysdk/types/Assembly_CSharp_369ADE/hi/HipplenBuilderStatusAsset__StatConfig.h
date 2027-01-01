#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderStatus__StatType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define HIPPLENBUILDERSTATUSASSET_STATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178D87C0)

namespace offsets {
struct HipplenBuilderStatusAsset__StatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49104u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_NameNegative = 0x20u;
    static constexpr ::std::size_t kField_Range = 0x28u;
    static constexpr ::std::size_t kField_DefaultValue = 0x30u;
    static constexpr ::std::size_t kField_IsShow = 0x34u;
    static constexpr ::std::size_t kField_Grades = 0x38u;
    static constexpr ::std::size_t kField_WarningValue = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D87C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderStatusAsset__StatConfig_TypeDefinitionIndex = 49104u;
#pragma pack(push, 1)
class HipplenBuilderStatusAsset__StatConfig : public ::Il2CppObject {
public:
    ::HipplenBuilderStatus__StatType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::System::String* NameNegative; // 0x20
    ::UnityEngine::Vector2Int Range; // 0x28
    ::System::Int32 DefaultValue; // 0x30
    ::System::Boolean IsShow; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppList<::HipplenBuilderStatusAsset__StatGradeConfig*>* Grades; // 0x38
    ::System::Int32 WarningValue; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUSASSET_STATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUSASSET_STATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderStatusAsset__StatConfig) == 0x48, "HipplenBuilderStatusAsset__StatConfig size mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, Type) == 0x10, "HipplenBuilderStatusAsset__StatConfig.Type offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, Name) == 0x18, "HipplenBuilderStatusAsset__StatConfig.Name offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, NameNegative) == 0x20, "HipplenBuilderStatusAsset__StatConfig.NameNegative offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, Range) == 0x28, "HipplenBuilderStatusAsset__StatConfig.Range offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, DefaultValue) == 0x30, "HipplenBuilderStatusAsset__StatConfig.DefaultValue offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, IsShow) == 0x34, "HipplenBuilderStatusAsset__StatConfig.IsShow offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, Grades) == 0x38, "HipplenBuilderStatusAsset__StatConfig.Grades offset mismatch");
static_assert(offsetof(HipplenBuilderStatusAsset__StatConfig, WarningValue) == 0x40, "HipplenBuilderStatusAsset__StatConfig.WarningValue offset mismatch");
UNITYSDK_DIAG_POP
