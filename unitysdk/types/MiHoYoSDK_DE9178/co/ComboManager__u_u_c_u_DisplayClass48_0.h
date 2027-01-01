#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCD4FF0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_0_OFFSET UNITYSDK_OFFSET(0x1DCE3D40)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_1_OFFSET UNITYSDK_OFFSET(0x1DCE3D70)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_2_OFFSET UNITYSDK_OFFSET(0x1DCE3DA0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_3_OFFSET UNITYSDK_OFFSET(0x1DCE3DD0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_4_OFFSET UNITYSDK_OFFSET(0x1DCE3E00)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_u_DisplayClass48_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9553u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCD4FF0u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_0 = 0x1DCE3D40u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_1 = 0x1DCE3D70u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_2 = 0x1DCE3DA0u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_3 = 0x1DCE3DD0u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_4 = 0x1DCE3E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_u_DisplayClass48_0_TypeDefinitionIndex = 9553u;
#pragma pack(push, 1)
class ComboManager__u_u_c_u_DisplayClass48_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Win::ComboManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCD4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DCE3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__0"; using Fn = Fn_m_Bind_b_u_0; };
    ::System::Void m_Bind_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DCE3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__1"; using Fn = Fn_m_Bind_b_u_1; };
    ::System::Void m_Bind_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DCE3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__2"; using Fn = Fn_m_Bind_b_u_2; };
    ::System::Void m_Bind_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DCE3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__3"; using Fn = Fn_m_Bind_b_u_3; };
    ::System::Void m_Bind_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_4 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DCE3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__4"; using Fn = Fn_m_Bind_b_u_4; };
    ::System::Void m_Bind_b_u_4(::MiHoYo::SDK::NetworkResponseModel* a1, ::MiHoYo::SDK::AccountModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_U_DISPLAYCLASS48_0_BIND_B_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c_u_DisplayClass48_0) == 0x20, "ComboManager__u_u_c_u_DisplayClass48_0 size mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass48_0, callback) == 0x10, "ComboManager__u_u_c_u_DisplayClass48_0.callback offset mismatch");
static_assert(offsetof(ComboManager__u_u_c_u_DisplayClass48_0, u_u_4_u_this) == 0x18, "ComboManager__u_u_c_u_DisplayClass48_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
