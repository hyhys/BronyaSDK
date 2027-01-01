#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_FONTASSET_U_U_C_U_DISPLAYCLASS179_0_CTOR_OFFSET UNITYSDK_OFFSET(0x214A6DC0)
#define TMPRO_TMP_FONTASSET_U_U_C_U_DISPLAYCLASS179_0_RENDERCHARACTERTOTEXTURE_B_0_OFFSET UNITYSDK_OFFSET(0x214A9A20)

namespace TMPro {
namespace offsets {
struct TMP_FontAsset__u_u_c_u_DisplayClass179_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46473u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unicode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214A6DC0u;
    static constexpr ::std::uintptr_t kRva_m_RenderCharacterToTexture_b_u_0 = 0x214A9A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontAsset__u_u_c_u_DisplayClass179_0_TypeDefinitionIndex = 46473u;
#pragma pack(push, 1)
class TMP_FontAsset__u_u_c_u_DisplayClass179_0 : public ::Il2CppObject {
public:
    ::System::UInt32 unicode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214A6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_U_DISPLAYCLASS179_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_U_DISPLAYCLASS179_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RenderCharacterToTexture_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RenderCharacterToTexture_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214A9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RenderCharacterToTexture>b__0"; using Fn = Fn_m_RenderCharacterToTexture_b_u_0; };
    ::System::Boolean m_RenderCharacterToTexture_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_U_U_C_U_DISPLAYCLASS179_0_RENDERCHARACTERTOTEXTURE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_U_U_C_U_DISPLAYCLASS179_0_RENDERCHARACTERTOTEXTURE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontAsset__u_u_c_u_DisplayClass179_0) == 0x18, "TMP_FontAsset__u_u_c_u_DisplayClass179_0 size mismatch");
static_assert(offsetof(TMP_FontAsset__u_u_c_u_DisplayClass179_0, unicode) == 0x10, "TMP_FontAsset__u_u_c_u_DisplayClass179_0.unicode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
