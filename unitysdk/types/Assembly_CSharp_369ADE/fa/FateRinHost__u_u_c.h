#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE26C350)
#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE26C380)
#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CCTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xE26C390)
#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_TRANSFERANDAUTOSHOWHOUGUMAPPAGE_B_21_0_OFFSET UNITYSDK_OFFSET(0xE26C3C0)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinHost__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x62400u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62408u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE26C350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26C380u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_0_0 = 0xE26C390u;
    static constexpr ::std::uintptr_t kRva_m_TransferAndAutoShowHouguMapPage_b_u_21_0 = 0xE26C3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHost__u_u_c_TypeDefinitionIndex = 85231u;
#pragma pack(push, 1)
class FateRinHost__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHost__u_u_c_TypeDefinitionIndex, 0x62400u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::FateRinHost__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::FateRinHost__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateRinHost__u_u_c_TypeDefinitionIndex, 0x62408u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE26C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_0_0 = ::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xE26C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__0_0"; using Fn = Fn_u_u_cctor_b_u_0_0; };
    ::LBJLBMOOJGM* u_u_cctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CCTOR_B_0_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBJLBMOOJGM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_CCTOR_B_0_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TransferAndAutoShowHouguMapPage_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TransferAndAutoShowHouguMapPage_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE26C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TransferAndAutoShowHouguMapPage>b__21_0"; using Fn = Fn_m_TransferAndAutoShowHouguMapPage_b_u_21_0; };
    ::System::Void m_TransferAndAutoShowHouguMapPage_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_TRANSFERANDAUTOSHOWHOUGUMAPPAGE_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_TRANSFERANDAUTOSHOWHOUGUMAPPAGE_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHost__u_u_c) == 0x10, "FateRinHost__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
