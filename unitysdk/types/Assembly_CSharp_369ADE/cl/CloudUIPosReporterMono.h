#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CloudUIBattlePosRegion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE30C90)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_START_OFFSET UNITYSDK_OFFSET(0xDE303A0)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETISVALID_OFFSET UNITYSDK_OFFSET(0xDE30420)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDE30580)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETUIELEMENTSCREENRECT_OFFSET UNITYSDK_OFFSET(0xDE305C0)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETUIELEMENTSCREENRECT_OFFSET_2 UNITYSDK_OFFSET(0xDE30610)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_UPDATEDEBUGGUI_OFFSET UNITYSDK_OFFSET(0xDE30900)
#define RPG_CLIENT_CLOUDUIPOSREPORTERMONO_CLEARDEBUGGUI_OFFSET UNITYSDK_OFFSET(0xDE30BF0)

namespace RPG::Client {
namespace offsets {
struct CloudUIPosReporterMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62277u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Region = 0x18u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x20u;
    static constexpr ::std::size_t kField_MLMFIEKIPHG = 0x28u;
    static constexpr ::std::size_t kField_NPEDAOBEDIA = 0x30u;
    static constexpr ::std::uint32_t kStatic_ShowDebugGUI = 0x7DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE30C90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDE303A0u;
    static constexpr ::std::uintptr_t kRva_GetIsValid = 0xDE30420u;
    static constexpr ::std::uintptr_t kRva_GetRectTransform = 0xDE30580u;
    static constexpr ::std::uintptr_t kRva_GetUIElementScreenRect = 0xDE305C0u;
    static constexpr ::std::uintptr_t kRva_GetUIElementScreenRect_2 = 0xDE30610u;
    static constexpr ::std::uintptr_t kRva_UpdateDebugGUI = 0xDE30900u;
    static constexpr ::std::uintptr_t kRva_ClearDebugGUI = 0xDE30BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudUIPosReporterMono_TypeDefinitionIndex = 62277u;
#pragma pack(push, 1)
class CloudUIPosReporterMono : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::CloudUIBattlePosRegion Region; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
    ::UnityEngine::CanvasGroup* MLMFIEKIPHG; // 0x28
    ::Il2CppList<::OFODGHAMPON*>* NPEDAOBEDIA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_ShowDebugGUI() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CloudUIPosReporterMono_TypeDefinitionIndex, 0x7DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE30C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDE303A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsValid { static constexpr ::std::uintptr_t rva = 0xDE30420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsValid"; using Fn = Fn_GetIsValid; };
    ::System::Boolean GetIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRectTransform { static constexpr ::std::uintptr_t rva = 0xDE30580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectTransform"; using Fn = Fn_GetRectTransform; };
    ::UnityEngine::RectTransform* GetRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIElementScreenRect = ::GLDAMFHLMPM__EBNPFMNONDH* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIElementScreenRect { static constexpr ::std::uintptr_t rva = 0xDE305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIElementScreenRect"; using Fn = Fn_GetUIElementScreenRect; };
    ::GLDAMFHLMPM__EBNPFMNONDH* GetUIElementScreenRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETUIELEMENTSCREENRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDAMFHLMPM__EBNPFMNONDH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETUIELEMENTSCREENRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIElementScreenRect_2 = ::GLDAMFHLMPM__EBNPFMNONDH* (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetUIElementScreenRect_2 { static constexpr ::std::uintptr_t rva = 0xDE30610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIElementScreenRect"; using Fn = Fn_GetUIElementScreenRect_2; };
    ::GLDAMFHLMPM__EBNPFMNONDH* GetUIElementScreenRect_2(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETUIELEMENTSCREENRECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLDAMFHLMPM__EBNPFMNONDH* (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_GETUIELEMENTSCREENRECT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDebugGUI = ::System::Void (*)(void*, ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>*, const ::MethodInfo*);
    struct Hook_UpdateDebugGUI { static constexpr ::std::uintptr_t rva = 0xDE30900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDebugGUI"; using Fn = Fn_UpdateDebugGUI; };
    ::System::Void UpdateDebugGUI(::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_UPDATEDEBUGGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GLDAMFHLMPM__EOOPBLIIPGP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_UPDATEDEBUGGUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDebugGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDebugGUI { static constexpr ::std::uintptr_t rva = 0xDE30BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDebugGUI"; using Fn = Fn_ClearDebugGUI; };
    ::System::Void ClearDebugGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUIPOSREPORTERMONO_CLEARDEBUGGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUIPOSREPORTERMONO_CLEARDEBUGGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudUIPosReporterMono) == 0x38, "CloudUIPosReporterMono size mismatch");
static_assert(offsetof(CloudUIPosReporterMono, Region) == 0x18, "CloudUIPosReporterMono.Region offset mismatch");
static_assert(offsetof(CloudUIPosReporterMono, IGLNACMFMHF) == 0x20, "CloudUIPosReporterMono.IGLNACMFMHF offset mismatch");
static_assert(offsetof(CloudUIPosReporterMono, MLMFIEKIPHG) == 0x28, "CloudUIPosReporterMono.MLMFIEKIPHG offset mismatch");
static_assert(offsetof(CloudUIPosReporterMono, NPEDAOBEDIA) == 0x30, "CloudUIPosReporterMono.NPEDAOBEDIA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
