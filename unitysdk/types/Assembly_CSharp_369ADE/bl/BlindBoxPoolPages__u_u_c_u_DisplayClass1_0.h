#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB29C90)
#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_SHOWBLINDBOXPOOLDETAILPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xDB29F60)
#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_SHOWBLINDBOXPOOLDETAILPAGE_B_2_OFFSET UNITYSDK_OFFSET(0xDB2A180)

namespace RPG::Client::BlindBox::Pool::Ui {
namespace offsets {
struct BlindBoxPoolPages__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78536u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frameCapture = 0x10u;
    static constexpr ::std::size_t kField_module_ = 0x18u;
    static constexpr ::std::size_t kField_targetEntry = 0x20u;
    static constexpr ::std::size_t kField_poolId = 0x28u;
    static constexpr ::std::size_t kField_blockId = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB29C90u;
    static constexpr ::std::uintptr_t kRva_m_ShowBlindBoxPoolDetailPage_b_u_0 = 0xDB29F60u;
    static constexpr ::std::uintptr_t kRva_m_ShowBlindBoxPoolDetailPage_b_u_2 = 0xDB2A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolPages__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 78536u;
#pragma pack(push, 1)
class BlindBoxPoolPages__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UIFrameCapture* frameCapture; // 0x10
    ::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* module_; // 0x18
    ::RPG::Client::BlindBox::Pool::IPoolContentEntry* targetEntry; // 0x20
    ::System::UInt32 poolId; // 0x28
    ::System::UInt32 blockId; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB29C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBlindBoxPoolDetailPage_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_m_ShowBlindBoxPoolDetailPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDB29F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBlindBoxPoolDetailPage>b__0"; using Fn = Fn_m_ShowBlindBoxPoolDetailPage_b_u_0; };
    ::System::Void m_ShowBlindBoxPoolDetailPage_b_u_0(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_SHOWBLINDBOXPOOLDETAILPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_SHOWBLINDBOXPOOLDETAILPAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBlindBoxPoolDetailPage_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBlindBoxPoolDetailPage_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDB2A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBlindBoxPoolDetailPage>b__2"; using Fn = Fn_m_ShowBlindBoxPoolDetailPage_b_u_2; };
    ::System::Void m_ShowBlindBoxPoolDetailPage_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_SHOWBLINDBOXPOOLDETAILPAGE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_U_DISPLAYCLASS1_0_SHOWBLINDBOXPOOLDETAILPAGE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolPages__u_u_c_u_DisplayClass1_0) == 0x30, "BlindBoxPoolPages__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(BlindBoxPoolPages__u_u_c_u_DisplayClass1_0, frameCapture) == 0x10, "BlindBoxPoolPages__u_u_c_u_DisplayClass1_0.frameCapture offset mismatch");
static_assert(offsetof(BlindBoxPoolPages__u_u_c_u_DisplayClass1_0, module_) == 0x18, "BlindBoxPoolPages__u_u_c_u_DisplayClass1_0.module_ offset mismatch");
static_assert(offsetof(BlindBoxPoolPages__u_u_c_u_DisplayClass1_0, targetEntry) == 0x20, "BlindBoxPoolPages__u_u_c_u_DisplayClass1_0.targetEntry offset mismatch");
static_assert(offsetof(BlindBoxPoolPages__u_u_c_u_DisplayClass1_0, poolId) == 0x28, "BlindBoxPoolPages__u_u_c_u_DisplayClass1_0.poolId offset mismatch");
static_assert(offsetof(BlindBoxPoolPages__u_u_c_u_DisplayClass1_0, blockId) == 0x2C, "BlindBoxPoolPages__u_u_c_u_DisplayClass1_0.blockId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool::Ui
