#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingItemData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDKHHPPIFBC_CTOR_OFFSET UNITYSDK_OFFSET(0x174286F0)
#define GDKHHPPIFBC_PIHOIAIAOPG_OFFSET UNITYSDK_OFFSET(0x174285C0)
#define GDKHHPPIFBC_GETBOUNDCENTER_OFFSET UNITYSDK_OFFSET(0x17429730)
#define GDKHHPPIFBC_GETBOUNDSIZE_OFFSET UNITYSDK_OFFSET(0x174297B0)
#define GDKHHPPIFBC_GETRECT_OFFSET UNITYSDK_OFFSET(0x17429830)
#define GDKHHPPIFBC_GETAPPLYSTREAMINGLAYER_OFFSET UNITYSDK_OFFSET(0x17429890)
#define GDKHHPPIFBC_ALIASMARK_OFFSET UNITYSDK_OFFSET(0x17429EF0)
#define GDKHHPPIFBC_OIKAOICJCIN_OFFSET UNITYSDK_OFFSET(0x17429F50)
#define GDKHHPPIFBC_GETASSETPATH_OFFSET UNITYSDK_OFFSET(0x17429FA0)
#define GDKHHPPIFBC_GET_ALIAS_OFFSET UNITYSDK_OFFSET(0x1742A370)
#define GDKHHPPIFBC_SET_ALIAS_OFFSET UNITYSDK_OFFSET(0x1742A380)
#define GDKHHPPIFBC_GHHJKCDMOCP_OFFSET UNITYSDK_OFFSET(0x1742A390)
#define GDKHHPPIFBC_OEDOMCKJPKJ_OFFSET UNITYSDK_OFFSET(0x1742A450)
#define GDKHHPPIFBC_LKNDCKLJHJL_OFFSET UNITYSDK_OFFSET(0x1742A4B0)
#define GDKHHPPIFBC_HKNLBMCIKNO_OFFSET UNITYSDK_OFFSET(0x1742A530)
#define GDKHHPPIFBC_GFNMMBLENNI_OFFSET UNITYSDK_OFFSET(0x1742A5D0)
#define GDKHHPPIFBC_DIIKGFHGING_OFFSET UNITYSDK_OFFSET(0x1742A650)
#define GDKHHPPIFBC_JODEACPMCEC_OFFSET UNITYSDK_OFFSET(0x1742A6F0)
#define GDKHHPPIFBC_FKIOELDFPPI_OFFSET UNITYSDK_OFFSET(0x1742A770)

