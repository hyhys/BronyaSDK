#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF372760)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_GETROGUEFORMULADATA_B_0_OFFSET UNITYSDK_OFFSET(0xF375D20)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_GETROGUEFORMULADATA_B_1_OFFSET UNITYSDK_OFFSET(0xF375D40)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaInfo__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70367u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_formulaID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF372760u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueFormulaData_b_u_0 = 0xF375D20u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueFormulaData_b_u_1 = 0xF375D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaInfo__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 70367u;
#pragma pack(push, 1)
class RogueFormulaInfo__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::UInt32 formulaID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF372760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRogueFormulaData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_GetRogueFormulaData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF375D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRogueFormulaData>b__0"; using Fn = Fn_m_GetRogueFormulaData_b_u_0; };
    ::System::Boolean m_GetRogueFormulaData_b_u_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_GETROGUEFORMULADATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_GETROGUEFORMULADATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRogueFormulaData_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_GetRogueFormulaData_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF375D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRogueFormulaData>b__1"; using Fn = Fn_m_GetRogueFormulaData_b_u_1; };
    ::System::Boolean m_GetRogueFormulaData_b_u_1(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_GETROGUEFORMULADATA_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS8_0_GETROGUEFORMULADATA_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaInfo__u_u_c_u_DisplayClass8_0) == 0x18, "RogueFormulaInfo__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(RogueFormulaInfo__u_u_c_u_DisplayClass8_0, formulaID) == 0x10, "RogueFormulaInfo__u_u_c_u_DisplayClass8_0.formulaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
