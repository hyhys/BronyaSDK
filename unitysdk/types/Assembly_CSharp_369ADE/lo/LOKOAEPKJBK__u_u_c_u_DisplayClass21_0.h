#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D8C50)
#define LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS21_0_UNSERIALIZEASYNC_B_4_OFFSET UNITYSDK_OFFSET(0xC7D9760)

namespace offsets {
struct LOKOAEPKJBK__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vlight = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D8C50u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_4 = 0xC7D9760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOKOAEPKJBK__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 51008u;
#pragma pack(push, 1)
class LOKOAEPKJBK__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::UnityEngine::VolumetricLight* vlight; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_4 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC7D9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__4"; using Fn = Fn_m_UnserializeAsync_b_u_4; };
    ::System::Void m_UnserializeAsync_b_u_4(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS21_0_UNSERIALIZEASYNC_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS21_0_UNSERIALIZEASYNC_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOKOAEPKJBK__u_u_c_u_DisplayClass21_0) == 0x18, "LOKOAEPKJBK__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(LOKOAEPKJBK__u_u_c_u_DisplayClass21_0, vlight) == 0x10, "LOKOAEPKJBK__u_u_c_u_DisplayClass21_0.vlight offset mismatch");
UNITYSDK_DIAG_POP
