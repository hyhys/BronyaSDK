#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_RELICLEVELUPBEFOREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF297750)
#define RPG_CLIENT_RELICLEVELUPBEFOREDATA_COPYTO_OFFSET UNITYSDK_OFFSET(0xF2978A0)

namespace RPG::Client {
namespace offsets {
struct RelicLevelUpBeforeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubAffixPropertyValueBefore = 0x10u;
    static constexpr ::std::size_t kField_LevelBefore = 0x18u;
    static constexpr ::std::size_t kField_ExpBefore = 0x1Cu;
    static constexpr ::std::size_t kField_MainAffixPropertyValueBefore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF297750u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xF2978A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicLevelUpBeforeData_TypeDefinitionIndex = 70027u;
#pragma pack(push, 1)
class RelicLevelUpBeforeData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* SubAffixPropertyValueBefore; // 0x10
    ::System::UInt32 LevelBefore; // 0x18
    ::System::UInt32 ExpBefore; // 0x1C
    ::RPG::GameCore::FixPoint MainAffixPropertyValueBefore; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF297750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICLEVELUPBEFOREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICLEVELUPBEFOREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::Client::RelicLevelUpBeforeData*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xF2978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::Client::RelicLevelUpBeforeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICLEVELUPBEFOREDATA_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicLevelUpBeforeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICLEVELUPBEFOREDATA_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicLevelUpBeforeData) == 0x28, "RelicLevelUpBeforeData size mismatch");
static_assert(offsetof(RelicLevelUpBeforeData, SubAffixPropertyValueBefore) == 0x10, "RelicLevelUpBeforeData.SubAffixPropertyValueBefore offset mismatch");
static_assert(offsetof(RelicLevelUpBeforeData, LevelBefore) == 0x18, "RelicLevelUpBeforeData.LevelBefore offset mismatch");
static_assert(offsetof(RelicLevelUpBeforeData, ExpBefore) == 0x1C, "RelicLevelUpBeforeData.ExpBefore offset mismatch");
static_assert(offsetof(RelicLevelUpBeforeData, MainAffixPropertyValueBefore) == 0x20, "RelicLevelUpBeforeData.MainAffixPropertyValueBefore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
