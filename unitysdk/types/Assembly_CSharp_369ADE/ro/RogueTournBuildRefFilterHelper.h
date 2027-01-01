#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_FILTER_OFFSET UNITYSDK_OFFSET(0xF3ED180)
#define RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_ISMATCHANYAVATAR_OFFSET UNITYSDK_OFFSET(0xF3ED5C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_ISMATCHANYFORMULA_OFFSET UNITYSDK_OFFSET(0xF3EE0F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefFilterHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Filter = 0xF3ED180u;
    static constexpr ::std::uintptr_t kRva_m_IsMatchAnyAvatar = 0xF3ED5C0u;
    static constexpr ::std::uintptr_t kRva_m_IsMatchAnyFormula = 0xF3EE0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefFilterHelper_TypeDefinitionIndex = 70670u;
#pragma pack(push, 1)
class RogueTournBuildRefFilterHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Filter = ::Il2CppList<::RPG::Client::IRogueTournBuildRefDataItem*>* (*)(::Il2CppList<::RPG::Client::IRogueTournBuildRefDataItem*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0xF3ED180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    static ::Il2CppList<::RPG::Client::IRogueTournBuildRefDataItem*>* Filter(::Il2CppList<::RPG::Client::IRogueTournBuildRefDataItem*>* a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournBuildRefDataItem*>* (*)(::Il2CppList<::RPG::Client::IRogueTournBuildRefDataItem*>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_FILTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsMatchAnyAvatar = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsMatchAnyAvatar { static constexpr ::std::uintptr_t rva = 0xF3ED5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatchAnyAvatar"; using Fn = Fn_m_IsMatchAnyAvatar; };
    static ::System::Boolean m_IsMatchAnyAvatar(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_ISMATCHANYAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_ISMATCHANYAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsMatchAnyFormula = ::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsMatchAnyFormula { static constexpr ::std::uintptr_t rva = 0xF3EE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMatchAnyFormula"; using Fn = Fn_m_IsMatchAnyFormula; };
    static ::System::Boolean m_IsMatchAnyFormula(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_ISMATCHANYFORMULA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournBuildRefDataItem*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFFILTERHELPER_ISMATCHANYFORMULA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefFilterHelper) == 0x10, "RogueTournBuildRefFilterHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
