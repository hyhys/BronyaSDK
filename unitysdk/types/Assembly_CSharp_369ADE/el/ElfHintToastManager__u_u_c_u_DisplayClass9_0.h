#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE104D40)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS9_0_CHECKSHOPTRADEORDERHINTS_B_0_OFFSET UNITYSDK_OFFSET(0xE104D50)

namespace RPG::Client {
namespace offsets {
struct ElfHintToastManager__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66332u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_seen = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE104D40u;
    static constexpr ::std::uintptr_t kRva_u_u_CheckShopTradeOrderHints_b_u_0 = 0xE104D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHintToastManager__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 66332u;
#pragma pack(push, 1)
class ElfHintToastManager__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* seen; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE104D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CheckShopTradeOrderHints_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ElfTradeOrderData*, const ::MethodInfo*);
    struct Hook_u_u_CheckShopTradeOrderHints_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE104D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CheckShopTradeOrderHints>b__0"; using Fn = Fn_u_u_CheckShopTradeOrderHints_b_u_0; };
    ::System::Boolean u_u_CheckShopTradeOrderHints_b_u_0(::RPG::Client::ElfTradeOrderData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS9_0_CHECKSHOPTRADEORDERHINTS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ElfTradeOrderData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS9_0_CHECKSHOPTRADEORDERHINTS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHintToastManager__u_u_c_u_DisplayClass9_0) == 0x18, "ElfHintToastManager__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass9_0, seen) == 0x10, "ElfHintToastManager__u_u_c_u_DisplayClass9_0.seen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
