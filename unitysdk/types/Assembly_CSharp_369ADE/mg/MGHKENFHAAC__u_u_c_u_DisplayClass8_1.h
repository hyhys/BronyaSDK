#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHKENFHAAC_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC957610)
#define MGHKENFHAAC_U_U_C_U_DISPLAYCLASS8_1_REFRESHREPLACETVTEXTURE_B_0_OFFSET UNITYSDK_OFFSET(0xC957B70)

namespace offsets {
struct MGHKENFHAAC__u_u_c_u_DisplayClass8_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59782u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textureKey = 0x10u;
    static constexpr ::std::size_t kField_texturePath = 0x18u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC957610u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshReplaceTVTexture_b_u_0 = 0xC957B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHKENFHAAC__u_u_c_u_DisplayClass8_1_TypeDefinitionIndex = 59782u;
#pragma pack(push, 1)
class MGHKENFHAAC__u_u_c_u_DisplayClass8_1 : public ::Il2CppObject {
public:
    ::System::String* textureKey; // 0x10
    ::System::String* texturePath; // 0x18
    ::MGHKENFHAAC__u_u_c_u_DisplayClass8_0* CS_u_8_u_locals1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC957610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshReplaceTVTexture_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_u_u_RefreshReplaceTVTexture_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC957B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshReplaceTVTexture>b__0"; using Fn = Fn_u_u_RefreshReplaceTVTexture_b_u_0; };
    ::System::Void u_u_RefreshReplaceTVTexture_b_u_0(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_U_U_C_U_DISPLAYCLASS8_1_REFRESHREPLACETVTEXTURE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_U_U_C_U_DISPLAYCLASS8_1_REFRESHREPLACETVTEXTURE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHKENFHAAC__u_u_c_u_DisplayClass8_1) == 0x28, "MGHKENFHAAC__u_u_c_u_DisplayClass8_1 size mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass8_1, textureKey) == 0x10, "MGHKENFHAAC__u_u_c_u_DisplayClass8_1.textureKey offset mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass8_1, texturePath) == 0x18, "MGHKENFHAAC__u_u_c_u_DisplayClass8_1.texturePath offset mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass8_1, CS_u_8_u_locals1) == 0x20, "MGHKENFHAAC__u_u_c_u_DisplayClass8_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
