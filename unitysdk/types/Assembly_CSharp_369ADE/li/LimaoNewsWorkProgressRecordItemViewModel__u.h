#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D0AB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xE7D0C60)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85137u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_windowService = 0x10u;
    static constexpr ::std::size_t kField_viewModel = 0x18u;
    static constexpr ::std::size_t kField_entityTrackService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D0AB0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xE7D0C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 85137u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsWindowService* windowService; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressRecordItemViewModel* viewModel; // 0x18
    ::RPG::Client::LimaoNews::LimaoNewsEntityTrackService* entityTrackService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7D0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSRECORDITEMVIEWMODEL_U_U_C_U_DISPLAYCLASS0_0_CREATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0) == 0x28, "LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0, windowService) == 0x10, "LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0.windowService offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0, viewModel) == 0x18, "LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0.viewModel offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0, entityTrackService) == 0x20, "LimaoNewsWorkProgressRecordItemViewModel__u_u_c_u_DisplayClass0_0.entityTrackService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
