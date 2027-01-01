#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SAVEDVALUEDIMENSIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB41F20)
#define RPG_GAMECORE_SAVEDVALUEDIMENSIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB41D50)

namespace RPG::GameCore {
namespace offsets {
struct SavedValueDimensionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18134u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsExclusiveSaved = 0x10u;
    static constexpr ::std::size_t kField_IsNeedMergeBack = 0x11u;
    static constexpr ::std::size_t kField_RelatedContentID = 0x14u;
    static constexpr ::std::size_t kField_RelatedContentDimensionID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB41F20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB41D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SavedValueDimensionConfig_TypeDefinitionIndex = 18134u;
#pragma pack(push, 1)
class SavedValueDimensionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsExclusiveSaved; // 0x10
    ::System::Boolean IsNeedMergeBack; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 RelatedContentID; // 0x14
    ::System::UInt32 RelatedContentDimensionID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB41F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SAVEDVALUEDIMENSIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SAVEDVALUEDIMENSIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SavedValueDimensionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB41D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SavedValueDimensionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SAVEDVALUEDIMENSIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SavedValueDimensionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SAVEDVALUEDIMENSIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SavedValueDimensionConfig) == 0x20, "SavedValueDimensionConfig size mismatch");
static_assert(offsetof(SavedValueDimensionConfig, IsExclusiveSaved) == 0x10, "SavedValueDimensionConfig.IsExclusiveSaved offset mismatch");
static_assert(offsetof(SavedValueDimensionConfig, IsNeedMergeBack) == 0x11, "SavedValueDimensionConfig.IsNeedMergeBack offset mismatch");
static_assert(offsetof(SavedValueDimensionConfig, RelatedContentID) == 0x14, "SavedValueDimensionConfig.RelatedContentID offset mismatch");
static_assert(offsetof(SavedValueDimensionConfig, RelatedContentDimensionID) == 0x18, "SavedValueDimensionConfig.RelatedContentDimensionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
