#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGPOFIGCPAM_CTOR_OFFSET UNITYSDK_OFFSET(0x17773650)
#define HGPOFIGCPAM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x177736E0)
#define HGPOFIGCPAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17773A80)
#define HGPOFIGCPAM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17773AD0)
#define HGPOFIGCPAM_MEFIGIGJAAF_OFFSET UNITYSDK_OFFSET(0x177738E0)

namespace offsets {
struct HGPOFIGCPAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72297u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBOHAFFKOJN = 0x10u;
    static constexpr ::std::size_t kField_OIKPPAFNOEJ = 0x18u;
    static constexpr ::std::size_t kField_EIALGCHCOCN = 0x20u;
    static constexpr ::std::size_t kField_EDLCJHNBKDN = 0x28u;
    static constexpr ::std::size_t kField_CLLHFCJIAHB = 0x30u;
    static constexpr ::std::size_t kField_MLHIGPBLBPN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17773650u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x177736E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17773A80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17773AD0u;
    static constexpr ::std::uintptr_t kRva_MEFIGIGJAAF = 0x177738E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGPOFIGCPAM_TypeDefinitionIndex = 72297u;
#pragma pack(push, 1)
class HGPOFIGCPAM : public ::Il2CppObject {
public:
    ::RPG::GameCore::CharacterAtlasFaceSet* IBOHAFFKOJN; // 0x10
    ::Il2CppList<::System::Int32>* OIKPPAFNOEJ; // 0x18
    ::RPG::Client::AudiencePrefabSpecialTag_Blink* EIALGCHCOCN; // 0x20
    ::FLIGGMCNCHM* EDLCJHNBKDN; // 0x28
    ::System::Single CLLHFCJIAHB; // 0x30
    ::System::Single MLHIGPBLBPN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FLIGGMCNCHM*, ::RPG::Client::AudiencePrefabSpecialTag_Blink*, ::RPG::GameCore::CharacterAtlasFaceSet*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17773650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FLIGGMCNCHM* a1, ::RPG::Client::AudiencePrefabSpecialTag_Blink* a2, ::RPG::GameCore::CharacterAtlasFaceSet* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPOFIGCPAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLIGGMCNCHM*, ::RPG::Client::AudiencePrefabSpecialTag_Blink*, ::RPG::GameCore::CharacterAtlasFaceSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPOFIGCPAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x177736E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPOFIGCPAM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPOFIGCPAM_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17773A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPOFIGCPAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPOFIGCPAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17773AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPOFIGCPAM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPOFIGCPAM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEFIGIGJAAF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEFIGIGJAAF { static constexpr ::std::uintptr_t rva = 0x177738E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFIGIGJAAF"; using Fn = Fn_MEFIGIGJAAF; };
    ::System::Void MEFIGIGJAAF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGPOFIGCPAM_MEFIGIGJAAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGPOFIGCPAM_MEFIGIGJAAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGPOFIGCPAM) == 0x38, "HGPOFIGCPAM size mismatch");
static_assert(offsetof(HGPOFIGCPAM, IBOHAFFKOJN) == 0x10, "HGPOFIGCPAM.IBOHAFFKOJN offset mismatch");
static_assert(offsetof(HGPOFIGCPAM, OIKPPAFNOEJ) == 0x18, "HGPOFIGCPAM.OIKPPAFNOEJ offset mismatch");
static_assert(offsetof(HGPOFIGCPAM, EIALGCHCOCN) == 0x20, "HGPOFIGCPAM.EIALGCHCOCN offset mismatch");
static_assert(offsetof(HGPOFIGCPAM, EDLCJHNBKDN) == 0x28, "HGPOFIGCPAM.EDLCJHNBKDN offset mismatch");
static_assert(offsetof(HGPOFIGCPAM, CLLHFCJIAHB) == 0x30, "HGPOFIGCPAM.CLLHFCJIAHB offset mismatch");
static_assert(offsetof(HGPOFIGCPAM, MLHIGPBLBPN) == 0x34, "HGPOFIGCPAM.MLHIGPBLBPN offset mismatch");
UNITYSDK_DIAG_POP
