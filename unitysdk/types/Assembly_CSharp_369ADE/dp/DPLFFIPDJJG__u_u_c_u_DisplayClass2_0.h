#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPLFFIPDJJG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x144EA630)
#define DPLFFIPDJJG_U_U_C_U_DISPLAYCLASS2_0_LOADCHATCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0x144EB510)

namespace offsets {
struct DPLFFIPDJJG__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60662u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_npcInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EA630u;
    static constexpr ::std::uintptr_t kRva_m_LoadChatConfig_b_u_0 = 0x144EB510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPLFFIPDJJG__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 60662u;
#pragma pack(push, 1)
class DPLFFIPDJJG__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::MunicipalChatNPCInfo* npcInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLFFIPDJJG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLFFIPDJJG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadChatConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::MunicipalChatEntityInfo*, const ::MethodInfo*);
    struct Hook_m_LoadChatConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0x144EB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadChatConfig>b__0"; using Fn = Fn_m_LoadChatConfig_b_u_0; };
    ::System::Boolean m_LoadChatConfig_b_u_0(::RPG::GameCore::MunicipalChatEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPLFFIPDJJG_U_U_C_U_DISPLAYCLASS2_0_LOADCHATCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MunicipalChatEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPLFFIPDJJG_U_U_C_U_DISPLAYCLASS2_0_LOADCHATCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPLFFIPDJJG__u_u_c_u_DisplayClass2_0) == 0x18, "DPLFFIPDJJG__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(DPLFFIPDJJG__u_u_c_u_DisplayClass2_0, npcInfo) == 0x10, "DPLFFIPDJJG__u_u_c_u_DisplayClass2_0.npcInfo offset mismatch");
UNITYSDK_DIAG_POP
