#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDC320)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_EXCHANGEGOOGLESTOREITEMINFO_B_3_OFFSET UNITYSDK_OFFSET(0x1DEDC330)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8812u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_map = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEDC320u;
    static constexpr ::std::uintptr_t kRva_m_ExchangeGoogleStoreItemInfo_b_u_3 = 0x1DEDC330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1_TypeDefinitionIndex = 8812u;
#pragma pack(push, 1)
class GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* map; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEDC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExchangeGoogleStoreItemInfo_b_u_3 = ::MiHoYo::SDK::PC::OS::ProductData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ExchangeGoogleStoreItemInfo_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DEDC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExchangeGoogleStoreItemInfo>b__3"; using Fn = Fn_m_ExchangeGoogleStoreItemInfo_b_u_3; };
    ::MiHoYo::SDK::PC::OS::ProductData* m_ExchangeGoogleStoreItemInfo_b_u_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_EXCHANGEGOOGLESTOREITEMINFO_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::ProductData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_EXCHANGEGOOGLESTOREITEMINFO_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1) == 0x18, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1 size mismatch");
static_assert(offsetof(GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1, map) == 0x10, "GoodsPlatformGooglePlay__u_u_c_u_DisplayClass8_1.map offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
