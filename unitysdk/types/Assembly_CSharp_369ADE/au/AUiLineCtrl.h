#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AULinePointMod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AUILINECTRL_CTOR_OFFSET UNITYSDK_OFFSET(0xD54D590)
#define RPG_CLIENT_AUILINECTRL_GET_LINERCOLOR_OFFSET UNITYSDK_OFFSET(0xD54CA30)
#define RPG_CLIENT_AUILINECTRL_SET_LINERCOLOR_OFFSET UNITYSDK_OFFSET(0xD54CA90)
#define RPG_CLIENT_AUILINECTRL_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xD54CCD0)
#define RPG_CLIENT_AUILINECTRL_SET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xD54CD20)
#define RPG_CLIENT_AUILINECTRL_GET_ANIMOD_OFFSET UNITYSDK_OFFSET(0xD54CD80)
#define RPG_CLIENT_AUILINECTRL_SET_ANIMOD_OFFSET UNITYSDK_OFFSET(0xD54CDC0)
#define RPG_CLIENT_AUILINECTRL_START_OFFSET UNITYSDK_OFFSET(0xD54CE10)
#define RPG_CLIENT_AUILINECTRL_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD54D0F0)
#define RPG_CLIENT_AUILINECTRL_CGEPGFHCEDD_OFFSET UNITYSDK_OFFSET(0xD54D3F0)
#define RPG_CLIENT_AUILINECTRL_FEDNNLPLAMK_OFFSET UNITYSDK_OFFSET(0xD54D170)
#define RPG_CLIENT_AUILINECTRL_FRESHLINE_OFFSET UNITYSDK_OFFSET(0xD54CE60)

