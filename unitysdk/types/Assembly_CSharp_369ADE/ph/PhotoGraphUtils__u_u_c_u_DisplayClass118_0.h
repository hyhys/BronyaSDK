#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEF2B390)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_ASYNCADDIMAGEWATERMARK_B_0_OFFSET UNITYSDK_OFFSET(0xEF2F780)
#define RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_ASYNCADDIMAGEWATERMARK_B_1_OFFSET UNITYSDK_OFFSET(0xEF2F7E0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__u_u_c_u_DisplayClass118_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72625u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_img = 0x10u;
    static constexpr ::std::size_t kField_rt = 0x18u;
    static constexpr ::std::size_t kField_finishCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF2B390u;
    static constexpr ::std::uintptr_t kRva_m_AsyncAddImageWaterMark_b_u_0 = 0xEF2F780u;
    static constexpr ::std::uintptr_t kRva_m_AsyncAddImageWaterMark_b_u_1 = 0xEF2F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__u_u_c_u_DisplayClass118_0_TypeDefinitionIndex = 72625u;
#pragma pack(push, 1)
class PhotoGraphUtils__u_u_c_u_DisplayClass118_0 : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Image* img; // 0x10
    ::UnityEngine::RenderTexture* rt; // 0x18
    ::System::Action* finishCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF2B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncAddImageWaterMark_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncAddImageWaterMark_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEF2F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncAddImageWaterMark>b__0"; using Fn = Fn_m_AsyncAddImageWaterMark_b_u_0; };
    ::System::Void m_AsyncAddImageWaterMark_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_ASYNCADDIMAGEWATERMARK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_ASYNCADDIMAGEWATERMARK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncAddImageWaterMark_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncAddImageWaterMark_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEF2F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncAddImageWaterMark>b__1"; using Fn = Fn_m_AsyncAddImageWaterMark_b_u_1; };
    ::System::Void m_AsyncAddImageWaterMark_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_ASYNCADDIMAGEWATERMARK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHUTILS_U_U_C_U_DISPLAYCLASS118_0_ASYNCADDIMAGEWATERMARK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__u_u_c_u_DisplayClass118_0) == 0x28, "PhotoGraphUtils__u_u_c_u_DisplayClass118_0 size mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass118_0, img) == 0x10, "PhotoGraphUtils__u_u_c_u_DisplayClass118_0.img offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass118_0, rt) == 0x18, "PhotoGraphUtils__u_u_c_u_DisplayClass118_0.rt offset mismatch");
static_assert(offsetof(PhotoGraphUtils__u_u_c_u_DisplayClass118_0, finishCallback) == 0x20, "PhotoGraphUtils__u_u_c_u_DisplayClass118_0.finishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
