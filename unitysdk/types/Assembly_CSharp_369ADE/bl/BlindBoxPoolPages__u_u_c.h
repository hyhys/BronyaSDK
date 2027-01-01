#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB29EA0)
#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB29EE0)
#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_SHOWBLINDBOXPOOLDETAILPAGE_B_1_1_OFFSET UNITYSDK_OFFSET(0xDB29EF0)

namespace RPG::Client::BlindBox::Pool::Ui {
namespace offsets {
struct BlindBoxPoolPages__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78535u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BB40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x6BB48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB29EA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB29EE0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBlindBoxPoolDetailPage_b_u_1_1 = 0xDB29EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolPages__u_u_c_TypeDefinitionIndex = 78535u;
#pragma pack(push, 1)
class BlindBoxPoolPages__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BlindBox::Pool::Ui::BlindBoxPoolPages__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BlindBox::Pool::Ui::BlindBoxPoolPages__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxPoolPages__u_u_c_TypeDefinitionIndex, 0x6BB40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxPoolPages__u_u_c_TypeDefinitionIndex, 0x6BB48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB29EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB29EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBlindBoxPoolDetailPage_b_u_1_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_ShowBlindBoxPoolDetailPage_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xDB29EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBlindBoxPoolDetailPage>b__1_1"; using Fn = Fn_m_ShowBlindBoxPoolDetailPage_b_u_1_1; };
    ::System::Void m_ShowBlindBoxPoolDetailPage_b_u_1_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_SHOWBLINDBOXPOOLDETAILPAGE_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_U_U_C_SHOWBLINDBOXPOOLDETAILPAGE_B_1_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolPages__u_u_c) == 0x10, "BlindBoxPoolPages__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool::Ui
