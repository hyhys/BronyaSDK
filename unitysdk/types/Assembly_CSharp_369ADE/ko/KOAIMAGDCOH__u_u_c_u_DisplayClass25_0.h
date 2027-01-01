#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOAIMAGDCOH_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F2190)
#define KOAIMAGDCOH_U_U_C_U_DISPLAYCLASS25_0_LOADSCENETVTEXTURE_B_0_OFFSET UNITYSDK_OFFSET(0xC4F3220)

namespace offsets {
struct KOAIMAGDCOH__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71962u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_asset = 0x10u;
    static constexpr ::std::size_t kField_slice = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_callbackInvoked = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F2190u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadSceneTVTexture_b_u_0 = 0xC4F3220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOAIMAGDCOH__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 71962u;
#pragma pack(push, 1)
class KOAIMAGDCOH__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::System::String* asset; // 0x10
    ::KOAIMAGDCOH__ALNAIGDPNLN* slice; // 0x18
    ::KOAIMAGDCOH* u_u_4_u_this; // 0x20
    ::System::Boolean callbackInvoked; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIMAGDCOH_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIMAGDCOH_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadSceneTVTexture_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_u_u_LoadSceneTVTexture_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4F3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadSceneTVTexture>b__0"; using Fn = Fn_u_u_LoadSceneTVTexture_b_u_0; };
    ::System::Void u_u_LoadSceneTVTexture_b_u_0(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOAIMAGDCOH_U_U_C_U_DISPLAYCLASS25_0_LOADSCENETVTEXTURE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOAIMAGDCOH_U_U_C_U_DISPLAYCLASS25_0_LOADSCENETVTEXTURE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOAIMAGDCOH__u_u_c_u_DisplayClass25_0) == 0x30, "KOAIMAGDCOH__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(KOAIMAGDCOH__u_u_c_u_DisplayClass25_0, asset) == 0x10, "KOAIMAGDCOH__u_u_c_u_DisplayClass25_0.asset offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__u_u_c_u_DisplayClass25_0, slice) == 0x18, "KOAIMAGDCOH__u_u_c_u_DisplayClass25_0.slice offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x20, "KOAIMAGDCOH__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KOAIMAGDCOH__u_u_c_u_DisplayClass25_0, callbackInvoked) == 0x28, "KOAIMAGDCOH__u_u_c_u_DisplayClass25_0.callbackInvoked offset mismatch");
UNITYSDK_DIAG_POP
