#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE25F950)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_GETPAGEENTERCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xE25FDE0)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardViewModel__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85499u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jsonPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25F950u;
    static constexpr ::std::uintptr_t kRva_m_GetPageEnterCallback_b_u_0 = 0xE25FDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardViewModel__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 85499u;
#pragma pack(push, 1)
class CaseBoardViewModel__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::String* jsonPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPageEnterCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPageEnterCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE25FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPageEnterCallback>b__0"; using Fn = Fn_m_GetPageEnterCallback_b_u_0; };
    ::System::Void m_GetPageEnterCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_GETPAGEENTERCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_U_U_C_U_DISPLAYCLASS12_0_GETPAGEENTERCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardViewModel__u_u_c_u_DisplayClass12_0) == 0x18, "CaseBoardViewModel__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(CaseBoardViewModel__u_u_c_u_DisplayClass12_0, jsonPath) == 0x10, "CaseBoardViewModel__u_u_c_u_DisplayClass12_0.jsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
