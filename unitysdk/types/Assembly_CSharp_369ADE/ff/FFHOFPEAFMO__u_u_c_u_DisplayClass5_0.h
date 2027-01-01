#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFHOFPEAFMO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17184E00)
#define FFHOFPEAFMO_U_U_C_U_DISPLAYCLASS5_0_SETUPPROPTRIGGERSOUND_B_0_OFFSET UNITYSDK_OFFSET(0x17185600)

namespace offsets {
struct FFHOFPEAFMO__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59616u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propSoundConfig = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_overrideSoundConfigID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17184E00u;
    static constexpr ::std::uintptr_t kRva_m_SetupPropTriggerSound_b_u_0 = 0x17185600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFHOFPEAFMO__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 59616u;
#pragma pack(push, 1)
class FFHOFPEAFMO__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::PropSoundConfig* propSoundConfig; // 0x10
    ::FFHOFPEAFMO* u_u_4_u_this; // 0x18
    ::System::UInt32 overrideSoundConfigID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17184E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupPropTriggerSound_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupPropTriggerSound_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17185600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupPropTriggerSound>b__0"; using Fn = Fn_m_SetupPropTriggerSound_b_u_0; };
    ::System::Void m_SetupPropTriggerSound_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHOFPEAFMO_U_U_C_U_DISPLAYCLASS5_0_SETUPPROPTRIGGERSOUND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHOFPEAFMO_U_U_C_U_DISPLAYCLASS5_0_SETUPPROPTRIGGERSOUND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFHOFPEAFMO__u_u_c_u_DisplayClass5_0) == 0x28, "FFHOFPEAFMO__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FFHOFPEAFMO__u_u_c_u_DisplayClass5_0, propSoundConfig) == 0x10, "FFHOFPEAFMO__u_u_c_u_DisplayClass5_0.propSoundConfig offset mismatch");
static_assert(offsetof(FFHOFPEAFMO__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "FFHOFPEAFMO__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FFHOFPEAFMO__u_u_c_u_DisplayClass5_0, overrideSoundConfigID) == 0x20, "FFHOFPEAFMO__u_u_c_u_DisplayClass5_0.overrideSoundConfigID offset mismatch");
UNITYSDK_DIAG_POP
