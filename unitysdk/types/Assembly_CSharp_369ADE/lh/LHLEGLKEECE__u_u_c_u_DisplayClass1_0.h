#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHLEGLKEECE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B0350)
#define LHLEGLKEECE_U_U_C_U_DISPLAYCLASS1_0_LOADART_B_0_OFFSET UNITYSDK_OFFSET(0xC6B1140)

namespace offsets {
struct LHLEGLKEECE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59692u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_artAssetPath = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B0350u;
    static constexpr ::std::uintptr_t kRva_m_LoadArt_b_u_0 = 0xC6B1140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLEGLKEECE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 59692u;
#pragma pack(push, 1)
class LHLEGLKEECE__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::String* artAssetPath; // 0x10
    ::LHLEGLKEECE* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLEGLKEECE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLEGLKEECE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadArt_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_LoadArt_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC6B1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadArt>b__0"; using Fn = Fn_m_LoadArt_b_u_0; };
    ::System::Void m_LoadArt_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLEGLKEECE_U_U_C_U_DISPLAYCLASS1_0_LOADART_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLEGLKEECE_U_U_C_U_DISPLAYCLASS1_0_LOADART_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLEGLKEECE__u_u_c_u_DisplayClass1_0) == 0x20, "LHLEGLKEECE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LHLEGLKEECE__u_u_c_u_DisplayClass1_0, artAssetPath) == 0x10, "LHLEGLKEECE__u_u_c_u_DisplayClass1_0.artAssetPath offset mismatch");
static_assert(offsetof(LHLEGLKEECE__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "LHLEGLKEECE__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
