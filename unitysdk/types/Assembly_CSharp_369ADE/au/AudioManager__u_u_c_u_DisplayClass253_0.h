#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD90FCC0)
#define RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_STARTDOWNLOAD_B_0_OFFSET UNITYSDK_OFFSET(0xD911C20)
#define RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_STARTDOWNLOAD_B_1_OFFSET UNITYSDK_OFFSET(0xD911C50)

namespace RPG::Client {
namespace offsets {
struct AudioManager__u_u_c_u_DisplayClass253_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62149u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_languageKey = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD90FCC0u;
    static constexpr ::std::uintptr_t kRva_m_StartDownload_b_u_0 = 0xD911C20u;
    static constexpr ::std::uintptr_t kRva_m_StartDownload_b_u_1 = 0xD911C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioManager__u_u_c_u_DisplayClass253_0_TypeDefinitionIndex = 62149u;
#pragma pack(push, 1)
class AudioManager__u_u_c_u_DisplayClass253_0 : public ::Il2CppObject {
public:
    ::System::String* languageKey; // 0x10
    ::RPG::Client::AudioManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD90FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartDownload_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartDownload_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD911C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartDownload>b__0"; using Fn = Fn_m_StartDownload_b_u_0; };
    ::System::Void m_StartDownload_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_STARTDOWNLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_STARTDOWNLOAD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartDownload_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartDownload_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD911C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartDownload>b__1"; using Fn = Fn_m_StartDownload_b_u_1; };
    ::System::Void m_StartDownload_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_STARTDOWNLOAD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_U_U_C_U_DISPLAYCLASS253_0_STARTDOWNLOAD_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioManager__u_u_c_u_DisplayClass253_0) == 0x20, "AudioManager__u_u_c_u_DisplayClass253_0 size mismatch");
static_assert(offsetof(AudioManager__u_u_c_u_DisplayClass253_0, languageKey) == 0x10, "AudioManager__u_u_c_u_DisplayClass253_0.languageKey offset mismatch");
static_assert(offsetof(AudioManager__u_u_c_u_DisplayClass253_0, u_u_4_u_this) == 0x18, "AudioManager__u_u_c_u_DisplayClass253_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
