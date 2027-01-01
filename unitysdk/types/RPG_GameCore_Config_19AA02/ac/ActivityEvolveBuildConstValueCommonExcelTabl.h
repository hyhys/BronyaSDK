#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FF680)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F3FF690)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_GETCONFIGVALUE_OFFSET UNITYSDK_OFFSET(0x1F3FF580)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEvolveBuildConstValueCommonExcelTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SeasonToPrefix = 0x5FCE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FF680u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F3FF690u;
    static constexpr ::std::uintptr_t kRva_GetConfigValue = 0x1F3FF580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEvolveBuildConstValueCommonExcelTable_TypeDefinitionIndex = 15986u;
#pragma pack(push, 1)
class ActivityEvolveBuildConstValueCommonExcelTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::EvolveBuildSeason, ::System::String*>** StaticGet_m_SeasonToPrefix() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::EvolveBuildSeason, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityEvolveBuildConstValueCommonExcelTable_TypeDefinitionIndex, 0x5FCE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F3FF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConfigValue = ::RPG::GameCore::DynamicValue* (*)(::System::String*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetConfigValue { static constexpr ::std::uintptr_t rva = 0x1F3FF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigValue"; using Fn = Fn_GetConfigValue; };
    static ::RPG::GameCore::DynamicValue* GetConfigValue(::System::String* a1, ::RPG::GameCore::EvolveBuildSeason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_GETCONFIGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicValue* (*)(::System::String*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDCONSTVALUECOMMONEXCELTABLE_GETCONFIGVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEvolveBuildConstValueCommonExcelTable) == 0x10, "ActivityEvolveBuildConstValueCommonExcelTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
