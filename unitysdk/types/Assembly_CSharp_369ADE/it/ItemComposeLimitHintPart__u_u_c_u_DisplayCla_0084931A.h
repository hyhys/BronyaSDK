#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE758480)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS17_0_SETUPLISTENEROFHINTTOCHECK_B_0_OFFSET UNITYSDK_OFFSET(0xE758580)

namespace RPG::Client {
namespace offsets {
struct ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68874u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_composeID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE758480u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupListenerOfHintToCheck_b_u_0 = 0xE758580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 68874u;
#pragma pack(push, 1)
class ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ItemComposeLimitHintPart* u_u_4_u_this; // 0x10
    ::System::UInt32 composeID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE758480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupListenerOfHintToCheck_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetupListenerOfHintToCheck_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE758580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupListenerOfHintToCheck>b__0"; using Fn = Fn_u_u_SetupListenerOfHintToCheck_b_u_0; };
    ::System::Void u_u_SetupListenerOfHintToCheck_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS17_0_SETUPLISTENEROFHINTTOCHECK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS17_0_SETUPLISTENEROFHINTTOCHECK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0) == 0x20, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x10, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0, composeID) == 0x18, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass17_0.composeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
