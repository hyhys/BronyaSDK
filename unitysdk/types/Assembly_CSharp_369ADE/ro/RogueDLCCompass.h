#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CTOR_OFFSET UNITYSDK_OFFSET(0xF1A2790)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1A2B20)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_TRYINIT_OFFSET UNITYSDK_OFFSET(0xF1A0A70)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_STOP_OFFSET UNITYSDK_OFFSET(0xF1A1340)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1A1500)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_EPACFKIMEKB_OFFSET UNITYSDK_OFFSET(0xF1A1800)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_MOOMLIBMBFD_OFFSET UNITYSDK_OFFSET(0xF1A1E80)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_PKMJLIADPOD_OFFSET UNITYSDK_OFFSET(0xF1A22B0)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CGMJDCGIKNI_OFFSET UNITYSDK_OFFSET(0xF1A2400)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_OCLOBFJDOPH_OFFSET UNITYSDK_OFFSET(0xF1A1740)
#define RPG_CLIENT_PROP_ROGUEDLCCOMPASS_OHPCADPGKOG_OFFSET UNITYSDK_OFFSET(0xF1A2630)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueDLCCompass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83635u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedScale = 0x18u;
    static constexpr ::std::size_t kField_BufferingScale = 0x20u;
    static constexpr ::std::size_t kField_StopTime = 0x28u;
    static constexpr ::std::size_t kField_speedIndexOuter = 0x2Cu;
    static constexpr ::std::size_t kField_directionOuter = 0x30u;
    static constexpr ::std::size_t kField_angleIndexOuter = 0x34u;
    static constexpr ::std::size_t kField_speedIndexMiddle = 0x38u;
    static constexpr ::std::size_t kField_directionMiddle = 0x3Cu;
    static constexpr ::std::size_t kField_angleIndexMiddle = 0x40u;
    static constexpr ::std::size_t kField_speedIndexInner = 0x44u;
    static constexpr ::std::size_t kField_directionInner = 0x48u;
    static constexpr ::std::size_t kField_angleIndexInner = 0x4Cu;
    static constexpr ::std::size_t kField_CBLAFHGGLHE = 0x50u;
    static constexpr ::std::size_t kField_NIICNGILHGO = 0x58u;
    static constexpr ::std::size_t kField_LOIABNPGPLC = 0x60u;
    static constexpr ::std::size_t kField_HPNMGOLAMAH = 0x68u;
    static constexpr ::std::size_t kField_NJGNPOIFHLA = 0x70u;
    static constexpr ::std::size_t kField_NCDEGDCPCHN = 0x78u;
    static constexpr ::std::size_t kField_ENCHFAKMAGA = 0x80u;
    static constexpr ::std::size_t kField_CACINMJCLCC = 0x88u;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x90u;
    static constexpr ::std::size_t kField_PAEKGHFACCJ = 0x94u;
    static constexpr ::std::size_t kField_InChangingColor = 0x98u;
    static constexpr ::std::size_t kField_JEGDGFDAMKL = 0x9Cu;
    static constexpr ::std::size_t kField_DDBLFAKICFL = 0xA0u;
    static constexpr ::std::size_t kField_PDDDOLHLFDC = 0xA4u;
    static constexpr ::std::size_t kField_CIKOAICCDCO = 0xA8u;
    static constexpr ::std::size_t kField_MEIIELDCPCO = 0xACu;
    static constexpr ::std::size_t kField_BFILFBPDLEF = 0xB0u;
    static constexpr ::std::size_t kField_PIAJMODAKGK = 0xB4u;
    static constexpr ::std::size_t kField_FJMMAGJDJDC = 0xB8u;
    static constexpr ::std::uint32_t kStatic_COMPASS_FINISH_LV3 = 0x58F60u;
    static constexpr ::std::uint32_t kStatic_COUNTDOWN_END = 0x58F68u;
    static constexpr ::std::uint32_t kStatic_OUTER_SELECT = 0x58F70u;
    static constexpr ::std::uint32_t kStatic_INNER_ROTATE = 0x58F78u;
    static constexpr ::std::uint32_t kStatic_MIDDLE_ROTATE = 0x58F80u;
    static constexpr ::std::uint32_t kStatic_RTPC_OUTER = 0x58F88u;
    static constexpr ::std::uint32_t kStatic_MIDDLE_STOP = 0x58F90u;
    static constexpr ::std::uint32_t kStatic_THREE_OVERLAP = 0x58F98u;
    static constexpr ::std::uint32_t kStatic_TWO_OVERLAP = 0x58FA0u;
    static constexpr ::std::uint32_t kStatic_OUTER_ROTATE = 0x58FA8u;
    static constexpr ::std::uint32_t kStatic_FINISH_STRONG_EFFECT = 0x58FB0u;
    static constexpr ::std::uint32_t kStatic_FINISH_WEAK_EFFECT = 0x58FB8u;
    static constexpr ::std::uint32_t kStatic_COMPASS_FINISH = 0x58FC0u;
    static constexpr ::std::uint32_t kStatic_RTPC_INNER = 0x58FC8u;
    static constexpr ::std::uint32_t kStatic_MIDDLE_SELECT = 0x58FD0u;
    static constexpr ::std::uint32_t kStatic_INNER_STOP = 0x58FD8u;
    static constexpr ::std::uint32_t kStatic_OUTER_STOP = 0x58FE0u;
    static constexpr ::std::uint32_t kStatic_INNER_SELECT = 0x58FE8u;
    static constexpr ::std::uint32_t kStatic_RTPC_MIDDLE = 0x58FF0u;
    static constexpr ::std::uint32_t kStatic_COUNTDOWN_START = 0x58FF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1A2790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1A2B20u;
    static constexpr ::std::uintptr_t kRva_TryInit = 0xF1A0A70u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF1A1340u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1A1500u;
    static constexpr ::std::uintptr_t kRva_EPACFKIMEKB = 0xF1A1800u;
    static constexpr ::std::uintptr_t kRva_MOOMLIBMBFD = 0xF1A1E80u;
    static constexpr ::std::uintptr_t kRva_PKMJLIADPOD = 0xF1A22B0u;
    static constexpr ::std::uintptr_t kRva_CGMJDCGIKNI = 0xF1A2400u;
    static constexpr ::std::uintptr_t kRva_OCLOBFJDOPH = 0xF1A1740u;
    static constexpr ::std::uintptr_t kRva_OHPCADPGKOG = 0xF1A2630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCCompass_TypeDefinitionIndex = 83635u;
