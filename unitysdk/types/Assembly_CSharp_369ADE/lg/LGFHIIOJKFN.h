#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDKHHPPIFBC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LGFHIIOJKFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC684B20)
#define LGFHIIOJKFN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6852B0)
#define LGFHIIOJKFN_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0xC684BF0)
#define LGFHIIOJKFN_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0xC684C60)
#define LGFHIIOJKFN_GETRECT_OFFSET UNITYSDK_OFFSET(0xC684CE0)
#define LGFHIIOJKFN_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0xC684D40)
#define LGFHIIOJKFN_JBBPGEJLGHC_OFFSET UNITYSDK_OFFSET(0xC684DF0)
#define LGFHIIOJKFN_HHHBOFNGHCK_OFFSET UNITYSDK_OFFSET(0xC684E60)
#define LGFHIIOJKFN_DNFGFHMNDEF_OFFSET UNITYSDK_OFFSET(0xC684F40)
#define LGFHIIOJKFN_POOAEGHOGPH_OFFSET UNITYSDK_OFFSET(0xC685070)
#define LGFHIIOJKFN_EAHKNDDKILF_OFFSET UNITYSDK_OFFSET(0xC6850D0)
#define LGFHIIOJKFN_LLGAFJEJLEA_OFFSET UNITYSDK_OFFSET(0xC685160)
#define LGFHIIOJKFN_DIHAAPDEIDA_OFFSET UNITYSDK_OFFSET(0xC6851D0)
#define LGFHIIOJKFN_NGEMCJIGKAA_OFFSET UNITYSDK_OFFSET(0xC685230)
#define LGFHIIOJKFN_GET_TRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0xC685290)
#define LGFHIIOJKFN_SET_TRANSFORMDIRTY_OFFSET UNITYSDK_OFFSET(0xC6852A0)

