#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEA990)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_GET_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xDBEAB10)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_GET_BINDITEM_OFFSET UNITYSDK_OFFSET(0xDBEAB20)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceNodeVariantListControl__HFPNHKBKHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86982u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BindItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CreateItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEA990u;
    static constexpr ::std::uintptr_t kRva_get_CreateItem = 0xDBEAB10u;
    static constexpr ::std::uintptr_t kRva_get_BindItem = 0xDBEAB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceNodeVariantListControl__HFPNHKBKHDM_TypeDefinitionIndex = 86982u;
#pragma pack(push, 1)
class ChallengeTierceNodeVariantListControl__HFPNHKBKHDM : public ::Il2CppObject {
public:
    using LNNCGFJKDBE = ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE* m_BindItem_k_u_BackingField; // 0x10
    ::Il2CppObject* m_CreateItem_k_u_BackingField; // 0x18
    ::System::Int32 LINLNNHIBAK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppObject* a2, ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CreateItem = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateItem { static constexpr ::std::uintptr_t rva = 0xDBEAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateItem"; using Fn = Fn_get_CreateItem; };
    ::Il2CppObject* get_CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_GET_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_GET_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindItem = ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindItem { static constexpr ::std::uintptr_t rva = 0xDBEAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindItem"; using Fn = Fn_get_BindItem; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE* get_BindItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_GET_BINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM__LNNCGFJKDBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODEVARIANTLISTCONTROL_HFPNHKBKHDM_GET_BINDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceNodeVariantListControl__HFPNHKBKHDM) == 0x28, "ChallengeTierceNodeVariantListControl__HFPNHKBKHDM size mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__HFPNHKBKHDM, m_BindItem_k_u_BackingField) == 0x10, "ChallengeTierceNodeVariantListControl__HFPNHKBKHDM.m_BindItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__HFPNHKBKHDM, m_CreateItem_k_u_BackingField) == 0x18, "ChallengeTierceNodeVariantListControl__HFPNHKBKHDM.m_CreateItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceNodeVariantListControl__HFPNHKBKHDM, LINLNNHIBAK) == 0x20, "ChallengeTierceNodeVariantListControl__HFPNHKBKHDM.LINLNNHIBAK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
