#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLOHFCIHMNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD00F770)
#define OLOHFCIHMNK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD00FB10)
#define OLOHFCIHMNK_JEKCJKIBJDK_OFFSET UNITYSDK_OFFSET(0xD00F9A0)
#define OLOHFCIHMNK_JJKFHLNJOMM_OFFSET UNITYSDK_OFFSET(0xD00FBE0)
#define OLOHFCIHMNK_DDBNIAAOKDJ_OFFSET UNITYSDK_OFFSET(0xD010590)
#define OLOHFCIHMNK_IBKNNBBLIIJ_OFFSET UNITYSDK_OFFSET(0xD010740)
#define OLOHFCIHMNK_PGOCOMAKHEL_OFFSET UNITYSDK_OFFSET(0xD010CB0)
#define OLOHFCIHMNK_OLBKOJMNGEE_OFFSET UNITYSDK_OFFSET(0xD010400)
#define OLOHFCIHMNK_JNBALLGCJFF_OFFSET UNITYSDK_OFFSET(0xD0109F0)
#define OLOHFCIHMNK_EPEKFGEAKIM_OFFSET UNITYSDK_OFFSET(0xD0107F0)
#define OLOHFCIHMNK_KKPAFDJMEAH_OFFSET UNITYSDK_OFFSET(0xD010F50)
#define OLOHFCIHMNK_IMHBBPODIIN_OFFSET UNITYSDK_OFFSET(0xD011540)
#define OLOHFCIHMNK_NGFGLMCFOJK_OFFSET UNITYSDK_OFFSET(0xD011370)
#define OLOHFCIHMNK_CJCPLADJLIB_OFFSET UNITYSDK_OFFSET(0xD011680)
#define OLOHFCIHMNK_GET_NEXTCASTTIME_OFFSET UNITYSDK_OFFSET(0xD011B90)
#define OLOHFCIHMNK_GET_CASTQUEUES_OFFSET UNITYSDK_OFFSET(0xD011BA0)
#define OLOHFCIHMNK_GET_FRAMEABILITYUSECOUNT_OFFSET UNITYSDK_OFFSET(0xD011BB0)