#pragma pack(push, 1)
class RogueDLCCompass : public ::UnityEngine::MonoBehaviour {
public:
    using RingPart = ::RPG::Client::Prop::RogueDLCCompass__RingPart;
    ::Il2CppList<::System::Single>* SpeedScale; // 0x18
    ::Il2CppList<::System::Int32>* BufferingScale; // 0x20
    ::System::Single StopTime; // 0x28
    ::System::Int32 speedIndexOuter; // 0x2C
    ::System::Int32 directionOuter; // 0x30
    ::System::Int32 angleIndexOuter; // 0x34
    ::System::Int32 speedIndexMiddle; // 0x38
    ::System::Int32 directionMiddle; // 0x3C
    ::System::Int32 angleIndexMiddle; // 0x40
    ::System::Int32 speedIndexInner; // 0x44
    ::System::Int32 directionInner; // 0x48
    ::System::Int32 angleIndexInner; // 0x4C
    ::PFPNPJDJNOB* CBLAFHGGLHE; // 0x50
    ::PFPNPJDJNOB* NIICNGILHGO; // 0x58
    ::PFPNPJDJNOB* LOIABNPGPLC; // 0x60
    ::RPG::Client::MultiLightEffectMaterialBlock* HPNMGOLAMAH; // 0x68
    ::Il2CppList<::PFPNPJDJNOB*>* NJGNPOIFHLA; // 0x70
    ::System::Int32 NCDEGDCPCHN; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppList<::System::Single>* ENCHFAKMAGA; // 0x80
    ::Il2CppList<::System::Int32>* CACINMJCLCC; // 0x88
    ::System::Boolean HDJOGGDMCIO; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Int32 PAEKGHFACCJ; // 0x94
    ::System::Boolean InChangingColor; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single JEGDGFDAMKL; // 0x9C
    ::System::Int32 DDBLFAKICFL; // 0xA0
    ::System::Single PDDDOLHLFDC; // 0xA4
    ::System::Single CIKOAICCDCO; // 0xA8
    ::System::Single MEIIELDCPCO; // 0xAC
    ::System::Single BFILFBPDLEF; // 0xB0
    ::System::Single PIAJMODAKGK; // 0xB4
    ::System::Single FJMMAGJDJDC; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_COMPASS_FINISH_LV3() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_COUNTDOWN_END() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OUTER_SELECT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_INNER_ROTATE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MIDDLE_ROTATE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RTPC_OUTER() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MIDDLE_STOP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_THREE_OVERLAP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58F98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TWO_OVERLAP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OUTER_ROTATE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FINISH_STRONG_EFFECT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FINISH_WEAK_EFFECT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_COMPASS_FINISH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RTPC_INNER() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FC8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MIDDLE_SELECT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FD0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_INNER_STOP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FD8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OUTER_STOP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_INNER_SELECT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FE8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RTPC_MIDDLE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_COUNTDOWN_START() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RogueDLCCompass_TypeDefinitionIndex, 0x58FF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1A2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1A2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryInit { static constexpr ::std::uintptr_t rva = 0xF1A0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInit"; using Fn = Fn_TryInit; };
    ::System::Boolean TryInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_TRYINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_TRYINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF1A1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1A1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPACFKIMEKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPACFKIMEKB { static constexpr ::std::uintptr_t rva = 0xF1A1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPACFKIMEKB"; using Fn = Fn_EPACFKIMEKB; };
    ::System::Void EPACFKIMEKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_EPACFKIMEKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_EPACFKIMEKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOMLIBMBFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOOMLIBMBFD { static constexpr ::std::uintptr_t rva = 0xF1A1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOMLIBMBFD"; using Fn = Fn_MOOMLIBMBFD; };
    ::System::Void MOOMLIBMBFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_MOOMLIBMBFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_MOOMLIBMBFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKMJLIADPOD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKMJLIADPOD { static constexpr ::std::uintptr_t rva = 0xF1A22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMJLIADPOD"; using Fn = Fn_PKMJLIADPOD; };
    ::System::Void PKMJLIADPOD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_PKMJLIADPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_PKMJLIADPOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGMJDCGIKNI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CGMJDCGIKNI { static constexpr ::std::uintptr_t rva = 0xF1A2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMJDCGIKNI"; using Fn = Fn_CGMJDCGIKNI; };
    ::System::Void CGMJDCGIKNI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CGMJDCGIKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_CGMJDCGIKNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCLOBFJDOPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCLOBFJDOPH { static constexpr ::std::uintptr_t rva = 0xF1A1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLOBFJDOPH"; using Fn = Fn_OCLOBFJDOPH; };
    ::System::Void OCLOBFJDOPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_OCLOBFJDOPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_OCLOBFJDOPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHPCADPGKOG = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_OHPCADPGKOG { static constexpr ::std::uintptr_t rva = 0xF1A2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPCADPGKOG"; using Fn = Fn_OHPCADPGKOG; };
    ::System::Void OHPCADPGKOG(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUEDLCCOMPASS_OHPCADPGKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUEDLCCOMPASS_OHPCADPGKOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCCompass) == 0xC0, "RogueDLCCompass size mismatch");
static_assert(offsetof(RogueDLCCompass, SpeedScale) == 0x18, "RogueDLCCompass.SpeedScale offset mismatch");
static_assert(offsetof(RogueDLCCompass, BufferingScale) == 0x20, "RogueDLCCompass.BufferingScale offset mismatch");
static_assert(offsetof(RogueDLCCompass, StopTime) == 0x28, "RogueDLCCompass.StopTime offset mismatch");
static_assert(offsetof(RogueDLCCompass, speedIndexOuter) == 0x2C, "RogueDLCCompass.speedIndexOuter offset mismatch");
static_assert(offsetof(RogueDLCCompass, directionOuter) == 0x30, "RogueDLCCompass.directionOuter offset mismatch");
static_assert(offsetof(RogueDLCCompass, angleIndexOuter) == 0x34, "RogueDLCCompass.angleIndexOuter offset mismatch");
static_assert(offsetof(RogueDLCCompass, speedIndexMiddle) == 0x38, "RogueDLCCompass.speedIndexMiddle offset mismatch");
static_assert(offsetof(RogueDLCCompass, directionMiddle) == 0x3C, "RogueDLCCompass.directionMiddle offset mismatch");
static_assert(offsetof(RogueDLCCompass, angleIndexMiddle) == 0x40, "RogueDLCCompass.angleIndexMiddle offset mismatch");
static_assert(offsetof(RogueDLCCompass, speedIndexInner) == 0x44, "RogueDLCCompass.speedIndexInner offset mismatch");
static_assert(offsetof(RogueDLCCompass, directionInner) == 0x48, "RogueDLCCompass.directionInner offset mismatch");
static_assert(offsetof(RogueDLCCompass, angleIndexInner) == 0x4C, "RogueDLCCompass.angleIndexInner offset mismatch");
static_assert(offsetof(RogueDLCCompass, CBLAFHGGLHE) == 0x50, "RogueDLCCompass.CBLAFHGGLHE offset mismatch");
static_assert(offsetof(RogueDLCCompass, NIICNGILHGO) == 0x58, "RogueDLCCompass.NIICNGILHGO offset mismatch");
static_assert(offsetof(RogueDLCCompass, LOIABNPGPLC) == 0x60, "RogueDLCCompass.LOIABNPGPLC offset mismatch");
static_assert(offsetof(RogueDLCCompass, HPNMGOLAMAH) == 0x68, "RogueDLCCompass.HPNMGOLAMAH offset mismatch");
static_assert(offsetof(RogueDLCCompass, NJGNPOIFHLA) == 0x70, "RogueDLCCompass.NJGNPOIFHLA offset mismatch");
static_assert(offsetof(RogueDLCCompass, NCDEGDCPCHN) == 0x78, "RogueDLCCompass.NCDEGDCPCHN offset mismatch");
static_assert(offsetof(RogueDLCCompass, ENCHFAKMAGA) == 0x80, "RogueDLCCompass.ENCHFAKMAGA offset mismatch");
static_assert(offsetof(RogueDLCCompass, CACINMJCLCC) == 0x88, "RogueDLCCompass.CACINMJCLCC offset mismatch");
static_assert(offsetof(RogueDLCCompass, HDJOGGDMCIO) == 0x90, "RogueDLCCompass.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(RogueDLCCompass, PAEKGHFACCJ) == 0x94, "RogueDLCCompass.PAEKGHFACCJ offset mismatch");
static_assert(offsetof(RogueDLCCompass, InChangingColor) == 0x98, "RogueDLCCompass.InChangingColor offset mismatch");
static_assert(offsetof(RogueDLCCompass, JEGDGFDAMKL) == 0x9C, "RogueDLCCompass.JEGDGFDAMKL offset mismatch");
static_assert(offsetof(RogueDLCCompass, DDBLFAKICFL) == 0xA0, "RogueDLCCompass.DDBLFAKICFL offset mismatch");
static_assert(offsetof(RogueDLCCompass, PDDDOLHLFDC) == 0xA4, "RogueDLCCompass.PDDDOLHLFDC offset mismatch");
static_assert(offsetof(RogueDLCCompass, CIKOAICCDCO) == 0xA8, "RogueDLCCompass.CIKOAICCDCO offset mismatch");
static_assert(offsetof(RogueDLCCompass, MEIIELDCPCO) == 0xAC, "RogueDLCCompass.MEIIELDCPCO offset mismatch");
static_assert(offsetof(RogueDLCCompass, BFILFBPDLEF) == 0xB0, "RogueDLCCompass.BFILFBPDLEF offset mismatch");
static_assert(offsetof(RogueDLCCompass, PIAJMODAKGK) == 0xB4, "RogueDLCCompass.PIAJMODAKGK offset mismatch");
static_assert(offsetof(RogueDLCCompass, FJMMAGJDJDC) == 0xB8, "RogueDLCCompass.FJMMAGJDJDC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
