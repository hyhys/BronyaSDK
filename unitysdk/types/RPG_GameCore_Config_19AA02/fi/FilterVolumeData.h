#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/op/OpenWorldFilterVolumeType.h"

#define RPG_GAMECORE_FILTERVOLUMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F748C80)
#define RPG_GAMECORE_FILTERVOLUMEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F748A90)

namespace RPG::GameCore {
namespace offsets {
struct FilterVolumeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FilterVolumeType = 0x10u;
    static constexpr ::std::size_t kField_Grass = 0x14u;
    static constexpr ::std::size_t kField_BlockAndItem = 0x15u;
    static constexpr ::std::size_t kField_BlockAlias = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F748C80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F748A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FilterVolumeData_TypeDefinitionIndex = 19968u;
#pragma pack(push, 1)
class FilterVolumeData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::OpenWorldFilterVolumeType FilterVolumeType; // 0x10
    ::System::Boolean Grass; // 0x14
    ::System::Boolean BlockAndItem; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::Il2CppArray<::System::String*>* BlockAlias; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F748C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FILTERVOLUMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FILTERVOLUMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilterVolumeData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F748A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FilterVolumeData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FILTERVOLUMEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilterVolumeData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FILTERVOLUMEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FilterVolumeData) == 0x20, "FilterVolumeData size mismatch");
static_assert(offsetof(FilterVolumeData, FilterVolumeType) == 0x10, "FilterVolumeData.FilterVolumeType offset mismatch");
static_assert(offsetof(FilterVolumeData, Grass) == 0x14, "FilterVolumeData.Grass offset mismatch");
static_assert(offsetof(FilterVolumeData, BlockAndItem) == 0x15, "FilterVolumeData.BlockAndItem offset mismatch");
static_assert(offsetof(FilterVolumeData, BlockAlias) == 0x18, "FilterVolumeData.BlockAlias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
