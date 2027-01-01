#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF284DD0)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF284E40)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF283C80)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF283D20)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF284070)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF284570)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF2845D0)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF284630)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xF284690)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xF2846D0)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xF284730)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_NFMLEHEIEFH_OFFSET UNITYSDK_OFFSET(0xF284820)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_LAIALCNFLHE_OFFSET UNITYSDK_OFFSET(0xF284C90)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CKIHFFKOMIH_OFFSET UNITYSDK_OFFSET(0xF284450)
#define RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xF283FF0)

namespace RPG::Client {
namespace offsets {
struct ReflectionHSVVolumeBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73898u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HSVVolumePosMatrix = 0x38u;
    static constexpr ::std::size_t kField_HSVVolumeSizeMatrix = 0x78u;
    static constexpr ::std::uint32_t kStatic_HSVVolumeList = 0x68940u;
    static constexpr ::std::uint32_t kStatic_m_ReflectionHSVVolumeCountID = 0x15050u;
    static constexpr ::std::uint32_t kStatic_isDirty = 0x15054u;
    static constexpr ::std::uint32_t kStatic_m_ReflectionHSVVolumePosMatrixID = 0x15058u;
    static constexpr ::std::uint32_t kStatic_m_ReflectionHSVVolumeSizeMatrixID = 0x1505Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF284DD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF284E40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF283C80u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF283D20u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF284070u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF284570u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF2845D0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF284630u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xF284690u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xF2846D0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF284730u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_NFMLEHEIEFH = 0xF284820u;
    static constexpr ::std::uintptr_t kRva_LAIALCNFLHE = 0xF284C90u;
    static constexpr ::std::uintptr_t kRva_CKIHFFKOMIH = 0xF284450u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xF283FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionHSVVolumeBehavior_TypeDefinitionIndex = 73898u;
#pragma pack(push, 1)
class ReflectionHSVVolumeBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Matrix4x4 HSVVolumePosMatrix; // 0x38
    ::UnityEngine::Matrix4x4 HSVVolumeSizeMatrix; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::ReflectionHSVVolumeMonoPlugin*>** StaticGet_HSVVolumeList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::ReflectionHSVVolumeMonoPlugin*>**>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionHSVVolumeBehavior_TypeDefinitionIndex, 0x68940u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ReflectionHSVVolumeCountID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionHSVVolumeBehavior_TypeDefinitionIndex, 0x15050u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isDirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionHSVVolumeBehavior_TypeDefinitionIndex, 0x15054u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ReflectionHSVVolumePosMatrixID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionHSVVolumeBehavior_TypeDefinitionIndex, 0x15058u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ReflectionHSVVolumeSizeMatrixID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ReflectionHSVVolumeBehavior_TypeDefinitionIndex, 0x1505Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF284DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF284E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF283C80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF283D20u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF284070u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF284570u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF2845D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF284630u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xF284690u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xF2846D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF284730u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_NFMLEHEIEFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFMLEHEIEFH { static constexpr ::std::uintptr_t rva = 0xF284820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMLEHEIEFH"; using Fn = Fn_NFMLEHEIEFH; };
    ::System::Void NFMLEHEIEFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_NFMLEHEIEFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_NFMLEHEIEFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIALCNFLHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAIALCNFLHE { static constexpr ::std::uintptr_t rva = 0xF284C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIALCNFLHE"; using Fn = Fn_LAIALCNFLHE; };
    ::System::Void LAIALCNFLHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_LAIALCNFLHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_LAIALCNFLHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKIHFFKOMIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKIHFFKOMIH { static constexpr ::std::uintptr_t rva = 0xF284450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIHFFKOMIH"; using Fn = Fn_CKIHFFKOMIH; };
    ::System::Void CKIHFFKOMIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CKIHFFKOMIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_CKIHFFKOMIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::ReflectionHSVVolumeMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xF283FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::ReflectionHSVVolumeMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ReflectionHSVVolumeMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REFLECTIONHSVVOLUMEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionHSVVolumeBehavior) == 0xB8, "ReflectionHSVVolumeBehavior size mismatch");
static_assert(offsetof(ReflectionHSVVolumeBehavior, HSVVolumePosMatrix) == 0x38, "ReflectionHSVVolumeBehavior.HSVVolumePosMatrix offset mismatch");
static_assert(offsetof(ReflectionHSVVolumeBehavior, HSVVolumeSizeMatrix) == 0x78, "ReflectionHSVVolumeBehavior.HSVVolumeSizeMatrix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
