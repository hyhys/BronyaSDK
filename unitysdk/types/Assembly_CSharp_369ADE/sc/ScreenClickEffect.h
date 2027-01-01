#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SCREENCLICKEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CC400)
#define RPG_CLIENT_SCREENCLICKEFFECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4CC410)
#define RPG_CLIENT_SCREENCLICKEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xF4CAC00)
#define RPG_CLIENT_SCREENCLICKEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF4CB210)
#define RPG_CLIENT_SCREENCLICKEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF4CB640)
#define RPG_CLIENT_SCREENCLICKEFFECT_PIFDDHAMBBE_OFFSET UNITYSDK_OFFSET(0xF4CAFE0)
#define RPG_CLIENT_SCREENCLICKEFFECT_BGNGIDNDOOJ_OFFSET UNITYSDK_OFFSET(0xF4CADB0)
#define RPG_CLIENT_SCREENCLICKEFFECT_OCGKMGIBKKF_OFFSET UNITYSDK_OFFSET(0xF4CB260)
#define RPG_CLIENT_SCREENCLICKEFFECT_EFBFJDJGNPL_OFFSET UNITYSDK_OFFSET(0xF4CB7F0)
#define RPG_CLIENT_SCREENCLICKEFFECT_OFKGJGJKPHP_OFFSET UNITYSDK_OFFSET(0xF4CBBD0)
#define RPG_CLIENT_SCREENCLICKEFFECT_FLGGGBOPAPJ_OFFSET UNITYSDK_OFFSET(0xF4CC000)
#define RPG_CLIENT_SCREENCLICKEFFECT_NFONANMPAOD_OFFSET UNITYSDK_OFFSET(0xF4CC050)
#define RPG_CLIENT_SCREENCLICKEFFECT_JPBPIHMMJNA_OFFSET UNITYSDK_OFFSET(0xF4CC0E0)
#define RPG_CLIENT_SCREENCLICKEFFECT_CKKFOGIDAFP_OFFSET UNITYSDK_OFFSET(0xF4CBC20)
#define RPG_CLIENT_SCREENCLICKEFFECT_ICGFIFOBPOH_OFFSET UNITYSDK_OFFSET(0xF4CC200)
#define RPG_CLIENT_SCREENCLICKEFFECT_GET_SHOULDHIDE_OFFSET UNITYSDK_OFFSET(0xF4CC3E0)
#define RPG_CLIENT_SCREENCLICKEFFECT_SET_SHOULDHIDE_OFFSET UNITYSDK_OFFSET(0xF4CC3F0)
#define RPG_CLIENT_SCREENCLICKEFFECT_OGCFNIKIBKI_OFFSET UNITYSDK_OFFSET(0xF4CC2C0)
#define RPG_CLIENT_SCREENCLICKEFFECT_LGLOKBPCAFN_OFFSET UNITYSDK_OFFSET(0xF4CC320)
#define RPG_CLIENT_SCREENCLICKEFFECT_HDEMIIIDLMH_OFFSET UNITYSDK_OFFSET(0xF4CC380)

