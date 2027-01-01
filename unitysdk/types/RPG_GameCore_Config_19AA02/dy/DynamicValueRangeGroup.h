#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_DYNAMICVALUERANGEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FFA80)
#define RPG_GAMECORE_DYNAMICVALUERANGEGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FF8D0)

namespace RPG::GameCore {
namespace offsets {
struct DynamicValueRangeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19008u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::size_t kField_ContextScope = 0x14u;
    static constexpr ::std::size_t kField_Ranges = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FFA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicValueRangeGroup_TypeDefinitionIndex = 19008u;
#pragma pack(push, 1)
class DynamicValueRangeGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StringHash Key; // 0x10
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x14
    ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>* Ranges; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUERANGEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUERANGEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValueRangeGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicValueRangeGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVALUERANGEGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicValueRangeGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVALUERANGEGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicValueRangeGroup) == 0x20, "DynamicValueRangeGroup size mismatch");
static_assert(offsetof(DynamicValueRangeGroup, Key) == 0x10, "DynamicValueRangeGroup.Key offset mismatch");
static_assert(offsetof(DynamicValueRangeGroup, ContextScope) == 0x14, "DynamicValueRangeGroup.ContextScope offset mismatch");
static_assert(offsetof(DynamicValueRangeGroup, Ranges) == 0x18, "DynamicValueRangeGroup.Ranges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
