#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD91230)
#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_CFIFPNPICBC_OFFSET UNITYSDK_OFFSET(0xFD90650)
#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_FNHNPFFOPDH_OFFSET UNITYSDK_OFFSET(0xFD90BF0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xFD90EB0)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlShakeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49994u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableEye = 0x10u;
    static constexpr ::std::size_t kField_Eye_L_Rotation = 0x14u;
    static constexpr ::std::size_t kField_Eye_R_Rotation = 0x20u;
    static constexpr ::std::size_t kField_Eye_Rotation_ShakeCircle = 0x2Cu;
    static constexpr ::std::size_t kField_Eye_Rotation_Noise = 0x30u;
    static constexpr ::std::size_t kField_EnableEyeEnd = 0x38u;
    static constexpr ::std::size_t kField_EyeEnd_L_Scale = 0x3Cu;
    static constexpr ::std::size_t kField_EyeEnd_R_Scale = 0x48u;
    static constexpr ::std::size_t kField_EyeEnd_Scale_ShakeCircle = 0x54u;
    static constexpr ::std::size_t kField_EyeEnd_Scale_Noise = 0x58u;
    static constexpr ::std::size_t kField_EnableEyeEnd01 = 0x60u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Position = 0x64u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Position = 0x70u;
    static constexpr ::std::size_t kField_EyeEnd01_Position_ShakeCircle = 0x7Cu;
    static constexpr ::std::size_t kField_EyeEnd01_Position_Noise = 0x80u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Scale = 0x88u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Scale = 0x94u;
    static constexpr ::std::size_t kField_EyeEnd01_Scale_ShakeCircle = 0xA0u;
    static constexpr ::std::size_t kField_EyeEnd01_Scale_Noise = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD91230u;
    static constexpr ::std::uintptr_t kRva_CFIFPNPICBC = 0xFD90650u;
    static constexpr ::std::uintptr_t kRva_FNHNPFFOPDH = 0xFD90BF0u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0xFD90EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlShakeData_TypeDefinitionIndex = 49994u;
#pragma pack(push, 1)
class EmoEyeCtrlShakeData : public ::Il2CppObject {
public:
    ::System::Boolean EnableEye; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::UnityEngine::Vector3 Eye_L_Rotation; // 0x14
    ::UnityEngine::Vector3 Eye_R_Rotation; // 0x20
    ::System::Single Eye_Rotation_ShakeCircle; // 0x2C
    ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* Eye_Rotation_Noise; // 0x30
    ::System::Boolean EnableEyeEnd; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector3 EyeEnd_L_Scale; // 0x3C
    ::UnityEngine::Vector3 EyeEnd_R_Scale; // 0x48
    ::System::Single EyeEnd_Scale_ShakeCircle; // 0x54
    ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* EyeEnd_Scale_Noise; // 0x58
    ::System::Boolean EnableEyeEnd01; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::UnityEngine::Vector3 EyeEnd_L_01_Position; // 0x64
    ::UnityEngine::Vector3 EyeEnd_R_01_Position; // 0x70
    ::System::Single EyeEnd01_Position_ShakeCircle; // 0x7C
    ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* EyeEnd01_Position_Noise; // 0x80
    ::UnityEngine::Vector3 EyeEnd_L_01_Scale; // 0x88
    ::UnityEngine::Vector3 EyeEnd_R_01_Scale; // 0x94
    ::System::Single EyeEnd01_Scale_ShakeCircle; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* EyeEnd01_Scale_Noise; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD91230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFIFPNPICBC = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeData*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFIFPNPICBC { static constexpr ::std::uintptr_t rva = 0xFD90650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIFPNPICBC"; using Fn = Fn_CFIFPNPICBC; };
    ::System::Void CFIFPNPICBC(::RPGTools::Timeline::EmoEyeCtrlShakeData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_CFIFPNPICBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_CFIFPNPICBC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHNPFFOPDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHNPFFOPDH { static constexpr ::std::uintptr_t rva = 0xFD90BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHNPFFOPDH"; using Fn = Fn_FNHNPFFOPDH; };
    ::System::Void FNHNPFFOPDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_FNHNPFFOPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_FNHNPFFOPDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeData*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0xFD90EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPGTools::Timeline::EmoEyeCtrlShakeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKEDATA_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlShakeData) == 0xB0, "EmoEyeCtrlShakeData size mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EnableEye) == 0x10, "EmoEyeCtrlShakeData.EnableEye offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, Eye_L_Rotation) == 0x14, "EmoEyeCtrlShakeData.Eye_L_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, Eye_R_Rotation) == 0x20, "EmoEyeCtrlShakeData.Eye_R_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, Eye_Rotation_ShakeCircle) == 0x2C, "EmoEyeCtrlShakeData.Eye_Rotation_ShakeCircle offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, Eye_Rotation_Noise) == 0x30, "EmoEyeCtrlShakeData.Eye_Rotation_Noise offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EnableEyeEnd) == 0x38, "EmoEyeCtrlShakeData.EnableEyeEnd offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_L_Scale) == 0x3C, "EmoEyeCtrlShakeData.EyeEnd_L_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_R_Scale) == 0x48, "EmoEyeCtrlShakeData.EyeEnd_R_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_Scale_ShakeCircle) == 0x54, "EmoEyeCtrlShakeData.EyeEnd_Scale_ShakeCircle offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_Scale_Noise) == 0x58, "EmoEyeCtrlShakeData.EyeEnd_Scale_Noise offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EnableEyeEnd01) == 0x60, "EmoEyeCtrlShakeData.EnableEyeEnd01 offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_L_01_Position) == 0x64, "EmoEyeCtrlShakeData.EyeEnd_L_01_Position offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_R_01_Position) == 0x70, "EmoEyeCtrlShakeData.EyeEnd_R_01_Position offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd01_Position_ShakeCircle) == 0x7C, "EmoEyeCtrlShakeData.EyeEnd01_Position_ShakeCircle offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd01_Position_Noise) == 0x80, "EmoEyeCtrlShakeData.EyeEnd01_Position_Noise offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_L_01_Scale) == 0x88, "EmoEyeCtrlShakeData.EyeEnd_L_01_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd_R_01_Scale) == 0x94, "EmoEyeCtrlShakeData.EyeEnd_R_01_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd01_Scale_ShakeCircle) == 0xA0, "EmoEyeCtrlShakeData.EyeEnd01_Scale_ShakeCircle offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeData, EyeEnd01_Scale_Noise) == 0xA8, "EmoEyeCtrlShakeData.EyeEnd01_Scale_Noise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
