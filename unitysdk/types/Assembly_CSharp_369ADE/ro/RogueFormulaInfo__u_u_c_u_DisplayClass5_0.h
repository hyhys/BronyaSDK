#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF372370)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS5_0_REMOVEFORMULAITEM_B_0_OFFSET UNITYSDK_OFFSET(0xF375CF0)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaInfo__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_formulaProto = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF372370u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFormulaItem_b_u_0 = 0xF375CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaInfo__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 70366u;
#pragma pack(push, 1)
class RogueFormulaInfo__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::LEJFIEPMMGG* formulaProto; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF372370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveFormulaItem_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_m_RemoveFormulaItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF375CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveFormulaItem>b__0"; using Fn = Fn_m_RemoveFormulaItem_b_u_0; };
    ::System::Boolean m_RemoveFormulaItem_b_u_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS5_0_REMOVEFORMULAITEM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS5_0_REMOVEFORMULAITEM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaInfo__u_u_c_u_DisplayClass5_0) == 0x18, "RogueFormulaInfo__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(RogueFormulaInfo__u_u_c_u_DisplayClass5_0, formulaProto) == 0x10, "RogueFormulaInfo__u_u_c_u_DisplayClass5_0.formulaProto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