namespace offsets {
struct LGFHIIOJKFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77213u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TransformDirty_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_GFODIIKONLG = 0xDCu;
    static constexpr ::std::size_t kField_LKBCLLCFEAL = 0xE0u;
    static constexpr ::std::size_t kField_MCCMJGBJBKD = 0xECu;
    static constexpr ::std::size_t kField_DIKOCDCMDON = 0xFCu;
    static constexpr ::std::uint32_t kStatic_IAHPNMJMPEJ = 0x64A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC684B20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6852B0u;
    static constexpr ::std::uintptr_t kRva_GetBoundCenter = 0xC684BF0u;
    static constexpr int kSlot_GetBoundCenter = 6;
    static constexpr ::std::uintptr_t kRva_GetBoundSize = 0xC684C60u;
    static constexpr int kSlot_GetBoundSize = 7;
    static constexpr ::std::uintptr_t kRva_GetRect = 0xC684CE0u;
    static constexpr int kSlot_GetRect = 8;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0xC684D40u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
    static constexpr ::std::uintptr_t kRva_JBBPGEJLGHC = 0xC684DF0u;
    static constexpr int kSlot_JBBPGEJLGHC = 15;
    static constexpr ::std::uintptr_t kRva_HHHBOFNGHCK = 0xC684E60u;
    static constexpr int kSlot_HHHBOFNGHCK = 16;
    static constexpr ::std::uintptr_t kRva_DNFGFHMNDEF = 0xC684F40u;
    static constexpr int kSlot_DNFGFHMNDEF = 17;
    static constexpr ::std::uintptr_t kRva_POOAEGHOGPH = 0xC685070u;
    static constexpr int kSlot_POOAEGHOGPH = 18;
    static constexpr ::std::uintptr_t kRva_EAHKNDDKILF = 0xC6850D0u;
    static constexpr int kSlot_EAHKNDDKILF = 19;
    static constexpr ::std::uintptr_t kRva_LLGAFJEJLEA = 0xC685160u;
    static constexpr int kSlot_LLGAFJEJLEA = 22;
    static constexpr ::std::uintptr_t kRva_DIHAAPDEIDA = 0xC6851D0u;
    static constexpr int kSlot_DIHAAPDEIDA = 20;
    static constexpr ::std::uintptr_t kRva_NGEMCJIGKAA = 0xC685230u;
    static constexpr int kSlot_NGEMCJIGKAA = 21;
    static constexpr ::std::uintptr_t kRva_get_TransformDirty = 0xC685290u;
    static constexpr ::std::uintptr_t kRva_set_TransformDirty = 0xC6852A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGFHIIOJKFN_TypeDefinitionIndex = 77213u;
#pragma pack(push, 1)
class LGFHIIOJKFN : public ::GDKHHPPIFBC {
public:
    ::System::Boolean m_TransformDirty_k_u_BackingField; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::System::Single GFODIIKONLG; // 0xDC
    ::UnityEngine::Vector3 LKBCLLCFEAL; // 0xE0
    ::UnityEngine::Rect MCCMJGBJBKD; // 0xEC
    ::UnityEngine::Vector3 DIKOCDCMDON; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::BlockNodeConfig** StaticGet_IAHPNMJMPEJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::BlockNodeConfig**>(::Il2CppClass::GetStaticFieldFromIndex(LGFHIIOJKFN_TypeDefinitionIndex, 0x64A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::KDEFLDJHDEB*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC684B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GEEOPFIMJEM a1, ::DGPKLNNFELK* a2, ::KDEFLDJHDEB* a3, ::System::String* a4, ::RPG::Client::OpenWorld::StreamingItemData* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::KDEFLDJHDEB*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6852B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetBoundCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundCenter { static constexpr ::std::uintptr_t rva = 0xC684BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBoundCenter"; using Fn = Fn_GetBoundCenter; };
    ::UnityEngine::Vector3 GetBoundCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_GETBOUNDCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_GETBOUNDCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetBoundSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundSize { static constexpr ::std::uintptr_t rva = 0xC684C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBoundSize"; using Fn = Fn_GetBoundSize; };
    ::UnityEngine::Vector3 GetBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_GETBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_GETBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundSize() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0xC684CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    ::UnityEngine::Rect GetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_GETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0xC684D40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JBBPGEJLGHC = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JBBPGEJLGHC { static constexpr ::std::uintptr_t rva = 0xC684DF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JBBPGEJLGHC"; using Fn = Fn_JBBPGEJLGHC; };
    ::System::Void JBBPGEJLGHC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_JBBPGEJLGHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_JBBPGEJLGHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JBBPGEJLGHC(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_HHHBOFNGHCK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HHHBOFNGHCK { static constexpr ::std::uintptr_t rva = 0xC684E60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HHHBOFNGHCK"; using Fn = Fn_HHHBOFNGHCK; };
    ::UnityEngine::Vector3 HHHBOFNGHCK(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_HHHBOFNGHCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_HHHBOFNGHCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_HHHBOFNGHCK(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_DNFGFHMNDEF = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DNFGFHMNDEF { static constexpr ::std::uintptr_t rva = 0xC684F40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DNFGFHMNDEF"; using Fn = Fn_DNFGFHMNDEF; };
    ::System::Single DNFGFHMNDEF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_DNFGFHMNDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_DNFGFHMNDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_DNFGFHMNDEF(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_POOAEGHOGPH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_POOAEGHOGPH { static constexpr ::std::uintptr_t rva = 0xC685070u; static constexpr int slot = 18; static constexpr ::std::string_view name = "POOAEGHOGPH"; using Fn = Fn_POOAEGHOGPH; };
    ::System::Void POOAEGHOGPH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_POOAEGHOGPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_POOAEGHOGPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_POOAEGHOGPH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_EAHKNDDKILF = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EAHKNDDKILF { static constexpr ::std::uintptr_t rva = 0xC6850D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "EAHKNDDKILF"; using Fn = Fn_EAHKNDDKILF; };
    ::System::Boolean EAHKNDDKILF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_EAHKNDDKILF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_EAHKNDDKILF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EAHKNDDKILF(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_LLGAFJEJLEA = ::System::Boolean (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_LLGAFJEJLEA { static constexpr ::std::uintptr_t rva = 0xC685160u; static constexpr int slot = 22; static constexpr ::std::string_view name = "LLGAFJEJLEA"; using Fn = Fn_LLGAFJEJLEA; };
    ::System::Boolean LLGAFJEJLEA(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_LLGAFJEJLEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_LLGAFJEJLEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LLGAFJEJLEA(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_DIHAAPDEIDA = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_DIHAAPDEIDA { static constexpr ::std::uintptr_t rva = 0xC6851D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "DIHAAPDEIDA"; using Fn = Fn_DIHAAPDEIDA; };
    ::UnityEngine::Rect DIHAAPDEIDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_DIHAAPDEIDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_DIHAAPDEIDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_DIHAAPDEIDA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_NGEMCJIGKAA = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_NGEMCJIGKAA { static constexpr ::std::uintptr_t rva = 0xC685230u; static constexpr int slot = 21; static constexpr ::std::string_view name = "NGEMCJIGKAA"; using Fn = Fn_NGEMCJIGKAA; };
    ::System::Void NGEMCJIGKAA(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_NGEMCJIGKAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_NGEMCJIGKAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NGEMCJIGKAA(::UnityEngine::Rect a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_get_TransformDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformDirty { static constexpr ::std::uintptr_t rva = 0xC685290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformDirty"; using Fn = Fn_get_TransformDirty; };
    ::System::Boolean get_TransformDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_GET_TRANSFORMDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_GET_TRANSFORMDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransformDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TransformDirty { static constexpr ::std::uintptr_t rva = 0xC6852A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformDirty"; using Fn = Fn_set_TransformDirty; };
    ::System::Void set_TransformDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFHIIOJKFN_SET_TRANSFORMDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFHIIOJKFN_SET_TRANSFORMDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGFHIIOJKFN) == 0x108, "LGFHIIOJKFN size mismatch");
static_assert(offsetof(LGFHIIOJKFN, m_TransformDirty_k_u_BackingField) == 0xD8, "LGFHIIOJKFN.m_TransformDirty_k_u_BackingField offset mismatch");
static_assert(offsetof(LGFHIIOJKFN, GFODIIKONLG) == 0xDC, "LGFHIIOJKFN.GFODIIKONLG offset mismatch");
static_assert(offsetof(LGFHIIOJKFN, LKBCLLCFEAL) == 0xE0, "LGFHIIOJKFN.LKBCLLCFEAL offset mismatch");
static_assert(offsetof(LGFHIIOJKFN, MCCMJGBJBKD) == 0xEC, "LGFHIIOJKFN.MCCMJGBJBKD offset mismatch");
static_assert(offsetof(LGFHIIOJKFN, DIKOCDCMDON) == 0xFC, "LGFHIIOJKFN.DIKOCDCMDON offset mismatch");
UNITYSDK_DIAG_POP