namespace RPG::Client {
namespace offsets {
struct ScreenClickEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72170u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShouldHide_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectMobile = 0x20u;
    static constexpr ::std::size_t kField_m_EffectPC = 0x28u;
    static constexpr ::std::size_t kField_KNALLMEKPDH = 0x30u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x38u;
    static constexpr ::std::size_t kField_IKJAKAOAFGN = 0x40u;
    static constexpr ::std::size_t kField_EBFBNIDMFOM = 0x48u;
    static constexpr ::std::size_t kField_EEINMICGIND = 0x50u;
    static constexpr ::std::size_t kField_MCELCFGDKHI = 0x58u;
    static constexpr ::std::size_t kField_BAPAKLMLDCB = 0x60u;
    static constexpr ::std::uint32_t kStatic_HKJBMPODDAJ = 0x9620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CC400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4CC410u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF4CAC00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF4CB210u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF4CB640u;
    static constexpr ::std::uintptr_t kRva_PIFDDHAMBBE = 0xF4CAFE0u;
    static constexpr ::std::uintptr_t kRva_BGNGIDNDOOJ = 0xF4CADB0u;
    static constexpr ::std::uintptr_t kRva_OCGKMGIBKKF = 0xF4CB260u;
    static constexpr ::std::uintptr_t kRva_EFBFJDJGNPL = 0xF4CB7F0u;
    static constexpr ::std::uintptr_t kRva_OFKGJGJKPHP = 0xF4CBBD0u;
    static constexpr ::std::uintptr_t kRva_FLGGGBOPAPJ = 0xF4CC000u;
    static constexpr ::std::uintptr_t kRva_NFONANMPAOD = 0xF4CC050u;
    static constexpr ::std::uintptr_t kRva_JPBPIHMMJNA = 0xF4CC0E0u;
    static constexpr ::std::uintptr_t kRva_CKKFOGIDAFP = 0xF4CBC20u;
    static constexpr ::std::uintptr_t kRva_ICGFIFOBPOH = 0xF4CC200u;
    static constexpr ::std::uintptr_t kRva_get_ShouldHide = 0xF4CC3E0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldHide = 0xF4CC3F0u;
    static constexpr ::std::uintptr_t kRva_OGCFNIKIBKI = 0xF4CC2C0u;
    static constexpr ::std::uintptr_t kRva_LGLOKBPCAFN = 0xF4CC320u;
    static constexpr ::std::uintptr_t kRva_HDEMIIIDLMH = 0xF4CC380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenClickEffect_TypeDefinitionIndex = 72170u;
#pragma pack(push, 1)
class ScreenClickEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_ShouldHide_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* m_EffectMobile; // 0x20
    ::UnityEngine::GameObject* m_EffectPC; // 0x28
    ::UnityEngine::Canvas* KNALLMEKPDH; // 0x30
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x38
    ::UnityEngine::RectTransform* IKJAKAOAFGN; // 0x40
    ::UnityEngine::RectTransform* EBFBNIDMFOM; // 0x48
    ::UnityEngine::Animation* EEINMICGIND; // 0x50
    ::UnityEngine::Animation* MCELCFGDKHI; // 0x58
    ::System::Boolean BAPAKLMLDCB; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_HKJBMPODDAJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ScreenClickEffect_TypeDefinitionIndex, 0x9620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4CC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF4CAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF4CB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF4CB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIFDDHAMBBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIFDDHAMBBE { static constexpr ::std::uintptr_t rva = 0xF4CAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIFDDHAMBBE"; using Fn = Fn_PIFDDHAMBBE; };
    ::System::Void PIFDDHAMBBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_PIFDDHAMBBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_PIFDDHAMBBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGNGIDNDOOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGNGIDNDOOJ { static constexpr ::std::uintptr_t rva = 0xF4CADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGNGIDNDOOJ"; using Fn = Fn_BGNGIDNDOOJ; };
    ::System::Void BGNGIDNDOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_BGNGIDNDOOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_BGNGIDNDOOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCGKMGIBKKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCGKMGIBKKF { static constexpr ::std::uintptr_t rva = 0xF4CB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGKMGIBKKF"; using Fn = Fn_OCGKMGIBKKF; };
    ::System::Void OCGKMGIBKKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_OCGKMGIBKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_OCGKMGIBKKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFBFJDJGNPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFBFJDJGNPL { static constexpr ::std::uintptr_t rva = 0xF4CB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBFJDJGNPL"; using Fn = Fn_EFBFJDJGNPL; };
    ::System::Void EFBFJDJGNPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_EFBFJDJGNPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_EFBFJDJGNPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFKGJGJKPHP = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_OFKGJGJKPHP { static constexpr ::std::uintptr_t rva = 0xF4CBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFKGJGJKPHP"; using Fn = Fn_OFKGJGJKPHP; };
    ::System::Void OFKGJGJKPHP(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_OFKGJGJKPHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_OFKGJGJKPHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLGGGBOPAPJ = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_FLGGGBOPAPJ { static constexpr ::std::uintptr_t rva = 0xF4CC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGGGBOPAPJ"; using Fn = Fn_FLGGGBOPAPJ; };
    ::System::Void FLGGGBOPAPJ(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_FLGGGBOPAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_FLGGGBOPAPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFONANMPAOD = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_NFONANMPAOD { static constexpr ::std::uintptr_t rva = 0xF4CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFONANMPAOD"; using Fn = Fn_NFONANMPAOD; };
    ::System::Void NFONANMPAOD(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_NFONANMPAOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_NFONANMPAOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPBPIHMMJNA = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_JPBPIHMMJNA { static constexpr ::std::uintptr_t rva = 0xF4CC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBPIHMMJNA"; using Fn = Fn_JPBPIHMMJNA; };
    ::System::Void JPBPIHMMJNA(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_JPBPIHMMJNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_JPBPIHMMJNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKFOGIDAFP = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_CKKFOGIDAFP { static constexpr ::std::uintptr_t rva = 0xF4CBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKFOGIDAFP"; using Fn = Fn_CKKFOGIDAFP; };
    ::System::Void CKKFOGIDAFP(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_CKKFOGIDAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_CKKFOGIDAFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICGFIFOBPOH = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_ICGFIFOBPOH { static constexpr ::std::uintptr_t rva = 0xF4CC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGFIFOBPOH"; using Fn = Fn_ICGFIFOBPOH; };
    ::System::Boolean ICGFIFOBPOH(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_ICGFIFOBPOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_ICGFIFOBPOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldHide { static constexpr ::std::uintptr_t rva = 0xF4CC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldHide"; using Fn = Fn_get_ShouldHide; };
    ::System::Boolean get_ShouldHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_GET_SHOULDHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_GET_SHOULDHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldHide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldHide { static constexpr ::std::uintptr_t rva = 0xF4CC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldHide"; using Fn = Fn_set_ShouldHide; };
    ::System::Void set_ShouldHide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_SET_SHOULDHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_SET_SHOULDHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGCFNIKIBKI = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGCFNIKIBKI { static constexpr ::std::uintptr_t rva = 0xF4CC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCFNIKIBKI"; using Fn = Fn_OGCFNIKIBKI; };
    ::UnityEngine::GameObject* OGCFNIKIBKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_OGCFNIKIBKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_OGCFNIKIBKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGLOKBPCAFN = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_LGLOKBPCAFN { static constexpr ::std::uintptr_t rva = 0xF4CC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLOKBPCAFN"; using Fn = Fn_LGLOKBPCAFN; };
    ::UnityEngine::RectTransform* LGLOKBPCAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_LGLOKBPCAFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_LGLOKBPCAFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDEMIIIDLMH = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_HDEMIIIDLMH { static constexpr ::std::uintptr_t rva = 0xF4CC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEMIIIDLMH"; using Fn = Fn_HDEMIIIDLMH; };
    ::UnityEngine::Animation* HDEMIIIDLMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENCLICKEFFECT_HDEMIIIDLMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENCLICKEFFECT_HDEMIIIDLMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenClickEffect) == 0x68, "ScreenClickEffect size mismatch");
static_assert(offsetof(ScreenClickEffect, m_ShouldHide_k_u_BackingField) == 0x18, "ScreenClickEffect.m_ShouldHide_k_u_BackingField offset mismatch");
static_assert(offsetof(ScreenClickEffect, m_EffectMobile) == 0x20, "ScreenClickEffect.m_EffectMobile offset mismatch");
static_assert(offsetof(ScreenClickEffect, m_EffectPC) == 0x28, "ScreenClickEffect.m_EffectPC offset mismatch");
static_assert(offsetof(ScreenClickEffect, KNALLMEKPDH) == 0x30, "ScreenClickEffect.KNALLMEKPDH offset mismatch");
static_assert(offsetof(ScreenClickEffect, IGLNACMFMHF) == 0x38, "ScreenClickEffect.IGLNACMFMHF offset mismatch");
static_assert(offsetof(ScreenClickEffect, IKJAKAOAFGN) == 0x40, "ScreenClickEffect.IKJAKAOAFGN offset mismatch");
static_assert(offsetof(ScreenClickEffect, EBFBNIDMFOM) == 0x48, "ScreenClickEffect.EBFBNIDMFOM offset mismatch");
static_assert(offsetof(ScreenClickEffect, EEINMICGIND) == 0x50, "ScreenClickEffect.EEINMICGIND offset mismatch");
static_assert(offsetof(ScreenClickEffect, MCELCFGDKHI) == 0x58, "ScreenClickEffect.MCELCFGDKHI offset mismatch");
static_assert(offsetof(ScreenClickEffect, BAPAKLMLDCB) == 0x60, "ScreenClickEffect.BAPAKLMLDCB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
