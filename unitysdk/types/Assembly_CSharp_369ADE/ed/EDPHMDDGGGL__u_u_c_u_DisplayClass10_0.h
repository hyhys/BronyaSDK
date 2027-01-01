#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x15D19830)
#define EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS10_0_SETAUDIOSTATE_B_0_OFFSET UNITYSDK_OFFSET(0x15D35C10)

namespace offsets {
struct EDPHMDDGGGL__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63260u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_audioConfig = 0x10u;
    static constexpr ::std::size_t kField_groupName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D19830u;
    static constexpr ::std::uintptr_t kRva_u_u_SetAudioState_b_u_0 = 0x15D35C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDPHMDDGGGL__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 63260u;
#pragma pack(push, 1)
class EDPHMDDGGGL__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::AudioConfig* audioConfig; // 0x10
    ::System::String* groupName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D19830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetAudioState_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetAudioState_b_u_0 { static constexpr ::std::uintptr_t rva = 0x15D35C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetAudioState>b__0"; using Fn = Fn_u_u_SetAudioState_b_u_0; };
    ::System::Void u_u_SetAudioState_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS10_0_SETAUDIOSTATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDPHMDDGGGL_U_U_C_U_DISPLAYCLASS10_0_SETAUDIOSTATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDPHMDDGGGL__u_u_c_u_DisplayClass10_0) == 0x20, "EDPHMDDGGGL__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(EDPHMDDGGGL__u_u_c_u_DisplayClass10_0, audioConfig) == 0x10, "EDPHMDDGGGL__u_u_c_u_DisplayClass10_0.audioConfig offset mismatch");
static_assert(offsetof(EDPHMDDGGGL__u_u_c_u_DisplayClass10_0, groupName) == 0x18, "EDPHMDDGGGL__u_u_c_u_DisplayClass10_0.groupName offset mismatch");
UNITYSDK_DIAG_POP
