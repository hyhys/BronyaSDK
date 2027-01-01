#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOMPOSEMODULE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE75CF20)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_U_U_C_U_DISPLAYCLASS31_0_REFRESHUNLOCKMAINTYPEVIEWED_B_0_OFFSET UNITYSDK_OFFSET(0xE75D1B0)

namespace RPG::Client {
namespace offsets {
struct ItemComposeModule__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68878u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typeID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE75CF20u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshUnlockMainTypeViewed_b_u_0 = 0xE75D1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeModule__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 68878u;
#pragma pack(push, 1)
class ItemComposeModule__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::System::UInt32 typeID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE75CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshUnlockMainTypeViewed_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_RefreshUnlockMainTypeViewed_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE75D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshUnlockMainTypeViewed>b__0"; using Fn = Fn_u_u_RefreshUnlockMainTypeViewed_b_u_0; };
    ::System::Boolean u_u_RefreshUnlockMainTypeViewed_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_U_U_C_U_DISPLAYCLASS31_0_REFRESHUNLOCKMAINTYPEVIEWED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_U_U_C_U_DISPLAYCLASS31_0_REFRESHUNLOCKMAINTYPEVIEWED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeModule__u_u_c_u_DisplayClass31_0) == 0x18, "ItemComposeModule__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(ItemComposeModule__u_u_c_u_DisplayClass31_0, typeID) == 0x10, "ItemComposeModule__u_u_c_u_DisplayClass31_0.typeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
