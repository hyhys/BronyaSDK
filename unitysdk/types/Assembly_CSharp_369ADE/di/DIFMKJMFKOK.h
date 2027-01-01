#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingItemData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DIFMKJMFKOK_CTOR_OFFSET UNITYSDK_OFFSET(0x109DCEA0)
#define DIFMKJMFKOK_POOAEGHOGPH_OFFSET UNITYSDK_OFFSET(0x109DD110)
#define DIFMKJMFKOK_ONTRANSFORMCHANGE_OFFSET UNITYSDK_OFFSET(0x109DD1B0)
#define DIFMKJMFKOK_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0x109DD1F0)
#define DIFMKJMFKOK_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0x109DD280)
#define DIFMKJMFKOK_GETRECT_OFFSET UNITYSDK_OFFSET(0x109DD320)
#define DIFMKJMFKOK_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0x109DD550)
#define DIFMKJMFKOK_JBBPGEJLGHC_OFFSET UNITYSDK_OFFSET(0x109DD5B0)
#define DIFMKJMFKOK_HHHBOFNGHCK_OFFSET UNITYSDK_OFFSET(0x109DD610)
#define DIFMKJMFKOK_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0x109DD690)
#define DIFMKJMFKOK_EAHKNDDKILF_OFFSET UNITYSDK_OFFSET(0x109DD7D0)
#define DIFMKJMFKOK_GET_TRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x109DD860)
#define DIFMKJMFKOK_SET_TRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0x109DD870)
#define DIFMKJMFKOK_DIHAAPDEIDA_OFFSET UNITYSDK_OFFSET(0x109DD880)
#define DIFMKJMFKOK_NGEMCJIGKAA_OFFSET UNITYSDK_OFFSET(0x109DD8E0)

