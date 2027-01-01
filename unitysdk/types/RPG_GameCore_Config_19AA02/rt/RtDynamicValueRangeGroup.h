#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_RTDYNAMICVALUERANGEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB16FC0)
#define RPG_GAMECORE_RTDYNAMICVALUERANGEGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB16DB0)

namespace RPG::GameCore {
namespace offsets {
struct RtDynamicValueRangeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18449u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_ContextScope = 0x14u;
    static constexpr ::std::size_t kField_OnChange = 0x18u;
    static constexpr ::std::size_t kField_Ranges = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB16FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB16DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDynamicValueRangeGroup_TypeDefinitionIndex = 18449u;
#pragma pack(push, 1)
class RtDynamicValueRangeGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StringHash Key; // 0x10
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x14
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x18
    ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>* Ranges; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB16FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDYNAMICVALUERANGEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDYNAMICVALUERANGEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDynamicValueRangeGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB16DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDynamicValueRangeGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDYNAMICVALUERANGEGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDynamicValueRangeGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDYNAMICVALUERANGEGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDynamicValueRangeGroup) == 0x28, "RtDynamicValueRangeGroup size mismatch");
static_assert(offsetof(RtDynamicValueRangeGroup, Key) == 0x10, "RtDynamicValueRangeGroup.Key offset mismatch");
static_assert(offsetof(RtDynamicValueRangeGroup, ContextScope) == 0x14, "RtDynamicValueRangeGroup.ContextScope offset mismatch");
static_assert(offsetof(RtDynamicValueRangeGroup, OnChange) == 0x18, "RtDynamicValueRangeGroup.OnChange offset mismatch");
static_assert(offsetof(RtDynamicValueRangeGroup, Ranges) == 0x20, "RtDynamicValueRangeGroup.Ranges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
