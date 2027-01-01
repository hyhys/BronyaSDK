#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLPAGE_OFFSET UNITYSDK_OFFSET(0xDB29790)
#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLDETAILPAGE_OFFSET UNITYSDK_OFFSET(0xDB298F0)
#define RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLHISTORYPAGE_OFFSET UNITYSDK_OFFSET(0xDB29CA0)

namespace RPG::Client::BlindBox::Pool::Ui {
namespace offsets {
struct BlindBoxPoolPages_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ShowBlindBoxPoolPage = 0xDB29790u;
    static constexpr ::std::uintptr_t kRva_ShowBlindBoxPoolDetailPage = 0xDB298F0u;
    static constexpr ::std::uintptr_t kRva_ShowBlindBoxPoolHistoryPage = 0xDB29CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolPages_TypeDefinitionIndex = 78534u;
#pragma pack(push, 1)
class BlindBoxPoolPages : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BlindBox::Pool::Ui::BlindBoxPoolPages__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::BlindBox::Pool::Ui::BlindBoxPoolPages__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ShowBlindBoxPoolPage = ::System::Void (*)(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowBlindBoxPoolPage { static constexpr ::std::uintptr_t rva = 0xDB29790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBlindBoxPoolPage"; using Fn = Fn_ShowBlindBoxPoolPage; };
    static ::System::Void ShowBlindBoxPoolPage(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowBlindBoxPoolDetailPage = ::System::Void (*)(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule*, ::System::UInt32, ::RPG::Client::BlindBox::Pool::IPoolContentEntry*, const ::MethodInfo*);
    struct Hook_ShowBlindBoxPoolDetailPage { static constexpr ::std::uintptr_t rva = 0xDB298F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBlindBoxPoolDetailPage"; using Fn = Fn_ShowBlindBoxPoolDetailPage; };
    static ::System::Void ShowBlindBoxPoolDetailPage(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* a1, ::System::UInt32 a2, ::RPG::Client::BlindBox::Pool::IPoolContentEntry* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLDETAILPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule*, ::System::UInt32, ::RPG::Client::BlindBox::Pool::IPoolContentEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLDETAILPAGE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowBlindBoxPoolHistoryPage = ::System::Void (*)(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowBlindBoxPoolHistoryPage { static constexpr ::std::uintptr_t rva = 0xDB29CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBlindBoxPoolHistoryPage"; using Fn = Fn_ShowBlindBoxPoolHistoryPage; };
    static ::System::Void ShowBlindBoxPoolHistoryPage(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLHISTORYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlindBox::Pool::BlindBoxPoolModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_UI_BLINDBOXPOOLPAGES_SHOWBLINDBOXPOOLHISTORYPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolPages) == 0x10, "BlindBoxPoolPages size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool::Ui
