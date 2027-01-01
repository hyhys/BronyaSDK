#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF16F1F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_INIT_OFFSET UNITYSDK_OFFSET(0xF166AC0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_RESET_OFFSET UNITYSDK_OFFSET(0xF1676D0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF166550)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_TICK_OFFSET UNITYSDK_OFFSET(0xF165940)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_RESETOPERATION_OFFSET UNITYSDK_OFFSET(0xF16AF10)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHV2_OFFSET UNITYSDK_OFFSET(0xF16DD90)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHV3_OFFSET UNITYSDK_OFFSET(0xF16DFE0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHFINAL_OFFSET UNITYSDK_OFFSET(0xF169A80)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFADEINPERFORM_OFFSET UNITYSDK_OFFSET(0xF16B860)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CEAFIHBPJDM_OFFSET UNITYSDK_OFFSET(0xF16DC50)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFADEOUTPERFORM_OFFSET UNITYSDK_OFFSET(0xF167CD0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFINISHFADEOUTPERFORM_OFFSET UNITYSDK_OFFSET(0xF16A700)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETPANELHINTTEX_OFFSET UNITYSDK_OFFSET(0xF16D820)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETPANELOUTERHINTTEX_OFFSET UNITYSDK_OFFSET(0xF1672B0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETHOVERMATERIAL_OFFSET UNITYSDK_OFFSET(0xF16E0E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_REFRESHBACKGROUNDHINT_OFFSET UNITYSDK_OFFSET(0xF16DA00)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETCLIPEDVALIDLOCALPOS_OFFSET UNITYSDK_OFFSET(0xF16C6E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_KNJEJAEJLKP_OFFSET UNITYSDK_OFFSET(0xF16D8B0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CPIMNNDKMPJ_OFFSET UNITYSDK_OFFSET(0xF16E6E0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_IHMIBNBIGCA_OFFSET UNITYSDK_OFFSET(0xF16E1B0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_HLAMOBCLJFK_OFFSET UNITYSDK_OFFSET(0xF16E3B0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_BCPMFCDEHCM_OFFSET UNITYSDK_OFFSET(0xF16EEF0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_EXECUTEPUZZLEHELPER_OFFSET UNITYSDK_OFFSET(0xF16ADB0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CLEARPUZZLEHELPERSTATE_OFFSET UNITYSDK_OFFSET(0xF1663F0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GCCFJPLIMGH_OFFSET UNITYSDK_OFFSET(0xF16EF60)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_EFCBIKBNBKE_OFFSET UNITYSDK_OFFSET(0xF16F0A0)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_PLAYSELECTEDITEMHELPERHINTPERFORM_OFFSET UNITYSDK_OFFSET(0xF168F10)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_MEIAEIEIDPK_OFFSET UNITYSDK_OFFSET(0xF16D340)
#define RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_ADCHHALBBIO_OFFSET UNITYSDK_OFFSET(0xF16F0F0)

