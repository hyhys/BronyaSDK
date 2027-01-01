#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD905E0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FMIJFKODJBN_OFFSET UNITYSDK_OFFSET(0xFD8F7F0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FMDIMGPGIHD_OFFSET UNITYSDK_OFFSET(0xFD8FAB0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FABGDHHHCML_OFFSET UNITYSDK_OFFSET(0xFD8FDD0)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_LLNIAHOHMMB_OFFSET UNITYSDK_OFFSET(0xFD90100)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xFD90290)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_KPKCFMCJBCF_OFFSET_2 UNITYSDK_OFFSET(0xFD90390)
#define RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FNHNPFFOPDH_OFFSET UNITYSDK_OFFSET(0xFD904C0)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlOffsetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49998u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Eye_Rotation_Offset = 0x10u;
    static constexpr ::std::size_t kField_Eye_L_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Eye_R_Rotation = 0x28u;
    static constexpr ::std::size_t kField_EyeEnd_L_Scale = 0x34u;
    static constexpr ::std::size_t kField_EyeEnd_R_Scale = 0x40u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Position = 0x4Cu;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Position = 0x58u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Rotation = 0x64u;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Rotation = 0x70u;
    static constexpr ::std::size_t kField_EyeEnd_L_01_Scale = 0x7Cu;
    static constexpr ::std::size_t kField_EyeEnd_R_01_Scale = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD905E0u;
    static constexpr ::std::uintptr_t kRva_FMIJFKODJBN = 0xFD8F7F0u;
    static constexpr ::std::uintptr_t kRva_FMDIMGPGIHD = 0xFD8FAB0u;
    static constexpr ::std::uintptr_t kRva_FABGDHHHCML = 0xFD8FDD0u;
    static constexpr ::std::uintptr_t kRva_LLNIAHOHMMB = 0xFD90100u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0xFD90290u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF_2 = 0xFD90390u;
    static constexpr ::std::uintptr_t kRva_FNHNPFFOPDH = 0xFD904C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlOffsetData_TypeDefinitionIndex = 49998u;
#pragma pack(push, 1)
class EmoEyeCtrlOffsetData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Eye_Rotation_Offset; // 0x10
    ::UnityEngine::Vector3 Eye_L_Rotation; // 0x1C
    ::UnityEngine::Vector3 Eye_R_Rotation; // 0x28
    ::UnityEngine::Vector3 EyeEnd_L_Scale; // 0x34
    ::UnityEngine::Vector3 EyeEnd_R_Scale; // 0x40
    ::UnityEngine::Vector3 EyeEnd_L_01_Position; // 0x4C
    ::UnityEngine::Vector3 EyeEnd_R_01_Position; // 0x58
    ::UnityEngine::Vector3 EyeEnd_L_01_Rotation; // 0x64
    ::UnityEngine::Vector3 EyeEnd_R_01_Rotation; // 0x70
    ::UnityEngine::Vector3 EyeEnd_L_01_Scale; // 0x7C
    ::UnityEngine::Vector3 EyeEnd_R_01_Scale; // 0x88
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD905E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMIJFKODJBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMIJFKODJBN { static constexpr ::std::uintptr_t rva = 0xFD8F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIJFKODJBN"; using Fn = Fn_FMIJFKODJBN; };
    ::System::Boolean FMIJFKODJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FMIJFKODJBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FMIJFKODJBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMDIMGPGIHD = ::System::Boolean (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, const ::MethodInfo*);
    struct Hook_FMDIMGPGIHD { static constexpr ::std::uintptr_t rva = 0xFD8FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDIMGPGIHD"; using Fn = Fn_FMDIMGPGIHD; };
    ::System::Boolean FMDIMGPGIHD(::RPGTools::Timeline::EmoEyeCtrlOffsetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FMDIMGPGIHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FMDIMGPGIHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FABGDHHHCML = ::System::Void (*)(::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FABGDHHHCML { static constexpr ::std::uintptr_t rva = 0xFD8FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABGDHHHCML"; using Fn = Fn_FABGDHHHCML; };
    static ::System::Void FABGDHHHCML(::RPGTools::Timeline::EmoEyeCtrlOffsetData* a1, ::RPGTools::Timeline::EmoEyeCtrlOffsetData* a2, ::RPGTools::Timeline::EmoEyeCtrlOffsetData* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FABGDHHHCML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FABGDHHHCML_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LLNIAHOHMMB = ::System::Void (*)(::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLNIAHOHMMB { static constexpr ::std::uintptr_t rva = 0xFD90100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNIAHOHMMB"; using Fn = Fn_LLNIAHOHMMB; };
    static ::System::Void LLNIAHOHMMB(::RPGTools::Timeline::EmoEyeCtrlOffsetData* a1, ::RPGTools::Timeline::EmoEyeCtrlOffsetData* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_LLNIAHOHMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_LLNIAHOHMMB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0xFD90290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPGTools::Timeline::EmoEyeCtrlOffsetData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlOffsetData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF_2 = ::System::Void (*)(void*, ::RPG::GameCore::CharacterEyeCtrlConfig*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF_2 { static constexpr ::std::uintptr_t rva = 0xFD90390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF_2; };
    ::System::Void KPKCFMCJBCF_2(::RPG::GameCore::CharacterEyeCtrlConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_KPKCFMCJBCF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterEyeCtrlConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_KPKCFMCJBCF_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNHNPFFOPDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHNPFFOPDH { static constexpr ::std::uintptr_t rva = 0xFD904C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHNPFFOPDH"; using Fn = Fn_FNHNPFFOPDH; };
    ::System::Void FNHNPFFOPDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FNHNPFFOPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLOFFSETDATA_FNHNPFFOPDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlOffsetData) == 0x98, "EmoEyeCtrlOffsetData size mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, Eye_Rotation_Offset) == 0x10, "EmoEyeCtrlOffsetData.Eye_Rotation_Offset offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, Eye_L_Rotation) == 0x1C, "EmoEyeCtrlOffsetData.Eye_L_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, Eye_R_Rotation) == 0x28, "EmoEyeCtrlOffsetData.Eye_R_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_L_Scale) == 0x34, "EmoEyeCtrlOffsetData.EyeEnd_L_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_R_Scale) == 0x40, "EmoEyeCtrlOffsetData.EyeEnd_R_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_L_01_Position) == 0x4C, "EmoEyeCtrlOffsetData.EyeEnd_L_01_Position offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_R_01_Position) == 0x58, "EmoEyeCtrlOffsetData.EyeEnd_R_01_Position offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_L_01_Rotation) == 0x64, "EmoEyeCtrlOffsetData.EyeEnd_L_01_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_R_01_Rotation) == 0x70, "EmoEyeCtrlOffsetData.EyeEnd_R_01_Rotation offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_L_01_Scale) == 0x7C, "EmoEyeCtrlOffsetData.EyeEnd_L_01_Scale offset mismatch");
static_assert(offsetof(EmoEyeCtrlOffsetData, EyeEnd_R_01_Scale) == 0x88, "EmoEyeCtrlOffsetData.EyeEnd_R_01_Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
