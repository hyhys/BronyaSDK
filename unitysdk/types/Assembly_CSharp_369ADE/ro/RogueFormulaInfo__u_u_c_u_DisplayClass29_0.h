#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF375970)
#define RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS29_0_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_0_OFFSET UNITYSDK_OFFSET(0xF375CB0)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaInfo__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70365u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_changedBuffCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF375970u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_0 = 0xF375CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaInfo__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 70365u;
#pragma pack(push, 1)
class RogueFormulaInfo__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* changedBuffCount; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF375970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF375CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedFormulasOnBuffChangeImpl>b__0"; using Fn = Fn_u_u_GetSortedFormulasOnBuffChangeImpl_b_u_0; };
    ::System::Int32 u_u_GetSortedFormulasOnBuffChangeImpl_b_u_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS29_0_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULAINFO_U_U_C_U_DISPLAYCLASS29_0_GETSORTEDFORMULASONBUFFCHANGEIMPL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaInfo__u_u_c_u_DisplayClass29_0) == 0x18, "RogueFormulaInfo__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(RogueFormulaInfo__u_u_c_u_DisplayClass29_0, changedBuffCount) == 0x10, "RogueFormulaInfo__u_u_c_u_DisplayClass29_0.changedBuffCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
