#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceUIType.h"

#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8003E0)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_0_OFFSET UNITYSDK_OFFSET(0xC800B30)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_1_OFFSET UNITYSDK_OFFSET(0xC800B60)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_2_OFFSET UNITYSDK_OFFSET(0xC800B90)

namespace offsets {
struct BJIAFAFAFNE__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_args = 0x18u;
    static constexpr ::std::size_t kField_uiType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8003E0u;
    static constexpr ::std::uintptr_t kRva_m_TryAsyncSwitchSectionUI_b_u_0 = 0xC800B30u;
    static constexpr ::std::uintptr_t kRva_m_TryAsyncSwitchSectionUI_b_u_1 = 0xC800B60u;
    static constexpr ::std::uintptr_t kRva_m_TryAsyncSwitchSectionUI_b_u_2 = 0xC800B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIAFAFAFNE__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 80034u;
#pragma pack(push, 1)
class BJIAFAFAFNE__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::BJIAFAFAFNE* u_u_4_u_this; // 0x10
    ::Il2CppArray<::Il2CppObject*>* args; // 0x18
    ::RPG::Client::CakeRace::CakeRaceUIType uiType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8003E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAsyncSwitchSectionUI_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAsyncSwitchSectionUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC800B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAsyncSwitchSectionUI>b__0"; using Fn = Fn_m_TryAsyncSwitchSectionUI_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_TryAsyncSwitchSectionUI_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAsyncSwitchSectionUI_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAsyncSwitchSectionUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC800B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAsyncSwitchSectionUI>b__1"; using Fn = Fn_m_TryAsyncSwitchSectionUI_b_u_1; };
    ::RPG::Client::Promises::IPromise* m_TryAsyncSwitchSectionUI_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAsyncSwitchSectionUI_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAsyncSwitchSectionUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC800B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAsyncSwitchSectionUI>b__2"; using Fn = Fn_m_TryAsyncSwitchSectionUI_b_u_2; };
    ::RPG::Client::Promises::IPromise* m_TryAsyncSwitchSectionUI_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS30_0_TRYASYNCSWITCHSECTIONUI_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIAFAFAFNE__u_u_c_u_DisplayClass30_0) == 0x28, "BJIAFAFAFNE__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x10, "BJIAFAFAFNE__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass30_0, args) == 0x18, "BJIAFAFAFNE__u_u_c_u_DisplayClass30_0.args offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass30_0, uiType) == 0x20, "BJIAFAFAFNE__u_u_c_u_DisplayClass30_0.uiType offset mismatch");
UNITYSDK_DIAG_POP
