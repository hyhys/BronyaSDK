#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DYNAMICJSONLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FBD80)
#define RPG_GAMECORE_DYNAMICJSONLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FBBF0)

namespace RPG::GameCore {
namespace offsets {
struct DynamicJsonList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Custom = 0x10u;
    static constexpr ::std::size_t kField_Key = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FBD80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FBBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicJsonList_TypeDefinitionIndex = 17082u;
#pragma pack(push, 1)
class DynamicJsonList : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Custom; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* Key; // 0x18
    ::Il2CppArray<::RPG::GameCore::DynamicJsonConfig*>* Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICJSONLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICJSONLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicJsonList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FBBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicJsonList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICJSONLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicJsonList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICJSONLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicJsonList) == 0x28, "DynamicJsonList size mismatch");
static_assert(offsetof(DynamicJsonList, Custom) == 0x10, "DynamicJsonList.Custom offset mismatch");
static_assert(offsetof(DynamicJsonList, Key) == 0x18, "DynamicJsonList.Key offset mismatch");
static_assert(offsetof(DynamicJsonList, Value) == 0x20, "DynamicJsonList.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
