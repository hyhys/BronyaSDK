#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOCALAMBIENTVOLUME_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC850840)
#define LOCALAMBIENTVOLUME_U_U_C_U_DISPLAYCLASS1_0_UNSERIALIZEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC852E80)

namespace offsets {
struct LocalAmbientVolume__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49342u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mf = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC850840u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_0 = 0xC852E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAmbientVolume__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 49342u;
#pragma pack(push, 1)
class LocalAmbientVolume__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::UnityEngine::MeshFilter* mf; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC850840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC852E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__0"; using Fn = Fn_m_UnserializeAsync_b_u_0; };
    ::System::Void m_UnserializeAsync_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALAMBIENTVOLUME_U_U_C_U_DISPLAYCLASS1_0_UNSERIALIZEASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALAMBIENTVOLUME_U_U_C_U_DISPLAYCLASS1_0_UNSERIALIZEASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAmbientVolume__u_u_c_u_DisplayClass1_0) == 0x18, "LocalAmbientVolume__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(LocalAmbientVolume__u_u_c_u_DisplayClass1_0, mf) == 0x10, "LocalAmbientVolume__u_u_c_u_DisplayClass1_0.mf offset mismatch");
UNITYSDK_DIAG_POP
