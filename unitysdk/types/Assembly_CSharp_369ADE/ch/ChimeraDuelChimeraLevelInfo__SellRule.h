#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBD4B0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_CREATEWITHCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xDDBC120)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_GETSELLPRICEFORLEVEL_OFFSET UNITYSDK_OFFSET(0xDDBD620)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraLevelInfo__SellRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SellPriceAtLevel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBD4B0u;
    static constexpr ::std::uintptr_t kRva_CreateWithConstValues = 0xDDBC120u;
    static constexpr ::std::uintptr_t kRva_GetSellPriceForLevel = 0xDDBD620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraLevelInfo__SellRule_TypeDefinitionIndex = 65975u;
#pragma pack(push, 1)
class ChimeraDuelChimeraLevelInfo__SellRule : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule__u_u_c;
    ::Il2CppList<::System::Int32>* m_SellPriceAtLevel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::Int32, ::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateWithConstValues = ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateWithConstValues { static constexpr ::std::uintptr_t rva = 0xDDBC120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithConstValues"; using Fn = Fn_CreateWithConstValues; };
    static ::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* CreateWithConstValues(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_CREATEWITHCONSTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__SellRule* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_CREATEWITHCONSTVALUES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSellPriceForLevel = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSellPriceForLevel { static constexpr ::std::uintptr_t rva = 0xDDBD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSellPriceForLevel"; using Fn = Fn_GetSellPriceForLevel; };
    ::System::Int32 GetSellPriceForLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_GETSELLPRICEFORLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_SELLRULE_GETSELLPRICEFORLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraLevelInfo__SellRule) == 0x18, "ChimeraDuelChimeraLevelInfo__SellRule size mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo__SellRule, m_SellPriceAtLevel) == 0x10, "ChimeraDuelChimeraLevelInfo__SellRule.m_SellPriceAtLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