namespace offsets {
struct OLOHFCIHMNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81215u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CastQueues_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NextCastTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_m_FrameAbilityUseCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_JDILNDANFCO = 0x30u;
    static constexpr ::std::size_t kField_AHFGLFMJELJ = 0x38u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x3Cu;
    static constexpr ::std::size_t kField_KEENOCIHFDF = 0x40u;
    static constexpr ::std::size_t kField_OCDPPDPDGME = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD00F770u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD00FB10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JEKCJKIBJDK = 0xD00F9A0u;
    static constexpr ::std::uintptr_t kRva_JJKFHLNJOMM = 0xD00FBE0u;
    static constexpr ::std::uintptr_t kRva_DDBNIAAOKDJ = 0xD010590u;
    static constexpr ::std::uintptr_t kRva_IBKNNBBLIIJ = 0xD010740u;
    static constexpr ::std::uintptr_t kRva_PGOCOMAKHEL = 0xD010CB0u;
    static constexpr ::std::uintptr_t kRva_OLBKOJMNGEE = 0xD010400u;
    static constexpr ::std::uintptr_t kRva_JNBALLGCJFF = 0xD0109F0u;
    static constexpr ::std::uintptr_t kRva_EPEKFGEAKIM = 0xD0107F0u;
    static constexpr ::std::uintptr_t kRva_KKPAFDJMEAH = 0xD010F50u;
    static constexpr ::std::uintptr_t kRva_IMHBBPODIIN = 0xD011540u;
    static constexpr ::std::uintptr_t kRva_NGFGLMCFOJK = 0xD011370u;
    static constexpr ::std::uintptr_t kRva_CJCPLADJLIB = 0xD011680u;
    static constexpr ::std::uintptr_t kRva_get_NextCastTime = 0xD011B90u;
    static constexpr ::std::uintptr_t kRva_get_CastQueues = 0xD011BA0u;
    static constexpr ::std::uintptr_t kRva_get_FrameAbilityUseCount = 0xD011BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOHFCIHMNK_TypeDefinitionIndex = 81215u;
#pragma pack(push, 1)
class OLOHFCIHMNK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* m_CastQueues_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Single>* m_NextCastTime_k_u_BackingField; // 0x18
    ::LAECFLNNOFH* FKINCGODJEP; // 0x20
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* m_FrameAbilityUseCount_k_u_BackingField; // 0x28
    ::NJKFCOIBIOK* JDILNDANFCO; // 0x30
    ::System::Int32 AHFGLFMJELJ; // 0x38
    ::System::Boolean PPIGLCIEIIM; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single KEENOCIHFDF; // 0x40
    ::System::Int32 OCDPPDPDGME; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::NJKFCOIBIOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD00F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::NJKFCOIBIOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::NJKFCOIBIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD00FB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JEKCJKIBJDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEKCJKIBJDK { static constexpr ::std::uintptr_t rva = 0xD00F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKCJKIBJDK"; using Fn = Fn_JEKCJKIBJDK; };
    ::System::Void JEKCJKIBJDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_JEKCJKIBJDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_JEKCJKIBJDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJKFHLNJOMM = ::System::Void (*)(void*, ::HGJFHGEPFPP*, const ::MethodInfo*);
    struct Hook_JJKFHLNJOMM { static constexpr ::std::uintptr_t rva = 0xD00FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKFHLNJOMM"; using Fn = Fn_JJKFHLNJOMM; };
    ::System::Void JJKFHLNJOMM(::HGJFHGEPFPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_JJKFHLNJOMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGJFHGEPFPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_JJKFHLNJOMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDBNIAAOKDJ = ::System::Boolean (*)(void*, ::GLLIPCNMDBO*, ::HGJFHGEPFPP*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_DDBNIAAOKDJ { static constexpr ::std::uintptr_t rva = 0xD010590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBNIAAOKDJ"; using Fn = Fn_DDBNIAAOKDJ; };
    ::System::Boolean DDBNIAAOKDJ(::GLLIPCNMDBO* a1, ::HGJFHGEPFPP* a2, ::BCLKDMAHONE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_DDBNIAAOKDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLLIPCNMDBO*, ::HGJFHGEPFPP*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_DDBNIAAOKDJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBKNNBBLIIJ = ::System::Void (*)(void*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IBKNNBBLIIJ { static constexpr ::std::uintptr_t rva = 0xD010740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBKNNBBLIIJ"; using Fn = Fn_IBKNNBBLIIJ; };
    ::System::Void IBKNNBBLIIJ(::GLLIPCNMDBO* a1, ::BCLKDMAHONE* a2, ::Il2CppObject* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_IBKNNBBLIIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_IBKNNBBLIIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PGOCOMAKHEL = ::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_PGOCOMAKHEL { static constexpr ::std::uintptr_t rva = 0xD010CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGOCOMAKHEL"; using Fn = Fn_PGOCOMAKHEL; };
    ::System::Void PGOCOMAKHEL(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_PGOCOMAKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_PGOCOMAKHEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLBKOJMNGEE = ::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_OLBKOJMNGEE { static constexpr ::std::uintptr_t rva = 0xD010400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLBKOJMNGEE"; using Fn = Fn_OLBKOJMNGEE; };
    ::System::Void OLBKOJMNGEE(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_OLBKOJMNGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_OLBKOJMNGEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNBALLGCJFF = ::System::Void (*)(void*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JNBALLGCJFF { static constexpr ::std::uintptr_t rva = 0xD0109F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNBALLGCJFF"; using Fn = Fn_JNBALLGCJFF; };
    ::System::Void JNBALLGCJFF(::GLLIPCNMDBO* a1, ::BCLKDMAHONE* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_JNBALLGCJFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_JNBALLGCJFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EPEKFGEAKIM = ::System::Int32 (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_EPEKFGEAKIM { static constexpr ::std::uintptr_t rva = 0xD0107F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEKFGEAKIM"; using Fn = Fn_EPEKFGEAKIM; };
    ::System::Int32 EPEKFGEAKIM(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_EPEKFGEAKIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_EPEKFGEAKIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKPAFDJMEAH = ::System::Void (*)(void*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKPAFDJMEAH { static constexpr ::std::uintptr_t rva = 0xD010F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPAFDJMEAH"; using Fn = Fn_KKPAFDJMEAH; };
    ::System::Void KKPAFDJMEAH(::GLLIPCNMDBO* a1, ::BCLKDMAHONE* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_KKPAFDJMEAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLIPCNMDBO*, ::BCLKDMAHONE*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_KKPAFDJMEAH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMHBBPODIIN = ::System::Void (*)(void*, ::System::UInt32, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_IMHBBPODIIN { static constexpr ::std::uintptr_t rva = 0xD011540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHBBPODIIN"; using Fn = Fn_IMHBBPODIIN; };
    ::System::Void IMHBBPODIIN(::System::UInt32 a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_IMHBBPODIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_IMHBBPODIIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGFGLMCFOJK = ::System::Void (*)(void*, ::GLLIPCNMDBO*, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGFGLMCFOJK { static constexpr ::std::uintptr_t rva = 0xD011370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFGLMCFOJK"; using Fn = Fn_NGFGLMCFOJK; };
    ::System::Void NGFGLMCFOJK(::GLLIPCNMDBO* a1, ::System::Int32 a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_NGFGLMCFOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLLIPCNMDBO*, ::System::Int32, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_NGFGLMCFOJK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CJCPLADJLIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJCPLADJLIB { static constexpr ::std::uintptr_t rva = 0xD011680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCPLADJLIB"; using Fn = Fn_CJCPLADJLIB; };
    ::System::Void CJCPLADJLIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_CJCPLADJLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_CJCPLADJLIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextCastTime = ::Il2CppDictionary<::System::Int32, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextCastTime { static constexpr ::std::uintptr_t rva = 0xD011B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextCastTime"; using Fn = Fn_get_NextCastTime; };
    ::Il2CppDictionary<::System::Int32, ::System::Single>* get_NextCastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_GET_NEXTCASTTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_GET_NEXTCASTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CastQueues = ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastQueues { static constexpr ::std::uintptr_t rva = 0xD011BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastQueues"; using Fn = Fn_get_CastQueues; };
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* get_CastQueues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_GET_CASTQUEUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_GET_CASTQUEUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameAbilityUseCount = ::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameAbilityUseCount { static constexpr ::std::uintptr_t rva = 0xD011BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameAbilityUseCount"; using Fn = Fn_get_FrameAbilityUseCount; };
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* get_FrameAbilityUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLOHFCIHMNK_GET_FRAMEABILITYUSECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLOHFCIHMNK_GET_FRAMEABILITYUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOHFCIHMNK) == 0x48, "OLOHFCIHMNK size mismatch");
static_assert(offsetof(OLOHFCIHMNK, m_CastQueues_k_u_BackingField) == 0x10, "OLOHFCIHMNK.m_CastQueues_k_u_BackingField offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, m_NextCastTime_k_u_BackingField) == 0x18, "OLOHFCIHMNK.m_NextCastTime_k_u_BackingField offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, FKINCGODJEP) == 0x20, "OLOHFCIHMNK.FKINCGODJEP offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, m_FrameAbilityUseCount_k_u_BackingField) == 0x28, "OLOHFCIHMNK.m_FrameAbilityUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, JDILNDANFCO) == 0x30, "OLOHFCIHMNK.JDILNDANFCO offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, AHFGLFMJELJ) == 0x38, "OLOHFCIHMNK.AHFGLFMJELJ offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, PPIGLCIEIIM) == 0x3C, "OLOHFCIHMNK.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, KEENOCIHFDF) == 0x40, "OLOHFCIHMNK.KEENOCIHFDF offset mismatch");
static_assert(offsetof(OLOHFCIHMNK, OCDPPDPDGME) == 0x44, "OLOHFCIHMNK.OCDPPDPDGME offset mismatch");
UNITYSDK_DIAG_POP
