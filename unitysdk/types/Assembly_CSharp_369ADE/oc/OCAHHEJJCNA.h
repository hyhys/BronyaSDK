#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OCAHHEJJCNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE720D0)
#define OCAHHEJJCNA_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCE70890)
#define OCAHHEJJCNA_CLEAR_OFFSET UNITYSDK_OFFSET(0xCE70DD0)
#define OCAHHEJJCNA_DDJDKGIMPEN_OFFSET UNITYSDK_OFFSET(0xCE70E20)
#define OCAHHEJJCNA_NCEHOCEBIAF_OFFSET UNITYSDK_OFFSET(0xCE712E0)
#define OCAHHEJJCNA_LIPIEKOLCLL_OFFSET UNITYSDK_OFFSET(0xCE716A0)
#define OCAHHEJJCNA_INEJMACHPIJ_OFFSET UNITYSDK_OFFSET(0xCE71730)
#define OCAHHEJJCNA_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0xCE71F60)
#define OCAHHEJJCNA_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xCE720B0)
#define OCAHHEJJCNA_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xCE720C0)
#define OCAHHEJJCNA_PODDBLGCJMF_OFFSET UNITYSDK_OFFSET(0xCE71DB0)
#define OCAHHEJJCNA_IBEFNKEEGAD_OFFSET UNITYSDK_OFFSET(0xCE71C00)

namespace offsets {
struct OCAHHEJJCNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71621u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PJPLAHAIOFD = 0x18u;
    static constexpr ::std::size_t kField_GEKHELEAHLE = 0x24u;
    static constexpr ::std::size_t kField_ILINEBKECJF = 0x30u;
    static constexpr ::std::size_t kField_PMMJOIEGGON = 0x3Cu;
    static constexpr ::std::size_t kField_MEADDCMAPEP = 0x48u;
    static constexpr ::std::size_t kField_NOMDJIPMADH = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE720D0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCE70890u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCE70DD0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_DDJDKGIMPEN = 0xCE70E20u;
    static constexpr ::std::uintptr_t kRva_NCEHOCEBIAF = 0xCE712E0u;
    static constexpr ::std::uintptr_t kRva_LIPIEKOLCLL = 0xCE716A0u;
    static constexpr ::std::uintptr_t kRva_INEJMACHPIJ = 0xCE71730u;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0xCE71F60u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0xCE720B0u;
    static constexpr ::std::uintptr_t kRva_set_Transform = 0xCE720C0u;
    static constexpr ::std::uintptr_t kRva_PODDBLGCJMF = 0xCE71DB0u;
    static constexpr ::std::uintptr_t kRva_IBEFNKEEGAD = 0xCE71C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCAHHEJJCNA_TypeDefinitionIndex = 71621u;
#pragma pack(push, 1)
class OCAHHEJJCNA : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_Transform_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 PJPLAHAIOFD; // 0x18
    ::UnityEngine::Vector3 GEKHELEAHLE; // 0x24
    ::UnityEngine::Vector3 ILINEBKECJF; // 0x30
    ::UnityEngine::Vector3 PMMJOIEGGON; // 0x3C
    ::UnityEngine::Vector3 MEADDCMAPEP; // 0x48
    ::UnityEngine::Quaternion NOMDJIPMADH; // 0x54
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE720D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCE70890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCE70DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDJDKGIMPEN = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DDJDKGIMPEN { static constexpr ::std::uintptr_t rva = 0xCE70E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJDKGIMPEN"; using Fn = Fn_DDJDKGIMPEN; };
    ::System::Void DDJDKGIMPEN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_DDJDKGIMPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_DDJDKGIMPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCEHOCEBIAF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NCEHOCEBIAF { static constexpr ::std::uintptr_t rva = 0xCE712E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEHOCEBIAF"; using Fn = Fn_NCEHOCEBIAF; };
    ::System::Void NCEHOCEBIAF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_NCEHOCEBIAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_NCEHOCEBIAF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LIPIEKOLCLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIPIEKOLCLL { static constexpr ::std::uintptr_t rva = 0xCE716A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPIEKOLCLL"; using Fn = Fn_LIPIEKOLCLL; };
    ::System::Void LIPIEKOLCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_LIPIEKOLCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_LIPIEKOLCLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INEJMACHPIJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_INEJMACHPIJ { static constexpr ::std::uintptr_t rva = 0xCE71730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEJMACHPIJ"; using Fn = Fn_INEJMACHPIJ; };
    ::System::Void INEJMACHPIJ(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_INEJMACHPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_INEJMACHPIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::FIJALLBOCAM*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0xCE71F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::RootMotion::IKJob::IKThreadProxyContext* a1, ::FIJALLBOCAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RootMotion::IKJob::IKThreadProxyContext*, ::FIJALLBOCAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0xCE720B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::Transform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_Transform { static constexpr ::std::uintptr_t rva = 0xCE720C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transform"; using Fn = Fn_set_Transform; };
    ::System::Void set_Transform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PODDBLGCJMF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PODDBLGCJMF { static constexpr ::std::uintptr_t rva = 0xCE71DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODDBLGCJMF"; using Fn = Fn_PODDBLGCJMF; };
    ::UnityEngine::Vector3 PODDBLGCJMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_PODDBLGCJMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_PODDBLGCJMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBEFNKEEGAD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IBEFNKEEGAD { static constexpr ::std::uintptr_t rva = 0xCE71C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEFNKEEGAD"; using Fn = Fn_IBEFNKEEGAD; };
    ::UnityEngine::Vector3 IBEFNKEEGAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCAHHEJJCNA_IBEFNKEEGAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCAHHEJJCNA_IBEFNKEEGAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCAHHEJJCNA) == 0x68, "OCAHHEJJCNA size mismatch");
static_assert(offsetof(OCAHHEJJCNA, m_Transform_k_u_BackingField) == 0x10, "OCAHHEJJCNA.m_Transform_k_u_BackingField offset mismatch");
static_assert(offsetof(OCAHHEJJCNA, PJPLAHAIOFD) == 0x18, "OCAHHEJJCNA.PJPLAHAIOFD offset mismatch");
static_assert(offsetof(OCAHHEJJCNA, GEKHELEAHLE) == 0x24, "OCAHHEJJCNA.GEKHELEAHLE offset mismatch");
static_assert(offsetof(OCAHHEJJCNA, ILINEBKECJF) == 0x30, "OCAHHEJJCNA.ILINEBKECJF offset mismatch");
static_assert(offsetof(OCAHHEJJCNA, PMMJOIEGGON) == 0x3C, "OCAHHEJJCNA.PMMJOIEGGON offset mismatch");
static_assert(offsetof(OCAHHEJJCNA, MEADDCMAPEP) == 0x48, "OCAHHEJJCNA.MEADDCMAPEP offset mismatch");
static_assert(offsetof(OCAHHEJJCNA, NOMDJIPMADH) == 0x54, "OCAHHEJJCNA.NOMDJIPMADH offset mismatch");
UNITYSDK_DIAG_POP
