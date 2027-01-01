#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDFNMIOCFBF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB9A140)
#define NDFNMIOCFBF_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xCB9A340)
#define NDFNMIOCFBF_CREATEEMPTYENTITY_OFFSET UNITYSDK_OFFSET(0xCB9A380)
#define NDFNMIOCFBF_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCB9A3E0)
#define NDFNMIOCFBF_GETENTITYBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xCB9A520)
#define NDFNMIOCFBF_INITDESTRUCTIBLEPROP_OFFSET UNITYSDK_OFFSET(0xCB9A580)
#define NDFNMIOCFBF_FCFFMPGKKGN_OFFSET UNITYSDK_OFFSET(0xCB9A980)
#define NDFNMIOCFBF_LAENGGLFBMD_OFFSET UNITYSDK_OFFSET(0xCB9AA40)

namespace offsets {
struct NDFNMIOCFBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80329u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB9A140u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xCB9A340u;
    static constexpr ::std::uintptr_t kRva_m_CreateEmptyEntity = 0xCB9A380u;
    static constexpr int kSlot_m_CreateEmptyEntity = 7;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByRuntimeID = 0xCB9A3E0u;
    static constexpr int kSlot_m_GetEntityByRuntimeID = 9;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByConfigID = 0xCB9A520u;
    static constexpr int kSlot_m_GetEntityByConfigID = 10;
    static constexpr ::std::uintptr_t kRva_m_InitDestructibleProp = 0xCB9A580u;
    static constexpr int kSlot_m_InitDestructibleProp = 8;
    static constexpr ::std::uintptr_t kRva_FCFFMPGKKGN = 0xCB9A980u;
    static constexpr ::std::uintptr_t kRva_LAENGGLFBMD = 0xCB9AA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDFNMIOCFBF_TypeDefinitionIndex = 80329u;
#pragma pack(push, 1)
class NDFNMIOCFBF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::NDFNMIOCFBF__u_u_c_u_DisplayClass5_0;
    ::std::uint8_t _pad_0x10[0x38];
    ::BABNOKHOBCF* FKINCGODJEP; // 0x48
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB9A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xCB9A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEmptyEntity = ::INMMPMDELKE* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateEmptyEntity { static constexpr ::std::uintptr_t rva = 0xCB9A380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_CreateEmptyEntity"; using Fn = Fn_m_CreateEmptyEntity; };
    ::INMMPMDELKE* m_CreateEmptyEntity(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_CREATEEMPTYENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_CREATEEMPTYENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::INMMPMDELKE* CallVirtual_m_CreateEmptyEntity(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::INMMPMDELKE*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_GetEntityByRuntimeID = ::INMMPMDELKE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0xCB9A3E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetEntityByRuntimeID"; using Fn = Fn_m_GetEntityByRuntimeID; };
    ::INMMPMDELKE* m_GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::INMMPMDELKE* CallVirtual_m_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::INMMPMDELKE*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_GetEntityByConfigID = ::INMMPMDELKE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEntityByConfigID { static constexpr ::std::uintptr_t rva = 0xCB9A520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_GetEntityByConfigID"; using Fn = Fn_m_GetEntityByConfigID; };
    ::INMMPMDELKE* m_GetEntityByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_GETENTITYBYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_GETENTITYBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::INMMPMDELKE* CallVirtual_m_GetEntityByConfigID(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::INMMPMDELKE*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_InitDestructibleProp = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_InitDestructibleProp { static constexpr ::std::uintptr_t rva = 0xCB9A580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitDestructibleProp"; using Fn = Fn_m_InitDestructibleProp; };
    ::System::Void m_InitDestructibleProp(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_INITDESTRUCTIBLEPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_INITDESTRUCTIBLEPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitDestructibleProp(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCFFMPGKKGN = ::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_FCFFMPGKKGN { static constexpr ::std::uintptr_t rva = 0xCB9A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFFMPGKKGN"; using Fn = Fn_FCFFMPGKKGN; };
    ::System::Void FCFFMPGKKGN(::INMMPMDELKE* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_FCFFMPGKKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_FCFFMPGKKGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAENGGLFBMD = ::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_LAENGGLFBMD { static constexpr ::std::uintptr_t rva = 0xCB9AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAENGGLFBMD"; using Fn = Fn_LAENGGLFBMD; };
    ::System::Void LAENGGLFBMD(::INMMPMDELKE* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDFNMIOCFBF_LAENGGLFBMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDFNMIOCFBF_LAENGGLFBMD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDFNMIOCFBF) == 0x58, "NDFNMIOCFBF size mismatch");
static_assert(offsetof(NDFNMIOCFBF, FKINCGODJEP) == 0x48, "NDFNMIOCFBF.FKINCGODJEP offset mismatch");
static_assert(offsetof(NDFNMIOCFBF, PDENFEFCAGN) == 0x50, "NDFNMIOCFBF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
