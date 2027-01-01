#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAHNGJAHJKI_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E541340)
#define PAHNGJAHJKI_U_U_C_U_DISPLAYCLASS25_0_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCRAFTINGCHIPPIECEAGGREGATORSUBJECT_REGISTER_B_0_OFFSET UNITYSDK_OFFSET(0x1E541CB0)

namespace offsets {
struct PAHNGJAHJKI__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43450u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_aggregator = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E541340u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_MechCraft_IMechCraftCraftingChipPieceAggregatorSubject_Register_b_u_0 = 0x1E541CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAHNGJAHJKI__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 43450u;
#pragma pack(push, 1)
class PAHNGJAHJKI__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::PAHNGJAHJKI* u_u_4_u_this; // 0x10
    ::CFGFAHEKNPD* aggregator; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E541340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAHNGJAHJKI_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAHNGJAHJKI_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RPG_Client_MechCraft_IMechCraftCraftingChipPieceAggregatorSubject_Register_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_MechCraft_IMechCraftCraftingChipPieceAggregatorSubject_Register_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E541CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.MechCraft.IMechCraftCraftingChipPieceAggregatorSubject.Register>b__0"; using Fn = Fn_m_RPG_Client_MechCraft_IMechCraftCraftingChipPieceAggregatorSubject_Register_b_u_0; };
    ::System::Void m_RPG_Client_MechCraft_IMechCraftCraftingChipPieceAggregatorSubject_Register_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAHNGJAHJKI_U_U_C_U_DISPLAYCLASS25_0_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCRAFTINGCHIPPIECEAGGREGATORSUBJECT_REGISTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAHNGJAHJKI_U_U_C_U_DISPLAYCLASS25_0_RPG_CLIENT_MECHCRAFT_IMECHCRAFTCRAFTINGCHIPPIECEAGGREGATORSUBJECT_REGISTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAHNGJAHJKI__u_u_c_u_DisplayClass25_0) == 0x20, "PAHNGJAHJKI__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(PAHNGJAHJKI__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x10, "PAHNGJAHJKI__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PAHNGJAHJKI__u_u_c_u_DisplayClass25_0, aggregator) == 0x18, "PAHNGJAHJKI__u_u_c_u_DisplayClass25_0.aggregator offset mismatch");
UNITYSDK_DIAG_POP
