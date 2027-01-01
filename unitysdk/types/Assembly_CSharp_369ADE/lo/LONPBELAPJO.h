#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPGDJDKKHNE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LONPBELAPJO__ENavigationState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LONPBELAPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DE970)
#define LONPBELAPJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7DEDB0)
#define LONPBELAPJO_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC7DEED0)
#define LONPBELAPJO_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC7DF2D0)
#define LONPBELAPJO_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC7DF380)
#define LONPBELAPJO_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xC7DFF60)
#define LONPBELAPJO_LFAAEANCCFM_OFFSET UNITYSDK_OFFSET(0xC7E07B0)
#define LONPBELAPJO_IGFMKENIABC_OFFSET UNITYSDK_OFFSET(0xC7E0830)
#define LONPBELAPJO_LACMJCGFICG_OFFSET UNITYSDK_OFFSET(0xC7E09C0)
#define LONPBELAPJO_LBMEKFFDODL_OFFSET UNITYSDK_OFFSET(0xC7DF9F0)
#define LONPBELAPJO_FLGPPJJKPAH_OFFSET UNITYSDK_OFFSET(0xC7DFDA0)
#define LONPBELAPJO_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xC7E0AC0)
#define LONPBELAPJO_GET_LASTVALIDDESTINATION_OFFSET UNITYSDK_OFFSET(0xC7E0AD0)
#define LONPBELAPJO_SET_LASTVALIDDESTINATION_OFFSET UNITYSDK_OFFSET(0xC7E0AE0)

