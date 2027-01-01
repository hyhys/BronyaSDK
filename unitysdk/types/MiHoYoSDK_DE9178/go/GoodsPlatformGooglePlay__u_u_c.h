#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DEDBB60)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEDBBA0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_EXCHANGEGOOGLESTOREITEMINFO_B_8_1_OFFSET UNITYSDK_OFFSET(0x1DEDBBB0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GoodsPlatformGooglePlay__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2010u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x2018u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DEDBB60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEDBBA0u;
    static constexpr ::std::uintptr_t kRva_m_ExchangeGoogleStoreItemInfo_b_u_8_1 = 0x1DEDBBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GoodsPlatformGooglePlay__u_u_c_TypeDefinitionIndex = 8813u;
#pragma pack(push, 1)
class GoodsPlatformGooglePlay__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GoodsPlatformGooglePlay__u_u_c_TypeDefinitionIndex, 0x2010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GoodsPlatformGooglePlay__u_u_c_TypeDefinitionIndex, 0x2018u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DEDBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEDBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExchangeGoogleStoreItemInfo_b_u_8_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*, const ::MethodInfo*);
    struct Hook_m_ExchangeGoogleStoreItemInfo_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0x1DEDBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExchangeGoogleStoreItemInfo>b__8_1"; using Fn = Fn_m_ExchangeGoogleStoreItemInfo_b_u_8_1; };
    ::System::Void m_ExchangeGoogleStoreItemInfo_b_u_8_1(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_EXCHANGEGOOGLESTOREITEMINFO_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_U_U_C_EXCHANGEGOOGLESTOREITEMINFO_B_8_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GoodsPlatformGooglePlay__u_u_c) == 0x10, "GoodsPlatformGooglePlay__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
