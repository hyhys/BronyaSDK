#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDB45AA0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDB45AE0)
#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_GET_VALIDDAYOPTIONS_B_4_0_OFFSET UNITYSDK_OFFSET(0xDB45AF0)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePublishOrderInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78463u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C280u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x6C288u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDB45AA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB45AE0u;
    static constexpr ::std::uintptr_t kRva__get_u_ValidDayOptions_b_u_4_0 = 0xDB45AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradePublishOrderInfo__u_u_c_TypeDefinitionIndex = 78463u;
#pragma pack(push, 1)
class BlindBoxTradePublishOrderInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradePublishOrderInfo__u_u_c_TypeDefinitionIndex, 0x6C280u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BlindBoxTradePublishOrderInfo__u_u_c_TypeDefinitionIndex, 0x6C288u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDB45AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB45AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_ValidDayOptions_b_u_4_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook__get_u_ValidDayOptions_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDB45AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__ValidDayOptions>b__4_0"; using Fn = Fn__get_u_ValidDayOptions_b_u_4_0; };
    ::System::UInt32 _get_u_ValidDayOptions_b_u_4_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_GET_VALIDDAYOPTIONS_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_U_U_C_GET_VALIDDAYOPTIONS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradePublishOrderInfo__u_u_c) == 0x10, "BlindBoxTradePublishOrderInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