namespace RPG::Client::Prop {
namespace offsets {
struct OraclePuzzlePanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83378u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreviewRoot = 0x18u;
    static constexpr ::std::size_t kField_BoardRoot = 0x20u;
    static constexpr ::std::size_t kField_PreviewScale = 0x28u;
    static constexpr ::std::size_t kField_BoardScale = 0x2Cu;
    static constexpr ::std::size_t kField_ItemPrefab = 0x30u;
    static constexpr ::std::size_t kField_ValidRegionCenter = 0x38u;
    static constexpr ::std::size_t kField_ValidRegionRadius = 0x40u;
    static constexpr ::std::size_t kField_PuzzleItemDataArray = 0x48u;
    static constexpr ::std::size_t kField_IsHelperAvailable = 0x50u;
    static constexpr ::std::size_t kField_PuzzleSolutions = 0x58u;
    static constexpr ::std::size_t kField_DKAOLDHKOGK = 0x60u;
    static constexpr ::std::size_t kField_AllMovebleItems = 0x68u;
    static constexpr ::std::size_t kField_AllBoardItems = 0x70u;
    static constexpr ::std::size_t kField_AllPreviewItems = 0x78u;
    static constexpr ::std::size_t kField_OraclePuzzleTexPath = 0x80u;
    static constexpr ::std::size_t kField_OraclePuzzleOuterTexPath = 0x88u;
    static constexpr ::std::size_t kField_GOAOGFBABIK = 0x90u;
    static constexpr ::std::size_t kField_LNIPNHCDPIH = 0x98u;
    static constexpr ::std::size_t kField_KALOJNBFJII = 0xA0u;
    static constexpr ::std::size_t kField_AMNPCCJFNDJ = 0xA8u;
    static constexpr ::std::size_t kField_JFNBBIIEJGG = 0xB0u;
    static constexpr ::std::size_t kField_IKFDGILOFBK = 0xB8u;
    static constexpr ::std::size_t kField_CMAPKMPLADB = 0xC0u;
    static constexpr ::std::size_t kField_EDGIMPBIBHE = 0xC8u;
    static constexpr ::std::size_t kField_MPMEKBFAJDJ = 0xD0u;
    static constexpr ::std::size_t kField_BPJNKDCIEJC = 0xD8u;
    static constexpr ::std::size_t kField_JKKDEOHNPKG = 0xE0u;
    static constexpr ::std::size_t kField_GJPKGFFJAKB = 0xE8u;
    static constexpr ::std::size_t kField_ALDCPHDGCHF = 0xF8u;
    static constexpr ::std::size_t kField_FCBJOFOMIJI = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF16F1F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF166AC0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF1676D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF166550u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF165940u;
    static constexpr ::std::uintptr_t kRva_ResetOperation = 0xF16AF10u;
    static constexpr ::std::uintptr_t kRva_CheckIsFinishV2 = 0xF16DD90u;
    static constexpr ::std::uintptr_t kRva_CheckIsFinishV3 = 0xF16DFE0u;
    static constexpr ::std::uintptr_t kRva_CheckIsFinishFinal = 0xF169A80u;
    static constexpr ::std::uintptr_t kRva_StartFadeinPerform = 0xF16B860u;
    static constexpr ::std::uintptr_t kRva_CEAFIHBPJDM = 0xF16DC50u;
    static constexpr ::std::uintptr_t kRva_StartFadeoutPerform = 0xF167CD0u;
    static constexpr ::std::uintptr_t kRva_StartFinishFadeoutPerform = 0xF16A700u;
    static constexpr ::std::uintptr_t kRva_GetPanelHintTex = 0xF16D820u;
    static constexpr ::std::uintptr_t kRva_GetPanelOuterHintTex = 0xF1672B0u;
    static constexpr ::std::uintptr_t kRva_GetHoverMaterial = 0xF16E0E0u;
    static constexpr ::std::uintptr_t kRva_RefreshBackGroundHint = 0xF16DA00u;
    static constexpr ::std::uintptr_t kRva_GetClipedValidLocalPos = 0xF16C6E0u;
    static constexpr ::std::uintptr_t kRva_KNJEJAEJLKP = 0xF16D8B0u;
    static constexpr ::std::uintptr_t kRva_CPIMNNDKMPJ = 0xF16E6E0u;
    static constexpr ::std::uintptr_t kRva_IHMIBNBIGCA = 0xF16E1B0u;
    static constexpr ::std::uintptr_t kRva_HLAMOBCLJFK = 0xF16E3B0u;
    static constexpr ::std::uintptr_t kRva_BCPMFCDEHCM = 0xF16EEF0u;
    static constexpr ::std::uintptr_t kRva_ExecutePuzzleHelper = 0xF16ADB0u;
    static constexpr ::std::uintptr_t kRva_ClearPuzzleHelperState = 0xF1663F0u;
    static constexpr ::std::uintptr_t kRva_GCCFJPLIMGH = 0xF16EF60u;
    static constexpr ::std::uintptr_t kRva_EFCBIKBNBKE = 0xF16F0A0u;
    static constexpr ::std::uintptr_t kRva_PlaySelectedItemHelperHintPerform = 0xF168F10u;
    static constexpr ::std::uintptr_t kRva_MEIAEIEIDPK = 0xF16D340u;
    static constexpr ::std::uintptr_t kRva_ADCHHALBBIO = 0xF16F0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OraclePuzzlePanel_TypeDefinitionIndex = 83378u;
#pragma pack(push, 1)
class OraclePuzzlePanel : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::Prop::OraclePuzzlePanel__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::Prop::OraclePuzzlePanel__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::Prop::OraclePuzzlePanel__u_u_c_u_DisplayClass8_0;
    ::UnityEngine::Transform* PreviewRoot; // 0x18
    ::UnityEngine::Transform* BoardRoot; // 0x20
    ::System::Single PreviewScale; // 0x28
    ::System::Single BoardScale; // 0x2C
    ::UnityEngine::GameObject* ItemPrefab; // 0x30
    ::UnityEngine::Vector2 ValidRegionCenter; // 0x38
    ::System::Single ValidRegionRadius; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::Client::Prop::OracleItemData*>* PuzzleItemDataArray; // 0x48
    ::System::Boolean IsHelperAvailable; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppList<::RPG::Client::Prop::OraclePuzzleSolution*>* PuzzleSolutions; // 0x58
    ::Il2CppArray<::IBMHOBKCOKD*>* DKAOLDHKOGK; // 0x60
    ::Il2CppList<::RPG::Client::Prop::OraclePuzzleItem*>* AllMovebleItems; // 0x68
    ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>* AllBoardItems; // 0x70
    ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>* AllPreviewItems; // 0x78
    ::System::String* OraclePuzzleTexPath; // 0x80
    ::System::String* OraclePuzzleOuterTexPath; // 0x88
    ::Il2CppArray<::System::Int32>* GOAOGFBABIK; // 0x90
    ::Il2CppArray<::System::Int32>* LNIPNHCDPIH; // 0x98
    ::GJCBEHDBGMK* KALOJNBFJII; // 0xA0
    ::UnityEngine::Material* AMNPCCJFNDJ; // 0xA8
    ::UnityEngine::Texture* JFNBBIIEJGG; // 0xB0
    ::UnityEngine::Texture* IKFDGILOFBK; // 0xB8
    ::NEOCEOCDEAF* CMAPKMPLADB; // 0xC0
    ::UnityEngine::Transform* EDGIMPBIBHE; // 0xC8
    ::UnityEngine::Renderer* MPMEKBFAJDJ; // 0xD0
    ::UnityEngine::Renderer* BPJNKDCIEJC; // 0xD8
    ::UnityEngine::Renderer* JKKDEOHNPKG; // 0xE0
    ::UnityEngine::Color GJPKGFFJAKB; // 0xE8
    ::System::Single ALDCPHDGCHF; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::IBMHOBKCOKD* FCBJOFOMIJI; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF16F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF166AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Renderer* a1, ::UnityEngine::Renderer* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF1676D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF166550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF165940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetOperation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOperation { static constexpr ::std::uintptr_t rva = 0xF16AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOperation"; using Fn = Fn_ResetOperation; };
    ::System::Void ResetOperation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_RESETOPERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_RESETOPERATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsFinishV2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFinishV2 { static constexpr ::std::uintptr_t rva = 0xF16DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFinishV2"; using Fn = Fn_CheckIsFinishV2; };
    ::System::Boolean CheckIsFinishV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsFinishV3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFinishV3 { static constexpr ::std::uintptr_t rva = 0xF16DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFinishV3"; using Fn = Fn_CheckIsFinishV3; };
    ::System::Boolean CheckIsFinishV3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHV3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHV3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsFinishFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsFinishFinal { static constexpr ::std::uintptr_t rva = 0xF169A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsFinishFinal"; using Fn = Fn_CheckIsFinishFinal; };
    ::System::Boolean CheckIsFinishFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CHECKISFINISHFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFadeinPerform = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartFadeinPerform { static constexpr ::std::uintptr_t rva = 0xF16B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFadeinPerform"; using Fn = Fn_StartFadeinPerform; };
    ::System::Void StartFadeinPerform(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFADEINPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFADEINPERFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEAFIHBPJDM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CEAFIHBPJDM { static constexpr ::std::uintptr_t rva = 0xF16DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEAFIHBPJDM"; using Fn = Fn_CEAFIHBPJDM; };
    ::System::Void CEAFIHBPJDM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CEAFIHBPJDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CEAFIHBPJDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFadeoutPerform = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartFadeoutPerform { static constexpr ::std::uintptr_t rva = 0xF167CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFadeoutPerform"; using Fn = Fn_StartFadeoutPerform; };
    ::System::Void StartFadeoutPerform(::System::Action* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFADEOUTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFADEOUTPERFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartFinishFadeoutPerform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFinishFadeoutPerform { static constexpr ::std::uintptr_t rva = 0xF16A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFinishFadeoutPerform"; using Fn = Fn_StartFinishFadeoutPerform; };
    ::System::Void StartFinishFadeoutPerform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFINISHFADEOUTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_STARTFINISHFADEOUTPERFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPanelHintTex = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPanelHintTex { static constexpr ::std::uintptr_t rva = 0xF16D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelHintTex"; using Fn = Fn_GetPanelHintTex; };
    ::UnityEngine::Texture* GetPanelHintTex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETPANELHINTTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETPANELHINTTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPanelOuterHintTex = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPanelOuterHintTex { static constexpr ::std::uintptr_t rva = 0xF1672B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelOuterHintTex"; using Fn = Fn_GetPanelOuterHintTex; };
    ::UnityEngine::Texture* GetPanelOuterHintTex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETPANELOUTERHINTTEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETPANELOUTERHINTTEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHoverMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHoverMaterial { static constexpr ::std::uintptr_t rva = 0xF16E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoverMaterial"; using Fn = Fn_GetHoverMaterial; };
    ::UnityEngine::Material* GetHoverMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETHOVERMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETHOVERMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBackGroundHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBackGroundHint { static constexpr ::std::uintptr_t rva = 0xF16DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBackGroundHint"; using Fn = Fn_RefreshBackGroundHint; };
    ::System::Void RefreshBackGroundHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_REFRESHBACKGROUNDHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_REFRESHBACKGROUNDHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClipedValidLocalPos = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetClipedValidLocalPos { static constexpr ::std::uintptr_t rva = 0xF16C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipedValidLocalPos"; using Fn = Fn_GetClipedValidLocalPos; };
    ::UnityEngine::Vector3 GetClipedValidLocalPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETCLIPEDVALIDLOCALPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GETCLIPEDVALIDLOCALPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNJEJAEJLKP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KNJEJAEJLKP { static constexpr ::std::uintptr_t rva = 0xF16D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJEJAEJLKP"; using Fn = Fn_KNJEJAEJLKP; };
    ::System::Void KNJEJAEJLKP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_KNJEJAEJLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_KNJEJAEJLKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPIMNNDKMPJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPIMNNDKMPJ { static constexpr ::std::uintptr_t rva = 0xF16E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPIMNNDKMPJ"; using Fn = Fn_CPIMNNDKMPJ; };
    ::System::Void CPIMNNDKMPJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CPIMNNDKMPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CPIMNNDKMPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHMIBNBIGCA = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>**, const ::MethodInfo*);
    struct Hook_IHMIBNBIGCA { static constexpr ::std::uintptr_t rva = 0xF16E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHMIBNBIGCA"; using Fn = Fn_IHMIBNBIGCA; };
    ::System::Void IHMIBNBIGCA(::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_IHMIBNBIGCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_IHMIBNBIGCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLAMOBCLJFK = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>*, const ::MethodInfo*);
    struct Hook_HLAMOBCLJFK { static constexpr ::std::uintptr_t rva = 0xF16E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAMOBCLJFK"; using Fn = Fn_HLAMOBCLJFK; };
    ::System::Void HLAMOBCLJFK(::Il2CppArray<::System::Int32>** a1, ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_HLAMOBCLJFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::RPG::Client::Prop::OraclePuzzleItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_HLAMOBCLJFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCPMFCDEHCM = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BCPMFCDEHCM { static constexpr ::std::uintptr_t rva = 0xF16EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPMFCDEHCM"; using Fn = Fn_BCPMFCDEHCM; };
    ::UnityEngine::Vector2 BCPMFCDEHCM(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_BCPMFCDEHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_BCPMFCDEHCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecutePuzzleHelper = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecutePuzzleHelper { static constexpr ::std::uintptr_t rva = 0xF16ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePuzzleHelper"; using Fn = Fn_ExecutePuzzleHelper; };
    ::System::Void ExecutePuzzleHelper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_EXECUTEPUZZLEHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_EXECUTEPUZZLEHELPER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPuzzleHelperState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPuzzleHelperState { static constexpr ::std::uintptr_t rva = 0xF1663F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPuzzleHelperState"; using Fn = Fn_ClearPuzzleHelperState; };
    ::System::Void ClearPuzzleHelperState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CLEARPUZZLEHELPERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_CLEARPUZZLEHELPERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCFJPLIMGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCCFJPLIMGH { static constexpr ::std::uintptr_t rva = 0xF16EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCFJPLIMGH"; using Fn = Fn_GCCFJPLIMGH; };
    ::System::Void GCCFJPLIMGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GCCFJPLIMGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_GCCFJPLIMGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFCBIKBNBKE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFCBIKBNBKE { static constexpr ::std::uintptr_t rva = 0xF16F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCBIKBNBKE"; using Fn = Fn_EFCBIKBNBKE; };
    ::System::Void EFCBIKBNBKE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_EFCBIKBNBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_EFCBIKBNBKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlaySelectedItemHelperHintPerform = ::System::Boolean (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlaySelectedItemHelperHintPerform { static constexpr ::std::uintptr_t rva = 0xF168F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySelectedItemHelperHintPerform"; using Fn = Fn_PlaySelectedItemHelperHintPerform; };
    ::System::Boolean PlaySelectedItemHelperHintPerform(::RPG::Client::Prop::OraclePuzzleItem* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_PLAYSELECTEDITEMHELPERHINTPERFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::OraclePuzzleItem*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_PLAYSELECTEDITEMHELPERHINTPERFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MEIAEIEIDPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEIAEIEIDPK { static constexpr ::std::uintptr_t rva = 0xF16D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEIAEIEIDPK"; using Fn = Fn_MEIAEIEIDPK; };
    ::System::Void MEIAEIEIDPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_MEIAEIEIDPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_MEIAEIEIDPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADCHHALBBIO = ::IBMHOBKCOKD* (*)(void*, const ::MethodInfo*);
    struct Hook_ADCHHALBBIO { static constexpr ::std::uintptr_t rva = 0xF16F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCHHALBBIO"; using Fn = Fn_ADCHHALBBIO; };
    ::IBMHOBKCOKD* ADCHHALBBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_ADCHHALBBIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBMHOBKCOKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ORACLEPUZZLEPANEL_ADCHHALBBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OraclePuzzlePanel) == 0x108, "OraclePuzzlePanel size mismatch");
static_assert(offsetof(OraclePuzzlePanel, PreviewRoot) == 0x18, "OraclePuzzlePanel.PreviewRoot offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, BoardRoot) == 0x20, "OraclePuzzlePanel.BoardRoot offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, PreviewScale) == 0x28, "OraclePuzzlePanel.PreviewScale offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, BoardScale) == 0x2C, "OraclePuzzlePanel.BoardScale offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, ItemPrefab) == 0x30, "OraclePuzzlePanel.ItemPrefab offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, ValidRegionCenter) == 0x38, "OraclePuzzlePanel.ValidRegionCenter offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, ValidRegionRadius) == 0x40, "OraclePuzzlePanel.ValidRegionRadius offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, PuzzleItemDataArray) == 0x48, "OraclePuzzlePanel.PuzzleItemDataArray offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, IsHelperAvailable) == 0x50, "OraclePuzzlePanel.IsHelperAvailable offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, PuzzleSolutions) == 0x58, "OraclePuzzlePanel.PuzzleSolutions offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, DKAOLDHKOGK) == 0x60, "OraclePuzzlePanel.DKAOLDHKOGK offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, AllMovebleItems) == 0x68, "OraclePuzzlePanel.AllMovebleItems offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, AllBoardItems) == 0x70, "OraclePuzzlePanel.AllBoardItems offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, AllPreviewItems) == 0x78, "OraclePuzzlePanel.AllPreviewItems offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, OraclePuzzleTexPath) == 0x80, "OraclePuzzlePanel.OraclePuzzleTexPath offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, OraclePuzzleOuterTexPath) == 0x88, "OraclePuzzlePanel.OraclePuzzleOuterTexPath offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, GOAOGFBABIK) == 0x90, "OraclePuzzlePanel.GOAOGFBABIK offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, LNIPNHCDPIH) == 0x98, "OraclePuzzlePanel.LNIPNHCDPIH offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, KALOJNBFJII) == 0xA0, "OraclePuzzlePanel.KALOJNBFJII offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, AMNPCCJFNDJ) == 0xA8, "OraclePuzzlePanel.AMNPCCJFNDJ offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, JFNBBIIEJGG) == 0xB0, "OraclePuzzlePanel.JFNBBIIEJGG offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, IKFDGILOFBK) == 0xB8, "OraclePuzzlePanel.IKFDGILOFBK offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, CMAPKMPLADB) == 0xC0, "OraclePuzzlePanel.CMAPKMPLADB offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, EDGIMPBIBHE) == 0xC8, "OraclePuzzlePanel.EDGIMPBIBHE offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, MPMEKBFAJDJ) == 0xD0, "OraclePuzzlePanel.MPMEKBFAJDJ offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, BPJNKDCIEJC) == 0xD8, "OraclePuzzlePanel.BPJNKDCIEJC offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, JKKDEOHNPKG) == 0xE0, "OraclePuzzlePanel.JKKDEOHNPKG offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, GJPKGFFJAKB) == 0xE8, "OraclePuzzlePanel.GJPKGFFJAKB offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, ALDCPHDGCHF) == 0xF8, "OraclePuzzlePanel.ALDCPHDGCHF offset mismatch");
static_assert(offsetof(OraclePuzzlePanel, FCBJOFOMIJI) == 0x100, "OraclePuzzlePanel.FCBJOFOMIJI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
