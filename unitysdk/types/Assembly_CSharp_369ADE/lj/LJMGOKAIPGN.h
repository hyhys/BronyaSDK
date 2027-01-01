#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDMONJOAKHD.h"

#define LJMGOKAIPGN_CTOR_OFFSET UNITYSDK_OFFSET(0xC720E50)
#define LJMGOKAIPGN_CIPJBBAOLBD_OFFSET UNITYSDK_OFFSET(0xC720EA0)
#define LJMGOKAIPGN_GETITEMLODLEVEL_OFFSET UNITYSDK_OFFSET(0xC720F20)
#define LJMGOKAIPGN_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xC721200)
#define LJMGOKAIPGN_CMPBIBPFODL_OFFSET UNITYSDK_OFFSET(0xC7213F0)
#define LJMGOKAIPGN_SOLVEINSTANCELODCALC_OFFSET UNITYSDK_OFFSET(0xC7216C0)
#define LJMGOKAIPGN_EIGBNOPMBGL_OFFSET UNITYSDK_OFFSET(0xC721B10)

namespace offsets {
struct LJMGOKAIPGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77178u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC720E50u;
    static constexpr ::std::uintptr_t kRva_CIPJBBAOLBD = 0xC720EA0u;
    static constexpr int kSlot_CIPJBBAOLBD = 44;
    static constexpr ::std::uintptr_t kRva_GetItemLodLevel = 0xC720F20u;
    static constexpr int kSlot_GetItemLodLevel = 66;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xC721200u;
    static constexpr int kSlot_LNGKNPJIOML = 9;
    static constexpr ::std::uintptr_t kRva_CMPBIBPFODL = 0xC7213F0u;
    static constexpr int kSlot_CMPBIBPFODL = 15;
    static constexpr ::std::uintptr_t kRva_m_SolveInstanceLodCalc = 0xC7216C0u;
    static constexpr int kSlot_m_SolveInstanceLodCalc = 14;
    static constexpr ::std::uintptr_t kRva_EIGBNOPMBGL = 0xC721B10u;
    static constexpr int kSlot_EIGBNOPMBGL = 50;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJMGOKAIPGN_TypeDefinitionIndex = 77178u;
#pragma pack(push, 1)
class LJMGOKAIPGN : public ::GDMONJOAKHD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC720E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, ::LJFHKAJPFNE* a2, ::KLEFGGIHGMI* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CIPJBBAOLBD = ::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_CIPJBBAOLBD { static constexpr ::std::uintptr_t rva = 0xC720EA0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "CIPJBBAOLBD"; using Fn = Fn_CIPJBBAOLBD; };
    ::HPKACEPPPCA* CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_CIPJBBAOLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPKACEPPPCA* (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_CIPJBBAOLBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HPKACEPPPCA* CallVirtual_CIPJBBAOLBD(::RPG::Client::OpenWorld::StreamingItemData* a1) {
        return ::unitysdk::invoke_virtual<::HPKACEPPPCA*>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_GetItemLodLevel = ::System::Int32 (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetItemLodLevel { static constexpr ::std::uintptr_t rva = 0xC720F20u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetItemLodLevel"; using Fn = Fn_GetItemLodLevel; };
    ::System::Int32 GetItemLodLevel(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::RPG::Client::OpenWorld::StreamingItemData* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_GETITEMLODLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_GETITEMLODLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetItemLodLevel(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::RPG::Client::OpenWorld::StreamingItemData* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2, a3, a4, a5, a6);
    }
    using Fn_LNGKNPJIOML = ::System::Boolean (*)(void*, ::ENLBPLPOGMF*, ::System::Boolean, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xC721200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Boolean LNGKNPJIOML(::ENLBPLPOGMF* a1, ::System::Boolean a2, ::OIDDJJLHGKO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_LNGKNPJIOML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ENLBPLPOGMF*, ::System::Boolean, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_LNGKNPJIOML_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LNGKNPJIOML(::ENLBPLPOGMF* a1, ::System::Boolean a2, ::OIDDJJLHGKO* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_CMPBIBPFODL = ::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_CMPBIBPFODL { static constexpr ::std::uintptr_t rva = 0xC7213F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CMPBIBPFODL"; using Fn = Fn_CMPBIBPFODL; };
    ::System::Void CMPBIBPFODL(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_CMPBIBPFODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_CMPBIBPFODL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CMPBIBPFODL(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
    using Fn_m_SolveInstanceLodCalc = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::HPKACEPPPCA*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SolveInstanceLodCalc { static constexpr ::std::uintptr_t rva = 0xC7216C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_SolveInstanceLodCalc"; using Fn = Fn_m_SolveInstanceLodCalc; };
    ::System::Void m_SolveInstanceLodCalc(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::HPKACEPPPCA* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_SOLVEINSTANCELODCALC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::HPKACEPPPCA*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_SOLVEINSTANCELODCALC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SolveInstanceLodCalc(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::HPKACEPPPCA* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_EIGBNOPMBGL = ::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EIGBNOPMBGL { static constexpr ::std::uintptr_t rva = 0xC721B10u; static constexpr int slot = 50; static constexpr ::std::string_view name = "EIGBNOPMBGL"; using Fn = Fn_EIGBNOPMBGL; };
    ::System::Boolean EIGBNOPMBGL(::HPKACEPPPCA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMGOKAIPGN_EIGBNOPMBGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMGOKAIPGN_EIGBNOPMBGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIGBNOPMBGL(::HPKACEPPPCA* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJMGOKAIPGN) == 0x170, "LJMGOKAIPGN size mismatch");
UNITYSDK_DIAG_POP