namespace RPG::Client {
namespace offsets {
struct AUiLineCtrl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75783u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPNDOCBAHHN = 0x18u;
    static constexpr ::std::size_t kField_EJJDKEEALJJ = 0x20u;
    static constexpr ::std::size_t kField_DPMHIDKNPEI = 0x28u;
    static constexpr ::std::size_t kField_DPADKMJCEKI = 0x34u;
    static constexpr ::std::size_t kField_NEILHJBEEEJ = 0x40u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x4Cu;
    static constexpr ::std::size_t kField_CMDFHCDKFII = 0x58u;
    static constexpr ::std::size_t kField_HDNPKLFLJEK = 0x60u;
    static constexpr ::std::size_t kField_FPEMELBOFAD = 0x68u;
    static constexpr ::std::size_t kField_EMIDPIIOABF = 0x70u;
    static constexpr ::std::size_t kField_KJFNMEIPBBP = 0x74u;
    static constexpr ::std::size_t kField_Sprite = 0x78u;
    static constexpr ::std::size_t kField_LineColor = 0x80u;
    static constexpr ::std::size_t kField_LineSize = 0x90u;
    static constexpr ::std::size_t kField_CurveValue = 0x94u;
    static constexpr ::std::size_t kField_LineLevel = 0x98u;
    static constexpr ::std::size_t kField_AllDirty = 0x9Cu;
    static constexpr ::std::size_t kField_PointModType = 0xA0u;
    static constexpr ::std::size_t kField_PointObj = 0xA8u;
    static constexpr ::std::size_t kField_ObjPoivt1 = 0xB0u;
    static constexpr ::std::size_t kField_ObjPoivt2 = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54D590u;
    static constexpr ::std::uintptr_t kRva_get_LineRColor = 0xD54CA30u;
    static constexpr ::std::uintptr_t kRva_set_LineRColor = 0xD54CA90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xD54CCD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevel = 0xD54CD20u;
    static constexpr ::std::uintptr_t kRva_get_AniMod = 0xD54CD80u;
    static constexpr ::std::uintptr_t kRva_set_AniMod = 0xD54CDC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD54CE10u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xD54D0F0u;
    static constexpr ::std::uintptr_t kRva_CGEPGFHCEDD = 0xD54D3F0u;
    static constexpr ::std::uintptr_t kRva_FEDNNLPLAMK = 0xD54D170u;
    static constexpr ::std::uintptr_t kRva_FreshLine = 0xD54CE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiLineCtrl_TypeDefinitionIndex = 75783u;
#pragma pack(push, 1)
class AUiLineCtrl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AUiLineRender* MPNDOCBAHHN; // 0x18
    ::Il2CppList<::UnityEngine::Vector2>* EJJDKEEALJJ; // 0x20
    ::UnityEngine::Vector3 DPMHIDKNPEI; // 0x28
    ::UnityEngine::Vector3 DPADKMJCEKI; // 0x34
    ::UnityEngine::Vector3 NEILHJBEEEJ; // 0x40
    ::UnityEngine::Vector3 GNOEGILFEMD; // 0x4C
    ::System::Single CMDFHCDKFII; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::GameObject* HDNPKLFLJEK; // 0x60
    ::UnityEngine::GameObject* FPEMELBOFAD; // 0x68
    ::System::Single EMIDPIIOABF; // 0x70
    ::System::Boolean KJFNMEIPBBP; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::Sprite* Sprite; // 0x78
    ::UnityEngine::Color LineColor; // 0x80
    ::System::Single LineSize; // 0x90
    ::System::Single CurveValue; // 0x94
    ::System::Int32 LineLevel; // 0x98
    ::System::Boolean AllDirty; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::RPG::Client::AULinePointMod PointModType; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::UnityEngine::GameObject* PointObj; // 0xA8
    ::UnityEngine::Vector2 ObjPoivt1; // 0xB0
    ::UnityEngine::Vector2 ObjPoivt2; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LineRColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineRColor { static constexpr ::std::uintptr_t rva = 0xD54CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineRColor"; using Fn = Fn_get_LineRColor; };
    ::UnityEngine::Color get_LineRColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_GET_LINERCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_GET_LINERCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineRColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_LineRColor { static constexpr ::std::uintptr_t rva = 0xD54CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineRColor"; using Fn = Fn_set_LineRColor; };
    ::System::Void set_LineRColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_SET_LINERCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_SET_LINERCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xD54CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::System::Single get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_GET_CURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xD54CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevel"; using Fn = Fn_set_CurrentLevel; };
    ::System::Void set_CurrentLevel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_SET_CURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_SET_CURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AniMod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AniMod { static constexpr ::std::uintptr_t rva = 0xD54CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AniMod"; using Fn = Fn_get_AniMod; };
    ::System::Boolean get_AniMod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_GET_ANIMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_GET_ANIMOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AniMod = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AniMod { static constexpr ::std::uintptr_t rva = 0xD54CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AniMod"; using Fn = Fn_set_AniMod; };
    ::System::Void set_AniMod(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_SET_ANIMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_SET_ANIMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD54CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xD54D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEPGFHCEDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEPGFHCEDD { static constexpr ::std::uintptr_t rva = 0xD54D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEPGFHCEDD"; using Fn = Fn_CGEPGFHCEDD; };
    ::System::Void CGEPGFHCEDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_CGEPGFHCEDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_CGEPGFHCEDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDNNLPLAMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEDNNLPLAMK { static constexpr ::std::uintptr_t rva = 0xD54D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDNNLPLAMK"; using Fn = Fn_FEDNNLPLAMK; };
    ::System::Void FEDNNLPLAMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_FEDNNLPLAMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_FEDNNLPLAMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FreshLine = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FreshLine { static constexpr ::std::uintptr_t rva = 0xD54CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FreshLine"; using Fn = Fn_FreshLine; };
    ::System::Void FreshLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINECTRL_FRESHLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINECTRL_FRESHLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiLineCtrl) == 0xC0, "AUiLineCtrl size mismatch");
static_assert(offsetof(AUiLineCtrl, MPNDOCBAHHN) == 0x18, "AUiLineCtrl.MPNDOCBAHHN offset mismatch");
static_assert(offsetof(AUiLineCtrl, EJJDKEEALJJ) == 0x20, "AUiLineCtrl.EJJDKEEALJJ offset mismatch");
static_assert(offsetof(AUiLineCtrl, DPMHIDKNPEI) == 0x28, "AUiLineCtrl.DPMHIDKNPEI offset mismatch");
static_assert(offsetof(AUiLineCtrl, DPADKMJCEKI) == 0x34, "AUiLineCtrl.DPADKMJCEKI offset mismatch");
static_assert(offsetof(AUiLineCtrl, NEILHJBEEEJ) == 0x40, "AUiLineCtrl.NEILHJBEEEJ offset mismatch");
static_assert(offsetof(AUiLineCtrl, GNOEGILFEMD) == 0x4C, "AUiLineCtrl.GNOEGILFEMD offset mismatch");
static_assert(offsetof(AUiLineCtrl, CMDFHCDKFII) == 0x58, "AUiLineCtrl.CMDFHCDKFII offset mismatch");
static_assert(offsetof(AUiLineCtrl, HDNPKLFLJEK) == 0x60, "AUiLineCtrl.HDNPKLFLJEK offset mismatch");
static_assert(offsetof(AUiLineCtrl, FPEMELBOFAD) == 0x68, "AUiLineCtrl.FPEMELBOFAD offset mismatch");
static_assert(offsetof(AUiLineCtrl, EMIDPIIOABF) == 0x70, "AUiLineCtrl.EMIDPIIOABF offset mismatch");
static_assert(offsetof(AUiLineCtrl, KJFNMEIPBBP) == 0x74, "AUiLineCtrl.KJFNMEIPBBP offset mismatch");
static_assert(offsetof(AUiLineCtrl, Sprite) == 0x78, "AUiLineCtrl.Sprite offset mismatch");
static_assert(offsetof(AUiLineCtrl, LineColor) == 0x80, "AUiLineCtrl.LineColor offset mismatch");
static_assert(offsetof(AUiLineCtrl, LineSize) == 0x90, "AUiLineCtrl.LineSize offset mismatch");
static_assert(offsetof(AUiLineCtrl, CurveValue) == 0x94, "AUiLineCtrl.CurveValue offset mismatch");
static_assert(offsetof(AUiLineCtrl, LineLevel) == 0x98, "AUiLineCtrl.LineLevel offset mismatch");
static_assert(offsetof(AUiLineCtrl, AllDirty) == 0x9C, "AUiLineCtrl.AllDirty offset mismatch");
static_assert(offsetof(AUiLineCtrl, PointModType) == 0xA0, "AUiLineCtrl.PointModType offset mismatch");
static_assert(offsetof(AUiLineCtrl, PointObj) == 0xA8, "AUiLineCtrl.PointObj offset mismatch");
static_assert(offsetof(AUiLineCtrl, ObjPoivt1) == 0xB0, "AUiLineCtrl.ObjPoivt1 offset mismatch");
static_assert(offsetof(AUiLineCtrl, ObjPoivt2) == 0xB8, "AUiLineCtrl.ObjPoivt2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
