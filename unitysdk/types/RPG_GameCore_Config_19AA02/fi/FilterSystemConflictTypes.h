#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FILTERSYSTEMCONFLICTTYPES_CTOR_OFFSET UNITYSDK_OFFSET(0x1F748A80)
#define RPG_GAMECORE_FILTERSYSTEMCONFLICTTYPES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7489C0)

namespace RPG::GameCore {
namespace offsets {
struct FilterSystemConflictTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17093u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConflictTypeList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F748A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7489C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FilterSystemConflictTypes_TypeDefinitionIndex = 17093u;
#pragma pack(push, 1)
class FilterSystemConflictTypes : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PPEffectFilterType>* ConflictTypeList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F748A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FILTERSYSTEMCONFLICTTYPES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FILTERSYSTEMCONFLICTTYPES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilterSystemConflictTypes**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7489C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FilterSystemConflictTypes** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FILTERSYSTEMCONFLICTTYPES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FilterSystemConflictTypes**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FILTERSYSTEMCONFLICTTYPES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FilterSystemConflictTypes) == 0x18, "FilterSystemConflictTypes size mismatch");
static_assert(offsetof(FilterSystemConflictTypes, ConflictTypeList) == 0x10, "FilterSystemConflictTypes.ConflictTypeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
