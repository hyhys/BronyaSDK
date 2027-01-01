#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBNCPECIGIP_CTOR_OFFSET UNITYSDK_OFFSET(0xC290760)
#define KBNCPECIGIP_CREATEEMPTYENTITY_OFFSET UNITYSDK_OFFSET(0xC290940)
#define KBNCPECIGIP_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC2909A0)
#define KBNCPECIGIP_GETENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xC290A00)
#define KBNCPECIGIP_INITDESTRUCTIBLEPROP_OFFSET UNITYSDK_OFFSET(0xC290AA0)
#define KBNCPECIGIP_FCFFMPGKKGN_OFFSET UNITYSDK_OFFSET(0xC2910E0)
#define KBNCPECIGIP_LAENGGLFBMD_OFFSET UNITYSDK_OFFSET(0xC2911A0)

namespace offsets {
struct KBNCPECIGIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80661u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC290760u;
    static constexpr ::std::uintptr_t kRva_m_CreateEmptyEntity = 0xC290940u;
    static constexpr int kSlot_m_CreateEmptyEntity = 7;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByRuntimeID = 0xC2909A0u;
    static constexpr int kSlot_m_GetEntityByRuntimeID = 9;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByConfigID = 0xC290A00u;
    static constexpr int kSlot_m_GetEntityByConfigID = 10;
    static constexpr ::std::uintptr_t kRva_m_InitDestructibleProp = 0xC290AA0u;
    static constexpr int kSlot_m_InitDestructibleProp = 8;
    static constexpr ::std::uintptr_t kRva_FCFFMPGKKGN = 0xC2910E0u;
    static constexpr ::std::uintptr_t kRva_LAENGGLFBMD = 0xC2911A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNCPECIGIP_TypeDefinitionIndex = 80661u;
#pragma pack(push, 1)
class KBNCPECIGIP : public ::Il2CppObject {
public:
    using u_u_c = ::KBNCPECIGIP__u_u_c;
    ::std::uint8_t _pad_0x10[0x38];
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x48
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC290760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateEmptyEntity = ::HIOEAKHGILF* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateEmptyEntity { static constexpr ::std::uintptr_t rva = 0xC290940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_CreateEmptyEntity"; using Fn = Fn_m_CreateEmptyEntity; };
    ::HIOEAKHGILF* m_CreateEmptyEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_CREATEEMPTYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_CREATEEMPTYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_m_CreateEmptyEntity(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_GetEntityByRuntimeID = ::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0xC2909A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetEntityByRuntimeID"; using Fn = Fn_m_GetEntityByRuntimeID; };
    ::HIOEAKHGILF* m_GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_m_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_GetEntityByConfigID = ::HIOEAKHGILF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEntityByConfigID { static constexpr ::std::uintptr_t rva = 0xC290A00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_GetEntityByConfigID"; using Fn = Fn_m_GetEntityByConfigID; };
    ::HIOEAKHGILF* m_GetEntityByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_GETENTITYBYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_GETENTITYBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_m_GetEntityByConfigID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_InitDestructibleProp = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_InitDestructibleProp { static constexpr ::std::uintptr_t rva = 0xC290AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitDestructibleProp"; using Fn = Fn_m_InitDestructibleProp; };
    ::System::Void m_InitDestructibleProp(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_INITDESTRUCTIBLEPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_INITDESTRUCTIBLEPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitDestructibleProp(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCFFMPGKKGN = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FCFFMPGKKGN { static constexpr ::std::uintptr_t rva = 0xC2910E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFFMPGKKGN"; using Fn = Fn_FCFFMPGKKGN; };
    ::System::Void FCFFMPGKKGN(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_FCFFMPGKKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_FCFFMPGKKGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAENGGLFBMD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_LAENGGLFBMD { static constexpr ::std::uintptr_t rva = 0xC2911A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAENGGLFBMD"; using Fn = Fn_LAENGGLFBMD; };
    ::System::Void LAENGGLFBMD(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNCPECIGIP_LAENGGLFBMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNCPECIGIP_LAENGGLFBMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNCPECIGIP) == 0x58, "KBNCPECIGIP size mismatch");
static_assert(offsetof(KBNCPECIGIP, FKINCGODJEP) == 0x48, "KBNCPECIGIP.FKINCGODJEP offset mismatch");
static_assert(offsetof(KBNCPECIGIP, PDENFEFCAGN) == 0x50, "KBNCPECIGIP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
