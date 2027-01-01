#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUBLEVELGRAPHDYNAMICSTRINGOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC88D50)
#define RPG_GAMECORE_SUBLEVELGRAPHDYNAMICSTRINGOVERRIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC88C40)

namespace RPG::GameCore {
namespace offsets {
struct SubLevelGraphDynamicStringOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC88D50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC88C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubLevelGraphDynamicStringOverride_TypeDefinitionIndex = 21701u;
#pragma pack(push, 1)
class SubLevelGraphDynamicStringOverride : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::DynamicString* Value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC88D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBLEVELGRAPHDYNAMICSTRINGOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBLEVELGRAPHDYNAMICSTRINGOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubLevelGraphDynamicStringOverride**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC88C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubLevelGraphDynamicStringOverride** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBLEVELGRAPHDYNAMICSTRINGOVERRIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubLevelGraphDynamicStringOverride**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBLEVELGRAPHDYNAMICSTRINGOVERRIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubLevelGraphDynamicStringOverride) == 0x20, "SubLevelGraphDynamicStringOverride size mismatch");
static_assert(offsetof(SubLevelGraphDynamicStringOverride, Name) == 0x10, "SubLevelGraphDynamicStringOverride.Name offset mismatch");
static_assert(offsetof(SubLevelGraphDynamicStringOverride, Value) == 0x18, "SubLevelGraphDynamicStringOverride.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