namespace offsets {
struct GDKHHPPIFBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77255u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Alias_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_IGMLHEBMBGC = 0xC0u;
    static constexpr ::std::size_t kField_CJHPOKFPFIO = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174286F0u;
    static constexpr ::std::uintptr_t kRva_PIHOIAIAOPG = 0x174285C0u;
    static constexpr ::std::uintptr_t kRva_GetBoundCenter = 0x17429730u;
    static constexpr int kSlot_GetBoundCenter = 6;
    static constexpr ::std::uintptr_t kRva_GetBoundSize = 0x174297B0u;
    static constexpr int kSlot_GetBoundSize = 7;
    static constexpr ::std::uintptr_t kRva_GetRect = 0x17429830u;
    static constexpr int kSlot_GetRect = 8;
    static constexpr ::std::uintptr_t kRva_GetApplyStreamingLayer = 0x17429890u;
    static constexpr int kSlot_GetApplyStreamingLayer = 9;
    static constexpr ::std::uintptr_t kRva_AliasMark = 0x17429EF0u;
    static constexpr int kSlot_AliasMark = 10;
    static constexpr ::std::uintptr_t kRva_OIKAOICJCIN = 0x17429F50u;
    static constexpr ::std::uintptr_t kRva_GetAssetPath = 0x17429FA0u;
    static constexpr int kSlot_GetAssetPath = 13;
    static constexpr ::std::uintptr_t kRva_get_Alias = 0x1742A370u;
    static constexpr ::std::uintptr_t kRva_set_Alias = 0x1742A380u;
    static constexpr ::std::uintptr_t kRva_GHHJKCDMOCP = 0x1742A390u;
    static constexpr ::std::uintptr_t kRva_OEDOMCKJPKJ = 0x1742A450u;
    static constexpr ::std::uintptr_t kRva_LKNDCKLJHJL = 0x1742A4B0u;
    static constexpr ::std::uintptr_t kRva_HKNLBMCIKNO = 0x1742A530u;
    static constexpr ::std::uintptr_t kRva_GFNMMBLENNI = 0x1742A5D0u;
    static constexpr ::std::uintptr_t kRva_DIIKGFHGING = 0x1742A650u;
    static constexpr ::std::uintptr_t kRva_JODEACPMCEC = 0x1742A6F0u;
    static constexpr ::std::uintptr_t kRva_FKIOELDFPPI = 0x1742A770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDKHHPPIFBC_TypeDefinitionIndex = 77255u;
#pragma pack(push, 1)
class GDKHHPPIFBC : public ::RPG::Client::OpenWorld::StreamingItemData {
public:
    ::System::String* m_Alias_k_u_BackingField; // 0xB8
    ::KDEFLDJHDEB* IGMLHEBMBGC; // 0xC0
    ::UnityEngine::Rect CJHPOKFPFIO; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::KDEFLDJHDEB*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174286F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BlockNodeConfig* a1, ::GEEOPFIMJEM a2, ::DGPKLNNFELK* a3, ::KDEFLDJHDEB* a4, ::System::String* a5, ::RPG::Client::OpenWorld::StreamingItemData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::KDEFLDJHDEB*, ::System::String*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PIHOIAIAOPG = ::System::Int32 (*)(::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, const ::MethodInfo*);
    struct Hook_PIHOIAIAOPG { static constexpr ::std::uintptr_t rva = 0x174285C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHOIAIAOPG"; using Fn = Fn_PIHOIAIAOPG; };
    static ::System::Int32 PIHOIAIAOPG(::RPG::GameCore::BlockNodeConfig* a1, ::GEEOPFIMJEM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_PIHOIAIAOPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::BlockNodeConfig*, ::GEEOPFIMJEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_PIHOIAIAOPG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBoundCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundCenter { static constexpr ::std::uintptr_t rva = 0x17429730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetBoundCenter"; using Fn = Fn_GetBoundCenter; };
    ::UnityEngine::Vector3 GetBoundCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GETBOUNDCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GETBOUNDCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundCenter() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetBoundSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoundSize { static constexpr ::std::uintptr_t rva = 0x174297B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBoundSize"; using Fn = Fn_GetBoundSize; };
    ::UnityEngine::Vector3 GetBoundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GETBOUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GETBOUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetBoundSize() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0x17429830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    ::UnityEngine::Rect GetRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GETRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetApplyStreamingLayer = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyStreamingLayer { static constexpr ::std::uintptr_t rva = 0x17429890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetApplyStreamingLayer"; using Fn = Fn_GetApplyStreamingLayer; };
    ::System::String* GetApplyStreamingLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GETAPPLYSTREAMINGLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GETAPPLYSTREAMINGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyStreamingLayer() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AliasMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AliasMark { static constexpr ::std::uintptr_t rva = 0x17429EF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AliasMark"; using Fn = Fn_AliasMark; };
    ::System::Boolean AliasMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_ALIASMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_ALIASMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AliasMark() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OIKAOICJCIN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OIKAOICJCIN { static constexpr ::std::uintptr_t rva = 0x17429F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKAOICJCIN"; using Fn = Fn_OIKAOICJCIN; };
    ::System::Void OIKAOICJCIN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_OIKAOICJCIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_OIKAOICJCIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssetPath = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssetPath { static constexpr ::std::uintptr_t rva = 0x17429FA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetAssetPath"; using Fn = Fn_GetAssetPath; };
    ::System::String* GetAssetPath(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GETASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GETASSETPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetAssetPath(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_Alias = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alias { static constexpr ::std::uintptr_t rva = 0x1742A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Alias"; using Fn = Fn_get_Alias; };
    ::System::String* get_Alias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GET_ALIAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GET_ALIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Alias = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Alias { static constexpr ::std::uintptr_t rva = 0x1742A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Alias"; using Fn = Fn_set_Alias; };
    ::System::Void set_Alias(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_SET_ALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_SET_ALIAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHHJKCDMOCP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHHJKCDMOCP { static constexpr ::std::uintptr_t rva = 0x1742A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHJKCDMOCP"; using Fn = Fn_GHHJKCDMOCP; };
    ::System::Boolean GHHJKCDMOCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GHHJKCDMOCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GHHJKCDMOCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEDOMCKJPKJ = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OEDOMCKJPKJ { static constexpr ::std::uintptr_t rva = 0x1742A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDOMCKJPKJ"; using Fn = Fn_OEDOMCKJPKJ; };
    static ::System::Boolean OEDOMCKJPKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_OEDOMCKJPKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_OEDOMCKJPKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKNDCKLJHJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKNDCKLJHJL { static constexpr ::std::uintptr_t rva = 0x1742A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKNDCKLJHJL"; using Fn = Fn_LKNDCKLJHJL; };
    ::System::Boolean LKNDCKLJHJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_LKNDCKLJHJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_LKNDCKLJHJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKNLBMCIKNO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKNLBMCIKNO { static constexpr ::std::uintptr_t rva = 0x1742A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNLBMCIKNO"; using Fn = Fn_HKNLBMCIKNO; };
    ::System::Void HKNLBMCIKNO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_HKNLBMCIKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_HKNLBMCIKNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFNMMBLENNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFNMMBLENNI { static constexpr ::std::uintptr_t rva = 0x1742A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFNMMBLENNI"; using Fn = Fn_GFNMMBLENNI; };
    ::System::Boolean GFNMMBLENNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_GFNMMBLENNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_GFNMMBLENNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIIKGFHGING = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DIIKGFHGING { static constexpr ::std::uintptr_t rva = 0x1742A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIKGFHGING"; using Fn = Fn_DIIKGFHGING; };
    ::System::Void DIIKGFHGING(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_DIIKGFHGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_DIIKGFHGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JODEACPMCEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JODEACPMCEC { static constexpr ::std::uintptr_t rva = 0x1742A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODEACPMCEC"; using Fn = Fn_JODEACPMCEC; };
    ::System::Boolean JODEACPMCEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_JODEACPMCEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_JODEACPMCEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKIOELDFPPI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FKIOELDFPPI { static constexpr ::std::uintptr_t rva = 0x1742A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIOELDFPPI"; using Fn = Fn_FKIOELDFPPI; };
    ::System::Void FKIOELDFPPI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDKHHPPIFBC_FKIOELDFPPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDKHHPPIFBC_FKIOELDFPPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDKHHPPIFBC) == 0xD8, "GDKHHPPIFBC size mismatch");
static_assert(offsetof(GDKHHPPIFBC, m_Alias_k_u_BackingField) == 0xB8, "GDKHHPPIFBC.m_Alias_k_u_BackingField offset mismatch");
static_assert(offsetof(GDKHHPPIFBC, IGMLHEBMBGC) == 0xC0, "GDKHHPPIFBC.IGMLHEBMBGC offset mismatch");
static_assert(offsetof(GDKHHPPIFBC, CJHPOKFPFIO) == 0xC8, "GDKHHPPIFBC.CJHPOKFPFIO offset mismatch");
UNITYSDK_DIAG_POP
