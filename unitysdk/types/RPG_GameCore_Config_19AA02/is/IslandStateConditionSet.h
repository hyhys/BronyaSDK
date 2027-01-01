#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperationType.h"

#define RPG_GAMECORE_ISLANDSTATECONDITIONSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F87A6A0)
#define RPG_GAMECORE_ISLANDSTATECONDITIONSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F87A540)
#define RPG_GAMECORE_ISLANDSTATECONDITIONSET_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F87A6B0)

namespace RPG::GameCore {
namespace offsets {
struct IslandStateConditionSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F87A6A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F87A540u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F87A6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IslandStateConditionSet_TypeDefinitionIndex = 19949u;
#pragma pack(push, 1)
class IslandStateConditionSet : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::IslandStateSavedValueCondition*>* Conditions; // 0x10
    ::RPG::GameCore::LogicOperationType Operation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F87A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ISLANDSTATECONDITIONSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ISLANDSTATECONDITIONSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IslandStateConditionSet**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F87A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::IslandStateConditionSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ISLANDSTATECONDITIONSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IslandStateConditionSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ISLANDSTATECONDITIONSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::IslandStateConditionSet**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F87A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::IslandStateConditionSet** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ISLANDSTATECONDITIONSET_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::IslandStateConditionSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ISLANDSTATECONDITIONSET_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IslandStateConditionSet) == 0x20, "IslandStateConditionSet size mismatch");
static_assert(offsetof(IslandStateConditionSet, Conditions) == 0x10, "IslandStateConditionSet.Conditions offset mismatch");
static_assert(offsetof(IslandStateConditionSet, Operation) == 0x18, "IslandStateConditionSet.Operation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
