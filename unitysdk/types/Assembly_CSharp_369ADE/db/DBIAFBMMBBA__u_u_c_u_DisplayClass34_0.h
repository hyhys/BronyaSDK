#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBIAFBMMBBA_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D6D40)
#define DBIAFBMMBBA_U_U_C_U_DISPLAYCLASS34_0_RPG_CLIENT_MECHCRAFT_VIEWMODEL_CRAFTPROGRESSATTRPIPELINE_IMECHCRAFTPERFOUTPUT_PLAYTARGETREACHING_B_0_OFFSET UNITYSDK_OFFSET(0xF5D7150)

namespace offsets {
struct DBIAFBMMBBA__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84244u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D6D40u;
    static constexpr ::std::uintptr_t kRva_m_RPG_Client_MechCraft_ViewModel_CraftProgressAttrPipeline_IMechCraftPerfOutput_PlayTargetReaching_b_u_0 = 0xF5D7150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBIAFBMMBBA__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 84244u;
#pragma pack(push, 1)
class DBIAFBMMBBA__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::System::Action* cancel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RPG_Client_MechCraft_ViewModel_CraftProgressAttrPipeline_IMechCraftPerfOutput_PlayTargetReaching_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RPG_Client_MechCraft_ViewModel_CraftProgressAttrPipeline_IMechCraftPerfOutput_PlayTargetReaching_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5D7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RPG.Client.MechCraft.ViewModel.CraftProgressAttrPipeline.IMechCraftPerfOutput.PlayTargetReaching>b__0"; using Fn = Fn_m_RPG_Client_MechCraft_ViewModel_CraftProgressAttrPipeline_IMechCraftPerfOutput_PlayTargetReaching_b_u_0; };
    ::System::Void m_RPG_Client_MechCraft_ViewModel_CraftProgressAttrPipeline_IMechCraftPerfOutput_PlayTargetReaching_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_U_U_C_U_DISPLAYCLASS34_0_RPG_CLIENT_MECHCRAFT_VIEWMODEL_CRAFTPROGRESSATTRPIPELINE_IMECHCRAFTPERFOUTPUT_PLAYTARGETREACHING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_U_U_C_U_DISPLAYCLASS34_0_RPG_CLIENT_MECHCRAFT_VIEWMODEL_CRAFTPROGRESSATTRPIPELINE_IMECHCRAFTPERFOUTPUT_PLAYTARGETREACHING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBIAFBMMBBA__u_u_c_u_DisplayClass34_0) == 0x18, "DBIAFBMMBBA__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(DBIAFBMMBBA__u_u_c_u_DisplayClass34_0, cancel) == 0x10, "DBIAFBMMBBA__u_u_c_u_DisplayClass34_0.cancel offset mismatch");
UNITYSDK_DIAG_POP
