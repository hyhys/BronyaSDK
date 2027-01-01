#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5352A0)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_REMOVESPHERE_B_0_OFFSET UNITYSDK_OFFSET(0xE536100)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_REMOVESPHERE_B_1_OFFSET UNITYSDK_OFFSET(0xE5361B0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbManager__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67141u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_interable = 0x10u;
    static constexpr ::std::size_t kField_uid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5352A0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSphere_b_u_0 = 0xE536100u;
    static constexpr ::std::uintptr_t kRva_m_RemoveSphere_b_u_1 = 0xE5361B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbManager__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 67141u;
#pragma pack(push, 1)
class GridFightOrbManager__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightInteractableOrb* interable; // 0x10
    ::System::UInt32 uid; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5352A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveSphere_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_RemoveSphere_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE536100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveSphere>b__0"; using Fn = Fn_m_RemoveSphere_b_u_0; };
    ::System::Boolean m_RemoveSphere_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_REMOVESPHERE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_REMOVESPHERE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveSphere_b_u_1 = ::System::Boolean (*)(void*, ::DJECDMCCEBM*, const ::MethodInfo*);
    struct Hook_m_RemoveSphere_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE5361B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemoveSphere>b__1"; using Fn = Fn_m_RemoveSphere_b_u_1; };
    ::System::Boolean m_RemoveSphere_b_u_1(::DJECDMCCEBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_REMOVESPHERE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DJECDMCCEBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS35_0_REMOVESPHERE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbManager__u_u_c_u_DisplayClass35_0) == 0x20, "GridFightOrbManager__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(GridFightOrbManager__u_u_c_u_DisplayClass35_0, interable) == 0x10, "GridFightOrbManager__u_u_c_u_DisplayClass35_0.interable offset mismatch");
static_assert(offsetof(GridFightOrbManager__u_u_c_u_DisplayClass35_0, uid) == 0x18, "GridFightOrbManager__u_u_c_u_DisplayClass35_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
