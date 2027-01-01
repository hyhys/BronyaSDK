#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingItemData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AAODEOPMKBD_CTOR_OFFSET UNITYSDK_OFFSET(0xBA83470)
#define AAODEOPMKBD_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0xBA837F0)
#define AAODEOPMKBD_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0xBA83840)
#define AAODEOPMKBD_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xBA838C0)
#define AAODEOPMKBD_GETRECT_OFFSET UNITYSDK_OFFSET(0xBA83940)
#define AAODEOPMKBD_LLGAFJEJLEA_OFFSET UNITYSDK_OFFSET(0xBA839A0)
#define AAODEOPMKBD_GET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0xBA83AC0)
#define AAODEOPMKBD_SET_GROUPINFO_OFFSET UNITYSDK_OFFSET(0xBA83AD0)
#define AAODEOPMKBD_NOCJEBGFPNK_OFFSET UNITYSDK_OFFSET(0xBA83AE0)
#define AAODEOPMKBD_FENDAAEBGPE_OFFSET UNITYSDK_OFFSET(0xBA83B70)
#define AAODEOPMKBD_GIPHHLDLOIN_OFFSET UNITYSDK_OFFSET(0xBA83BD0)

namespace offsets {
struct AAODEOPMKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77158u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNEKKDLGFMA = 0xB8u;
    static constexpr ::std::size_t kField_m_GroupInfo_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_PDCCCBKGHNL = 0xC8u;
    static constexpr ::std::size_t kField_KGMFNLGJOHO = 0xE0u;
    static constexpr ::std::size_t kField_JAKMENOCECF = 0xE4u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0xF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA83470u;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0xBA837F0u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
    static constexpr ::std::uintptr_t kRva_GetBoundCenter = 0xBA83840u;
    static constexpr int kSlot_GetBoundCenter = 6;
    static constexpr ::std::uintptr_t kRva_GetBoundSize = 0xBA838C0u;
    static constexpr int kSlot_GetBoundSize = 7;
    static constexpr ::std::uintptr_t kRva_GetRect = 0xBA83940u;
    static constexpr int kSlot_GetRect = 8;
    static constexpr ::std::uintptr_t kRva_LLGAFJEJLEA = 0xBA839A0u;
    static constexpr int kSlot_LLGAFJEJLEA = 15;
    static constexpr ::std::uintptr_t kRva_get_GroupInfo = 0xBA83AC0u;
    static constexpr ::std::uintptr_t kRva_set_GroupInfo = 0xBA83AD0u;
    static constexpr ::std::uintptr_t kRva_NOCJEBGFPNK = 0xBA83AE0u;
    static constexpr ::std::uintptr_t kRva_FENDAAEBGPE = 0xBA83B70u;
    static constexpr ::std::uintptr_t kRva_GIPHHLDLOIN = 0xBA83BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAODEOPMKBD_TypeDefinitionIndex = 77158u;
#pragma pack(push, 1)
class AAODEOPMKBD : public ::RPG::Client::OpenWorld::StreamingItemData {
public:
    ::BFCILFAFLGA* NNEKKDLGFMA; // 0xB8
    ::RPG::GameCore::RuntimeGroupInfo* m_GroupInfo_k_u_BackingField; // 0xC0
    ::UnityEngine::Bounds PDCCCBKGHNL; // 0xC8
    ::System::Single KGMFNLGJOHO; // 0xE0
    ::UnityEngine::Rect JAKMENOCECF; // 0xE4
    ::System::UInt32 LLDCHLHNADA; // 0xF4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::BFCILFAFLGA*, ::System::Single, ::RPG::GameCore::LodTemplate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA83470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::RuntimeGroupInfo* a2, ::BFCILFAFLGA* a3, ::System::Single a4, ::RPG::GameCore::LodTemplate* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::BFCILFAFLGA*, ::System::Single, ::RPG::GameCore::LodTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0xBA837F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetBoundCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundCenter { static constexpr ::std::uintptr_t rva = 0xBA83840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBoundCenter"; using Fn = Fn_GetBoundCenter; };
    ::UnityEngine::Vector3 GetBoundCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_GETBOUNDCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_GETBOUNDCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetBoundSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundSize { static constexpr ::std::uintptr_t rva = 0xBA838C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBoundSize"; using Fn = Fn_GetBoundSize; };
    ::UnityEngine::Vector3 GetBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_GETBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_GETBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundSize() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0xBA83940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    ::UnityEngine::Rect GetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_GETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LLGAFJEJLEA = ::System::Boolean (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_LLGAFJEJLEA { static constexpr ::std::uintptr_t rva = 0xBA839A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LLGAFJEJLEA"; using Fn = Fn_LLGAFJEJLEA; };
    ::System::Boolean LLGAFJEJLEA(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_LLGAFJEJLEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_LLGAFJEJLEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLGAFJEJLEA(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_GroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupInfo { static constexpr ::std::uintptr_t rva = 0xBA83AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupInfo"; using Fn = Fn_get_GroupInfo; };
    ::RPG::GameCore::RuntimeGroupInfo* get_GroupInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_GET_GROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_GET_GROUPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupInfo = ::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_set_GroupInfo { static constexpr ::std::uintptr_t rva = 0xBA83AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupInfo"; using Fn = Fn_set_GroupInfo; };
    ::System::Void set_GroupInfo(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_SET_GROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_SET_GROUPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOCJEBGFPNK = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_NOCJEBGFPNK { static constexpr ::std::uintptr_t rva = 0xBA83AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCJEBGFPNK"; using Fn = Fn_NOCJEBGFPNK; };
    ::RPG::GameCore::HoyoTagContainer* NOCJEBGFPNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_NOCJEBGFPNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_NOCJEBGFPNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FENDAAEBGPE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FENDAAEBGPE { static constexpr ::std::uintptr_t rva = 0xBA83B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENDAAEBGPE"; using Fn = Fn_FENDAAEBGPE; };
    ::System::Int32 FENDAAEBGPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_FENDAAEBGPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_FENDAAEBGPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIPHHLDLOIN = ::System::Single (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GIPHHLDLOIN { static constexpr ::std::uintptr_t rva = 0xBA83BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIPHHLDLOIN"; using Fn = Fn_GIPHHLDLOIN; };
    ::System::Single GIPHHLDLOIN(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAODEOPMKBD_GIPHHLDLOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAODEOPMKBD_GIPHHLDLOIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAODEOPMKBD) == 0xF8, "AAODEOPMKBD size mismatch");
static_assert(offsetof(AAODEOPMKBD, NNEKKDLGFMA) == 0xB8, "AAODEOPMKBD.NNEKKDLGFMA offset mismatch");
static_assert(offsetof(AAODEOPMKBD, m_GroupInfo_k_u_BackingField) == 0xC0, "AAODEOPMKBD.m_GroupInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(AAODEOPMKBD, PDCCCBKGHNL) == 0xC8, "AAODEOPMKBD.PDCCCBKGHNL offset mismatch");
static_assert(offsetof(AAODEOPMKBD, KGMFNLGJOHO) == 0xE0, "AAODEOPMKBD.KGMFNLGJOHO offset mismatch");
static_assert(offsetof(AAODEOPMKBD, JAKMENOCECF) == 0xE4, "AAODEOPMKBD.JAKMENOCECF offset mismatch");
static_assert(offsetof(AAODEOPMKBD, LLDCHLHNADA) == 0xF4, "AAODEOPMKBD.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
