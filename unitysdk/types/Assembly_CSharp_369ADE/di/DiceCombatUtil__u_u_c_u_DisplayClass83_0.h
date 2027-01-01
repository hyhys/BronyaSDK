#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS83_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDEFB070)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS83_0_GETGLOSSARYDATASBYIDLIST_B_0_OFFSET UNITYSDK_OFFSET(0xDEFDE30)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUtil__u_u_c_u_DisplayClass83_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79676u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectedIDSet = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEFB070u;
    static constexpr ::std::uintptr_t kRva_m_GetGlossaryDatasByIDList_b_u_0 = 0xDEFDE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUtil__u_u_c_u_DisplayClass83_0_TypeDefinitionIndex = 79676u;
#pragma pack(push, 1)
class DiceCombatUtil__u_u_c_u_DisplayClass83_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* selectedIDSet; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEFB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS83_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS83_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGlossaryDatasByIDList_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatGlossaryTermData*, ::RPG::Client::DiceCombat::DiceCombatGlossaryTermData*, const ::MethodInfo*);
    struct Hook_m_GetGlossaryDatasByIDList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDEFDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGlossaryDatasByIDList>b__0"; using Fn = Fn_m_GetGlossaryDatasByIDList_b_u_0; };
    ::System::Int32 m_GetGlossaryDatasByIDList_b_u_0(::RPG::Client::DiceCombat::DiceCombatGlossaryTermData* a1, ::RPG::Client::DiceCombat::DiceCombatGlossaryTermData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS83_0_GETGLOSSARYDATASBYIDLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DiceCombat::DiceCombatGlossaryTermData*, ::RPG::Client::DiceCombat::DiceCombatGlossaryTermData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUTIL_U_U_C_U_DISPLAYCLASS83_0_GETGLOSSARYDATASBYIDLIST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUtil__u_u_c_u_DisplayClass83_0) == 0x18, "DiceCombatUtil__u_u_c_u_DisplayClass83_0 size mismatch");
static_assert(offsetof(DiceCombatUtil__u_u_c_u_DisplayClass83_0, selectedIDSet) == 0x10, "DiceCombatUtil__u_u_c_u_DisplayClass83_0.selectedIDSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
