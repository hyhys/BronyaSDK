#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HorizontalAppendList__JNLMNJLMAFB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_HORIZONTALAPPENDLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xE709590)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE707430)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_INIT_OFFSET UNITYSDK_OFFSET(0xE707480)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_REFRESH_OFFSET UNITYSDK_OFFSET(0xE7074D0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0xE708A60)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_PREPAREAPPENDANCHOR_OFFSET UNITYSDK_OFFSET(0xE708BB0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE709020)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_CLJOLDDOHJD_OFFSET UNITYSDK_OFFSET(0xE708570)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_HEFBIEFBPOC_OFFSET UNITYSDK_OFFSET(0xE708930)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_FPDBBLJANPC_OFFSET UNITYSDK_OFFSET(0xE709340)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_AIKFNNFGFDL_OFFSET UNITYSDK_OFFSET(0xE708F30)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_ONOCBPFPMHH_OFFSET UNITYSDK_OFFSET(0xE709230)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_OKNBCECPLEK_OFFSET UNITYSDK_OFFSET(0xE708D50)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_PBBEMANGLDN_OFFSET UNITYSDK_OFFSET(0xE708240)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_AFNJLKEEDAK_OFFSET UNITYSDK_OFFSET(0xE7093E0)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_AEKKMAFEHAB_OFFSET UNITYSDK_OFFSET(0xE708350)
#define RPG_CLIENT_HORIZONTALAPPENDLIST_EOKILEDHLLL_OFFSET UNITYSDK_OFFSET(0xE708400)