namespace offsets {
struct LONPBELAPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71952u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGGMLFMPJPE = 0x48u;
    static constexpr ::std::size_t kField_AHBBDNBKLAL = 0x50u;
    static constexpr ::std::size_t kField_LFLNILJKBGM = 0x58u;
    static constexpr ::std::size_t kField_m_LastValidDestination_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_FPIHDGPCHPK = 0x70u;
    static constexpr ::std::size_t kField_GOAKJGJDALN = 0x74u;
    static constexpr ::std::size_t kField_CEBNDGNFDKP = 0x80u;
    static constexpr ::std::size_t kField_GIPJINEJCAN = 0x84u;
    static constexpr ::std::size_t kField_AMKMOMGBFBN = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DE970u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7DEDB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC7DEED0u;
    static constexpr int kSlot_KIGBILLGNOH = 6;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC7DF2D0u;
    static constexpr int kSlot_CHAHBFGGIDL = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC7DF380u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xC7DFF60u;
    static constexpr int kSlot_MOCPCLHLAHK = 9;
    static constexpr ::std::uintptr_t kRva_LFAAEANCCFM = 0xC7E07B0u;
    static constexpr int kSlot_LFAAEANCCFM = 12;
    static constexpr ::std::uintptr_t kRva_IGFMKENIABC = 0xC7E0830u;
    static constexpr ::std::uintptr_t kRva_LACMJCGFICG = 0xC7E09C0u;
    static constexpr ::std::uintptr_t kRva_LBMEKFFDODL = 0xC7DF9F0u;
    static constexpr ::std::uintptr_t kRva_FLGPPJJKPAH = 0xC7DFDA0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xC7E0AC0u;
    static constexpr int kSlot_BGDKFHEBDFJ = 13;
    static constexpr ::std::uintptr_t kRva_get_LastValidDestination = 0xC7E0AD0u;
    static constexpr ::std::uintptr_t kRva_set_LastValidDestination = 0xC7E0AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LONPBELAPJO_TypeDefinitionIndex = 71952u;
#pragma pack(push, 1)
class LONPBELAPJO : public ::GPGDJDKKHNE {
public:
    using ENavigationState = ::LONPBELAPJO__ENavigationState;
    ::GPFEOAGPKIE* KGGMLFMPJPE; // 0x48
    ::Il2CppArray<::NGLFOJKOKBH*>* AHBBDNBKLAL; // 0x50
    ::BLCMFPJDHCC* LFLNILJKBGM; // 0x58
    ::std::uint8_t m_LastValidDestination_k_u_BackingField[0x10]; // 0x60 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::LONPBELAPJO__ENavigationState FPIHDGPCHPK; // 0x70
    ::UnityEngine::Vector3 GOAKJGJDALN; // 0x74
    ::System::Single CEBNDGNFDKP; // 0x80
    ::System::Single GIPJINEJCAN; // 0x84
    ::System::Single AMKMOMGBFBN; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::MGJOAOHPFBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MGJOAOHPFBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7DEDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC7DEED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC7DF2D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC7DF380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xC7DFF60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_LFAAEANCCFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFAAEANCCFM { static constexpr ::std::uintptr_t rva = 0xC7E07B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LFAAEANCCFM"; using Fn = Fn_LFAAEANCCFM; };
    ::System::Void LFAAEANCCFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_LFAAEANCCFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_LFAAEANCCFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LFAAEANCCFM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IGFMKENIABC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IGFMKENIABC { static constexpr ::std::uintptr_t rva = 0xC7E0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFMKENIABC"; using Fn = Fn_IGFMKENIABC; };
    ::System::Boolean IGFMKENIABC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_IGFMKENIABC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_IGFMKENIABC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACMJCGFICG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LACMJCGFICG { static constexpr ::std::uintptr_t rva = 0xC7E09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACMJCGFICG"; using Fn = Fn_LACMJCGFICG; };
    ::System::Void LACMJCGFICG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_LACMJCGFICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_LACMJCGFICG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBMEKFFDODL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBMEKFFDODL { static constexpr ::std::uintptr_t rva = 0xC7DF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMEKFFDODL"; using Fn = Fn_LBMEKFFDODL; };
    ::System::Void LBMEKFFDODL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_LBMEKFFDODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_LBMEKFFDODL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLGPPJJKPAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLGPPJJKPAH { static constexpr ::std::uintptr_t rva = 0xC7DFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGPPJJKPAH"; using Fn = Fn_FLGPPJJKPAH; };
    ::System::Void FLGPPJJKPAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_FLGPPJJKPAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_FLGPPJJKPAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xC7E0AC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::ETravelShipState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ETravelShipState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ETravelShipState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ETravelShipState>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_LastValidDestination = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastValidDestination { static constexpr ::std::uintptr_t rva = 0xC7E0AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastValidDestination"; using Fn = Fn_get_LastValidDestination; };
    ::Il2CppObject* get_LastValidDestination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_GET_LASTVALIDDESTINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_GET_LASTVALIDDESTINATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastValidDestination = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LastValidDestination { static constexpr ::std::uintptr_t rva = 0xC7E0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastValidDestination"; using Fn = Fn_set_LastValidDestination; };
    ::System::Void set_LastValidDestination(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LONPBELAPJO_SET_LASTVALIDDESTINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LONPBELAPJO_SET_LASTVALIDDESTINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LONPBELAPJO) == 0x90, "LONPBELAPJO size mismatch");
static_assert(offsetof(LONPBELAPJO, KGGMLFMPJPE) == 0x48, "LONPBELAPJO.KGGMLFMPJPE offset mismatch");
static_assert(offsetof(LONPBELAPJO, AHBBDNBKLAL) == 0x50, "LONPBELAPJO.AHBBDNBKLAL offset mismatch");
static_assert(offsetof(LONPBELAPJO, LFLNILJKBGM) == 0x58, "LONPBELAPJO.LFLNILJKBGM offset mismatch");
static_assert(offsetof(LONPBELAPJO, m_LastValidDestination_k_u_BackingField) == 0x60, "LONPBELAPJO.m_LastValidDestination_k_u_BackingField offset mismatch");
static_assert(offsetof(LONPBELAPJO, FPIHDGPCHPK) == 0x70, "LONPBELAPJO.FPIHDGPCHPK offset mismatch");
static_assert(offsetof(LONPBELAPJO, GOAKJGJDALN) == 0x74, "LONPBELAPJO.GOAKJGJDALN offset mismatch");
static_assert(offsetof(LONPBELAPJO, CEBNDGNFDKP) == 0x80, "LONPBELAPJO.CEBNDGNFDKP offset mismatch");
static_assert(offsetof(LONPBELAPJO, GIPJINEJCAN) == 0x84, "LONPBELAPJO.GIPJINEJCAN offset mismatch");
static_assert(offsetof(LONPBELAPJO, AMKMOMGBFBN) == 0x88, "LONPBELAPJO.AMKMOMGBFBN offset mismatch");
UNITYSDK_DIAG_POP
