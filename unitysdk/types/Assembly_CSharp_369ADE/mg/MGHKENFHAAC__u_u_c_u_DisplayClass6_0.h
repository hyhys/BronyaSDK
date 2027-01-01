#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHKENFHAAC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC956E90)
#define MGHKENFHAAC_U_U_C_U_DISPLAYCLASS6_0_REPLACETEXTURE_B_0_OFFSET UNITYSDK_OFFSET(0xC957B30)

namespace offsets {
struct MGHKENFHAAC__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59780u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_texturePath = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_textureKey = 0x20u;
    static constexpr ::std::size_t kField_nodeName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC956E90u;
    static constexpr ::std::uintptr_t kRva_m_ReplaceTexture_b_u_0 = 0xC957B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHKENFHAAC__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 59780u;
#pragma pack(push, 1)
class MGHKENFHAAC__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* texturePath; // 0x10
    ::MGHKENFHAAC* u_u_4_u_this; // 0x18
    ::System::String* textureKey; // 0x20
    ::System::String* nodeName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC956E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReplaceTexture_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_m_ReplaceTexture_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC957B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReplaceTexture>b__0"; using Fn = Fn_m_ReplaceTexture_b_u_0; };
    ::System::Void m_ReplaceTexture_b_u_0(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHKENFHAAC_U_U_C_U_DISPLAYCLASS6_0_REPLACETEXTURE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHKENFHAAC_U_U_C_U_DISPLAYCLASS6_0_REPLACETEXTURE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHKENFHAAC__u_u_c_u_DisplayClass6_0) == 0x30, "MGHKENFHAAC__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass6_0, texturePath) == 0x10, "MGHKENFHAAC__u_u_c_u_DisplayClass6_0.texturePath offset mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "MGHKENFHAAC__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass6_0, textureKey) == 0x20, "MGHKENFHAAC__u_u_c_u_DisplayClass6_0.textureKey offset mismatch");
static_assert(offsetof(MGHKENFHAAC__u_u_c_u_DisplayClass6_0, nodeName) == 0x28, "MGHKENFHAAC__u_u_c_u_DisplayClass6_0.nodeName offset mismatch");
UNITYSDK_DIAG_POP