namespace RPG::Client {
namespace offsets {
struct HorizontalAppendList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75832u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mItemPrefab = 0x18u;
    static constexpr ::std::size_t kField_m_Anchor = 0x20u;
    static constexpr ::std::size_t kField_m_AppendShiftDuration = 0x28u;
    static constexpr ::std::size_t kField_m_AppendShiftCurve = 0x30u;
    static constexpr ::std::size_t kField_LHEEJACPHGF = 0x38u;
    static constexpr ::std::size_t kField_GDGIEBHEOPO = 0x40u;
    static constexpr ::std::size_t kField_OKANOAIJHLH = 0x48u;
    static constexpr ::std::size_t kField_INICAKLMIJK = 0x50u;
    static constexpr ::std::size_t kField_HAHJCBCGBDL = 0x58u;
    static constexpr ::std::size_t kField_LIMMGJMHPLJ = 0x60u;
    static constexpr ::std::size_t kField_MIEFBKFHHGL = 0x68u;
    static constexpr ::std::size_t kField_HCFEKBMJDHN = 0x70u;
    static constexpr ::std::size_t kField_FFMCLGBKEJN = 0x80u;
    static constexpr ::std::size_t kField_LMKIGFJKAFP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE709590u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xE707430u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE707480u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xE7074D0u;
    static constexpr ::std::uintptr_t kRva_ClearItems = 0xE708A60u;
    static constexpr ::std::uintptr_t kRva_PrepareAppendAnchor = 0xE708BB0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE709020u;
    static constexpr ::std::uintptr_t kRva_CLJOLDDOHJD = 0xE708570u;
    static constexpr ::std::uintptr_t kRva_HEFBIEFBPOC = 0xE708930u;
    static constexpr ::std::uintptr_t kRva_FPDBBLJANPC = 0xE709340u;
    static constexpr ::std::uintptr_t kRva_AIKFNNFGFDL = 0xE708F30u;
    static constexpr ::std::uintptr_t kRva_ONOCBPFPMHH = 0xE709230u;
    static constexpr ::std::uintptr_t kRva_OKNBCECPLEK = 0xE708D50u;
    static constexpr ::std::uintptr_t kRva_PBBEMANGLDN = 0xE708240u;
    static constexpr ::std::uintptr_t kRva_AFNJLKEEDAK = 0xE7093E0u;
    static constexpr ::std::uintptr_t kRva_AEKKMAFEHAB = 0xE708350u;
    static constexpr ::std::uintptr_t kRva_EOKILEDHLLL = 0xE708400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HorizontalAppendList_TypeDefinitionIndex = 75832u;
#pragma pack(push, 1)
class HorizontalAppendList : public ::UnityEngine::MonoBehaviour {
public:
    using JNLMNJLMAFB = ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB;
    ::UnityEngine::GameObject* _mItemPrefab; // 0x18
    ::UnityEngine::Transform* m_Anchor; // 0x20
    ::System::Single m_AppendShiftDuration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* m_AppendShiftCurve; // 0x30
    ::UnityEngine::UI::HorizontalLayoutGroup* LHEEJACPHGF; // 0x38
    ::UnityEngine::RectTransform* GDGIEBHEOPO; // 0x40
    ::UnityEngine::RectTransform* OKANOAIJHLH; // 0x48
    ::Il2CppObject* INICAKLMIJK; // 0x50
    ::Il2CppList<::RPG::Client::HorizontalAppendList__JNLMNJLMAFB>* HAHJCBCGBDL; // 0x58
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB>* LIMMGJMHPLJ; // 0x60
    ::UnityEngine::Vector2 MIEFBKFHHGL; // 0x68
    ::UnityEngine::Vector3 HCFEKBMJDHN; // 0x70
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::UI::LayoutElement* FFMCLGBKEJN; // 0x80
    ::System::Single LMKIGFJKAFP; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE709590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xE707430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::Int32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE707480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xE7074D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearItems { static constexpr ::std::uintptr_t rva = 0xE708A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearItems"; using Fn = Fn_ClearItems; };
    ::System::Void ClearItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_CLEARITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_CLEARITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareAppendAnchor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareAppendAnchor { static constexpr ::std::uintptr_t rva = 0xE708BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareAppendAnchor"; using Fn = Fn_PrepareAppendAnchor; };
    ::System::Void PrepareAppendAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_PREPAREAPPENDANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_PREPAREAPPENDANCHOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE709020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJOLDDOHJD = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CLJOLDDOHJD { static constexpr ::std::uintptr_t rva = 0xE708570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLJOLDDOHJD"; using Fn = Fn_CLJOLDDOHJD; };
    ::System::Boolean CLJOLDDOHJD(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_CLJOLDDOHJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_CLJOLDDOHJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEFBIEFBPOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEFBIEFBPOC { static constexpr ::std::uintptr_t rva = 0xE708930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFBIEFBPOC"; using Fn = Fn_HEFBIEFBPOC; };
    ::System::Void HEFBIEFBPOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_HEFBIEFBPOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_HEFBIEFBPOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPDBBLJANPC = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FPDBBLJANPC { static constexpr ::std::uintptr_t rva = 0xE709340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDBBLJANPC"; using Fn = Fn_FPDBBLJANPC; };
    ::System::Void FPDBBLJANPC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_FPDBBLJANPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_FPDBBLJANPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIKFNNFGFDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIKFNNFGFDL { static constexpr ::std::uintptr_t rva = 0xE708F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKFNNFGFDL"; using Fn = Fn_AIKFNNFGFDL; };
    ::System::Void AIKFNNFGFDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_AIKFNNFGFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_AIKFNNFGFDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONOCBPFPMHH = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ONOCBPFPMHH { static constexpr ::std::uintptr_t rva = 0xE709230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONOCBPFPMHH"; using Fn = Fn_ONOCBPFPMHH; };
    ::System::Single ONOCBPFPMHH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_ONOCBPFPMHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_ONOCBPFPMHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKNBCECPLEK = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKNBCECPLEK { static constexpr ::std::uintptr_t rva = 0xE708D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKNBCECPLEK"; using Fn = Fn_OKNBCECPLEK; };
    ::UnityEngine::Vector2 OKNBCECPLEK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_OKNBCECPLEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_OKNBCECPLEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBBEMANGLDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEMANGLDN { static constexpr ::std::uintptr_t rva = 0xE708240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEMANGLDN"; using Fn = Fn_PBBEMANGLDN; };
    ::System::Void PBBEMANGLDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_PBBEMANGLDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_PBBEMANGLDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFNJLKEEDAK = ::UnityEngine::RectTransform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AFNJLKEEDAK { static constexpr ::std::uintptr_t rva = 0xE7093E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNJLKEEDAK"; using Fn = Fn_AFNJLKEEDAK; };
    ::UnityEngine::RectTransform* AFNJLKEEDAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_AFNJLKEEDAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_AFNJLKEEDAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEKKMAFEHAB = ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AEKKMAFEHAB { static constexpr ::std::uintptr_t rva = 0xE708350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKKMAFEHAB"; using Fn = Fn_AEKKMAFEHAB; };
    ::RPG::Client::HorizontalAppendList__JNLMNJLMAFB AEKKMAFEHAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_AEKKMAFEHAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HorizontalAppendList__JNLMNJLMAFB (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_AEKKMAFEHAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOKILEDHLLL = ::System::Void (*)(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*);
    struct Hook_EOKILEDHLLL { static constexpr ::std::uintptr_t rva = 0xE708400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOKILEDHLLL"; using Fn = Fn_EOKILEDHLLL; };
    static ::System::Void EOKILEDHLLL(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HORIZONTALAPPENDLIST_EOKILEDHLLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::HorizontalAppendList__JNLMNJLMAFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HORIZONTALAPPENDLIST_EOKILEDHLLL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HorizontalAppendList) == 0x90, "HorizontalAppendList size mismatch");
static_assert(offsetof(HorizontalAppendList, _mItemPrefab) == 0x18, "HorizontalAppendList._mItemPrefab offset mismatch");
static_assert(offsetof(HorizontalAppendList, m_Anchor) == 0x20, "HorizontalAppendList.m_Anchor offset mismatch");
static_assert(offsetof(HorizontalAppendList, m_AppendShiftDuration) == 0x28, "HorizontalAppendList.m_AppendShiftDuration offset mismatch");
static_assert(offsetof(HorizontalAppendList, m_AppendShiftCurve) == 0x30, "HorizontalAppendList.m_AppendShiftCurve offset mismatch");
static_assert(offsetof(HorizontalAppendList, LHEEJACPHGF) == 0x38, "HorizontalAppendList.LHEEJACPHGF offset mismatch");
static_assert(offsetof(HorizontalAppendList, GDGIEBHEOPO) == 0x40, "HorizontalAppendList.GDGIEBHEOPO offset mismatch");
static_assert(offsetof(HorizontalAppendList, OKANOAIJHLH) == 0x48, "HorizontalAppendList.OKANOAIJHLH offset mismatch");
static_assert(offsetof(HorizontalAppendList, INICAKLMIJK) == 0x50, "HorizontalAppendList.INICAKLMIJK offset mismatch");
static_assert(offsetof(HorizontalAppendList, HAHJCBCGBDL) == 0x58, "HorizontalAppendList.HAHJCBCGBDL offset mismatch");
static_assert(offsetof(HorizontalAppendList, LIMMGJMHPLJ) == 0x60, "HorizontalAppendList.LIMMGJMHPLJ offset mismatch");
static_assert(offsetof(HorizontalAppendList, MIEFBKFHHGL) == 0x68, "HorizontalAppendList.MIEFBKFHHGL offset mismatch");
static_assert(offsetof(HorizontalAppendList, HCFEKBMJDHN) == 0x70, "HorizontalAppendList.HCFEKBMJDHN offset mismatch");
static_assert(offsetof(HorizontalAppendList, FFMCLGBKEJN) == 0x80, "HorizontalAppendList.FFMCLGBKEJN offset mismatch");
static_assert(offsetof(HorizontalAppendList, LMKIGFJKAFP) == 0x88, "HorizontalAppendList.LMKIGFJKAFP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