namespace offsets {
struct DIFMKJMFKOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77142u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJIDIOHCOAG = 0xB8u;
    static constexpr ::std::size_t kField_PLIPKBAJHAB = 0xC0u;
    static constexpr ::std::size_t kField_JNNHPMIKLKI = 0xC8u;
    static constexpr ::std::size_t kField_GFODIIKONLG = 0xE0u;
    static constexpr ::std::size_t kField_CJHPOKFPFIO = 0xE4u;
    static constexpr ::std::size_t kField_m_TransformDirty_k_u_BackingField = 0xF4u;
    static constexpr ::std::size_t kField_AOCKKNBBKPB = 0xF5u;
    static constexpr ::std::size_t kField_NLMEONOHLML = 0xF6u;
    static constexpr ::std::size_t kField_FBGLPEJHODM = 0xF8u;
    static constexpr ::std::size_t kField_MCCMJGBJBKD = 0xFCu;
    static constexpr ::std::size_t kField_KDHOCBKHAJF = 0x10Cu;
    static constexpr ::std::size_t kField_DIKOCDCMDON = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109DCEA0u;
    static constexpr ::std::uintptr_t kRva_POOAEGHOGPH = 0x109DD110u;
    static constexpr int kSlot_POOAEGHOGPH = 18;
    static constexpr ::std::uintptr_t kRva_OnTransformChange = 0x109DD1B0u;
    static constexpr int kSlot_OnTransformChange = 11;
    static constexpr ::std::uintptr_t kRva_GetBoundCenter = 0x109DD1F0u;
    static constexpr int kSlot_GetBoundCenter = 6;
    static constexpr ::std::uintptr_t kRva_GetBoundSize = 0x109DD280u;
    static constexpr int kSlot_GetBoundSize = 7;
    static constexpr ::std::uintptr_t kRva_GetRect = 0x109DD320u;
    static constexpr int kSlot_GetRect = 8;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0x109DD550u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
    static constexpr ::std::uintptr_t kRva_JBBPGEJLGHC = 0x109DD5B0u;
    static constexpr int kSlot_JBBPGEJLGHC = 15;
    static constexpr ::std::uintptr_t kRva_HHHBOFNGHCK = 0x109DD610u;
    static constexpr int kSlot_HHHBOFNGHCK = 16;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0x109DD690u;
    static constexpr int kSlot_DNFGFHMNDEF = 17;
    static constexpr ::std::uintptr_t kRva_EAHKNDDKILF = 0x109DD7D0u;
    static constexpr int kSlot_EAHKNDDKILF = 19;
    static constexpr ::std::uintptr_t kRva_get_TransformDirty = 0x109DD860u;
    static constexpr ::std::uintptr_t kRva_set_TransformDirty = 0x109DD870u;
    static constexpr ::std::uintptr_t kRva_DIHAAPDEIDA = 0x109DD880u;
    static constexpr int kSlot_DIHAAPDEIDA = 20;
    static constexpr ::std::uintptr_t kRva_NGEMCJIGKAA = 0x109DD8E0u;
    static constexpr int kSlot_NGEMCJIGKAA = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIFMKJMFKOK_TypeDefinitionIndex = 77142u;
#pragma pack(push, 1)
class DIFMKJMFKOK : public ::RPG::Client::OpenWorld::StreamingItemData {
public:
    ::OFBCFGNNDJP* CJIDIOHCOAG; // 0xB8
    ::IDCOKMGFCGJ* PLIPKBAJHAB; // 0xC0
    ::UnityEngine::Bounds JNNHPMIKLKI; // 0xC8
    ::System::Single GFODIIKONLG; // 0xE0
    ::UnityEngine::Rect CJHPOKFPFIO; // 0xE4
    ::System::Boolean m_TransformDirty_k_u_BackingField; // 0xF4
    ::System::Boolean AOCKKNBBKPB; // 0xF5
    ::System::Boolean NLMEONOHLML; // 0xF6
    ::std::uint8_t _pad_0xF7[0x1];
    ::System::Single FBGLPEJHODM; // 0xF8
    ::UnityEngine::Rect MCCMJGBJBKD; // 0xFC
    ::System::Single KDHOCBKHAJF; // 0x10C
    ::UnityEngine::Vector3 DIKOCDCMDON; // 0x110
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IDCOKMGFCGJ*, ::DGPKLNNFELK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109DCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IDCOKMGFCGJ* a1, ::DGPKLNNFELK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDCOKMGFCGJ*, ::DGPKLNNFELK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POOAEGHOGPH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_POOAEGHOGPH { static constexpr ::std::uintptr_t rva = 0x109DD110u; static constexpr int slot = 18; static constexpr ::std::string_view name = "POOAEGHOGPH"; using Fn = Fn_POOAEGHOGPH; };
    ::System::Void POOAEGHOGPH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_POOAEGHOGPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_POOAEGHOGPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_POOAEGHOGPH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnTransformChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformChange { static constexpr ::std::uintptr_t rva = 0x109DD1B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnTransformChange"; using Fn = Fn_OnTransformChange; };
    ::System::Void OnTransformChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_ONTRANSFORMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_ONTRANSFORMCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetBoundCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundCenter { static constexpr ::std::uintptr_t rva = 0x109DD1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBoundCenter"; using Fn = Fn_GetBoundCenter; };
    ::UnityEngine::Vector3 GetBoundCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_GETBOUNDCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_GETBOUNDCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetBoundSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundSize { static constexpr ::std::uintptr_t rva = 0x109DD280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBoundSize"; using Fn = Fn_GetBoundSize; };
    ::UnityEngine::Vector3 GetBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_GETBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_GETBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundSize() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0x109DD320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    ::UnityEngine::Rect GetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_GETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0x109DD550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JBBPGEJLGHC = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JBBPGEJLGHC { static constexpr ::std::uintptr_t rva = 0x109DD5B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JBBPGEJLGHC"; using Fn = Fn_JBBPGEJLGHC; };
    ::System::Void JBBPGEJLGHC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_JBBPGEJLGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_JBBPGEJLGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JBBPGEJLGHC(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_HHHBOFNGHCK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HHHBOFNGHCK { static constexpr ::std::uintptr_t rva = 0x109DD610u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HHHBOFNGHCK"; using Fn = Fn_HHHBOFNGHCK; };
    ::UnityEngine::Vector3 HHHBOFNGHCK(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_HHHBOFNGHCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_HHHBOFNGHCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_HHHBOFNGHCK(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_DNFGFHMNDEF = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0x109DD690u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::System::Single DNFGFHMNDEF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_DNFGFHMNDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_DNFGFHMNDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_DNFGFHMNDEF(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_EAHKNDDKILF = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EAHKNDDKILF { static constexpr ::std::uintptr_t rva = 0x109DD7D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "EAHKNDDKILF"; using Fn = Fn_EAHKNDDKILF; };
    ::System::Boolean EAHKNDDKILF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_EAHKNDDKILF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_EAHKNDDKILF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EAHKNDDKILF(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_get_TransformDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformDirty { static constexpr ::std::uintptr_t rva = 0x109DD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformDirty"; using Fn = Fn_get_TransformDirty; };
    ::System::Boolean get_TransformDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_GET_TRANSFORMDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_GET_TRANSFORMDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransformDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TransformDirty { static constexpr ::std::uintptr_t rva = 0x109DD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformDirty"; using Fn = Fn_set_TransformDirty; };
    ::System::Void set_TransformDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_SET_TRANSFORMDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_SET_TRANSFORMDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIHAAPDEIDA = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_DIHAAPDEIDA { static constexpr ::std::uintptr_t rva = 0x109DD880u; static constexpr int slot = 20; static constexpr ::std::string_view name = "DIHAAPDEIDA"; using Fn = Fn_DIHAAPDEIDA; };
    ::UnityEngine::Rect DIHAAPDEIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_DIHAAPDEIDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_DIHAAPDEIDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_DIHAAPDEIDA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_NGEMCJIGKAA = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_NGEMCJIGKAA { static constexpr ::std::uintptr_t rva = 0x109DD8E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "NGEMCJIGKAA"; using Fn = Fn_NGEMCJIGKAA; };
    ::System::Void NGEMCJIGKAA(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFMKJMFKOK_NGEMCJIGKAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFMKJMFKOK_NGEMCJIGKAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NGEMCJIGKAA(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIFMKJMFKOK) == 0x120, "DIFMKJMFKOK size mismatch");
static_assert(offsetof(DIFMKJMFKOK, CJIDIOHCOAG) == 0xB8, "DIFMKJMFKOK.CJIDIOHCOAG offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, PLIPKBAJHAB) == 0xC0, "DIFMKJMFKOK.PLIPKBAJHAB offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, JNNHPMIKLKI) == 0xC8, "DIFMKJMFKOK.JNNHPMIKLKI offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, GFODIIKONLG) == 0xE0, "DIFMKJMFKOK.GFODIIKONLG offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, CJHPOKFPFIO) == 0xE4, "DIFMKJMFKOK.CJHPOKFPFIO offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, m_TransformDirty_k_u_BackingField) == 0xF4, "DIFMKJMFKOK.m_TransformDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, AOCKKNBBKPB) == 0xF5, "DIFMKJMFKOK.AOCKKNBBKPB offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, NLMEONOHLML) == 0xF6, "DIFMKJMFKOK.NLMEONOHLML offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, FBGLPEJHODM) == 0xF8, "DIFMKJMFKOK.FBGLPEJHODM offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, MCCMJGBJBKD) == 0xFC, "DIFMKJMFKOK.MCCMJGBJBKD offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, KDHOCBKHAJF) == 0x10C, "DIFMKJMFKOK.KDHOCBKHAJF offset mismatch");
static_assert(offsetof(DIFMKJMFKOK, DIKOCDCMDON) == 0x110, "DIFMKJMFKOK.DIKOCDCMDON offset mismatch");
UNITYSDK_DIAG_POP
