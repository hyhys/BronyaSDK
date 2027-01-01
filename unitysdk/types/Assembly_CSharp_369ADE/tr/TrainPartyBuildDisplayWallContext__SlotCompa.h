#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SLOTCOMPARERSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF737B30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SLOTCOMPARERSELECTOR_GETCOMPARER_OFFSET UNITYSDK_OFFSET(0xF7378C0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDisplayWallContext__SlotComparerSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77683u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComparerMap = 0x10u;
    static constexpr ::std::size_t kField_m_DefaultComparer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF737B30u;
    static constexpr ::std::uintptr_t kRva_GetComparer = 0xF7378C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDisplayWallContext__SlotComparerSelector_TypeDefinitionIndex = 77683u;
#pragma pack(push, 1)
class TrainPartyBuildDisplayWallContext__SlotComparerSelector : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__SlotComparerSelector__u_u_O;
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* m_ComparerMap; // 0x10
    ::Il2CppObject* m_DefaultComparer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF737B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SLOTCOMPARERSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SLOTCOMPARERSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComparer = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComparer { static constexpr ::std::uintptr_t rva = 0xF7378C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComparer"; using Fn = Fn_GetComparer; };
    ::Il2CppObject* GetComparer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SLOTCOMPARERSELECTOR_GETCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SLOTCOMPARERSELECTOR_GETCOMPARER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDisplayWallContext__SlotComparerSelector) == 0x20, "TrainPartyBuildDisplayWallContext__SlotComparerSelector size mismatch");
static_assert(offsetof(TrainPartyBuildDisplayWallContext__SlotComparerSelector, m_ComparerMap) == 0x10, "TrainPartyBuildDisplayWallContext__SlotComparerSelector.m_ComparerMap offset mismatch");
static_assert(offsetof(TrainPartyBuildDisplayWallContext__SlotComparerSelector, m_DefaultComparer) == 0x18, "TrainPartyBuildDisplayWallContext__SlotComparerSelector.m_DefaultComparer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
