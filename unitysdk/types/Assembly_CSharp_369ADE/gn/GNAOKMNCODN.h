#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNAOKMNCODN_CTOR_OFFSET UNITYSDK_OFFSET(0x17595A60)
#define GNAOKMNCODN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17595CB0)
#define GNAOKMNCODN_BMJLIPJDOHO_OFFSET UNITYSDK_OFFSET(0x17595D00)
#define GNAOKMNCODN_EJFOBPKIMHI_OFFSET UNITYSDK_OFFSET(0x17595DF0)
#define GNAOKMNCODN_NLPEFGFAGPF_OFFSET UNITYSDK_OFFSET(0x17595E70)
#define GNAOKMNCODN_AHGHNGBGJBI_OFFSET UNITYSDK_OFFSET(0x17595F20)
#define GNAOKMNCODN_HMBGFGMIGDO_OFFSET UNITYSDK_OFFSET(0x175960B0)
#define GNAOKMNCODN_CDIPNPFPOJE_OFFSET UNITYSDK_OFFSET(0x17596130)
#define GNAOKMNCODN_OJBBEMGJFAE_OFFSET UNITYSDK_OFFSET(0x175961A0)
#define GNAOKMNCODN_JANHKKKOOCE_OFFSET UNITYSDK_OFFSET(0x17595AD0)

namespace offsets {
struct GNAOKMNCODN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80833u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNJGLPKPMLD = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_FDCIANLOAKA = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_HNFOMLKKNKI = 0x30u;
    static constexpr ::std::size_t kField_JNFGEINAAPA = 0x31u;
    static constexpr ::std::size_t kField_APKKODLBBCJ = 0x32u;
    static constexpr ::std::size_t kField_NCBKBIDGMEC = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17595A60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17595CB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BMJLIPJDOHO = 0x17595D00u;
    static constexpr ::std::uintptr_t kRva_EJFOBPKIMHI = 0x17595DF0u;
    static constexpr ::std::uintptr_t kRva_NLPEFGFAGPF = 0x17595E70u;
    static constexpr ::std::uintptr_t kRva_AHGHNGBGJBI = 0x17595F20u;
    static constexpr ::std::uintptr_t kRva_HMBGFGMIGDO = 0x175960B0u;
    static constexpr ::std::uintptr_t kRva_CDIPNPFPOJE = 0x17596130u;
    static constexpr ::std::uintptr_t kRva_OJBBEMGJFAE = 0x175961A0u;
    static constexpr ::std::uintptr_t kRva_JANHKKKOOCE = 0x17595AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNAOKMNCODN_TypeDefinitionIndex = 80833u;
#pragma pack(push, 1)
class GNAOKMNCODN : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ElfFeverSkillLevelConfig*>* FNJGLPKPMLD; // 0x10
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::ElfPhaseItem*>* FDCIANLOAKA; // 0x20
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x28
    ::System::Boolean HNFOMLKKNKI; // 0x30
    ::System::Boolean JNFGEINAAPA; // 0x31
    ::System::Boolean APKKODLBBCJ; // 0x32
    ::System::Boolean NCBKBIDGMEC; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNLHGENFEHG*, ::PGBLBOJBDGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17595A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNLHGENFEHG* a1, ::PGBLBOJBDGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLHGENFEHG*, ::PGBLBOJBDGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17595CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BMJLIPJDOHO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMJLIPJDOHO { static constexpr ::std::uintptr_t rva = 0x17595D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJLIPJDOHO"; using Fn = Fn_BMJLIPJDOHO; };
    ::System::Void BMJLIPJDOHO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_BMJLIPJDOHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_BMJLIPJDOHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJFOBPKIMHI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJFOBPKIMHI { static constexpr ::std::uintptr_t rva = 0x17595DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFOBPKIMHI"; using Fn = Fn_EJFOBPKIMHI; };
    ::System::Int32 EJFOBPKIMHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_EJFOBPKIMHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_EJFOBPKIMHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLPEFGFAGPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLPEFGFAGPF { static constexpr ::std::uintptr_t rva = 0x17595E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLPEFGFAGPF"; using Fn = Fn_NLPEFGFAGPF; };
    ::System::Void NLPEFGFAGPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_NLPEFGFAGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_NLPEFGFAGPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHGHNGBGJBI = ::System::Int32 (*)(void*, ::RPG::GameCore::ElfFeverSkillLevelConfig**, const ::MethodInfo*);
    struct Hook_AHGHNGBGJBI { static constexpr ::std::uintptr_t rva = 0x17595F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGHNGBGJBI"; using Fn = Fn_AHGHNGBGJBI; };
    ::System::Int32 AHGHNGBGJBI(::RPG::GameCore::ElfFeverSkillLevelConfig** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_AHGHNGBGJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ElfFeverSkillLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_AHGHNGBGJBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMBGFGMIGDO = ::RPG::GameCore::ElfFeverSkillLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_HMBGFGMIGDO { static constexpr ::std::uintptr_t rva = 0x175960B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBGFGMIGDO"; using Fn = Fn_HMBGFGMIGDO; };
    ::RPG::GameCore::ElfFeverSkillLevelConfig* HMBGFGMIGDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_HMBGFGMIGDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfFeverSkillLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_HMBGFGMIGDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDIPNPFPOJE = ::RPG::GameCore::ElfFeverSkillLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_CDIPNPFPOJE { static constexpr ::std::uintptr_t rva = 0x17596130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIPNPFPOJE"; using Fn = Fn_CDIPNPFPOJE; };
    ::RPG::GameCore::ElfFeverSkillLevelConfig* CDIPNPFPOJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_CDIPNPFPOJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfFeverSkillLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_CDIPNPFPOJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJBBEMGJFAE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OJBBEMGJFAE { static constexpr ::std::uintptr_t rva = 0x175961A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBBEMGJFAE"; using Fn = Fn_OJBBEMGJFAE; };
    ::System::UInt32 OJBBEMGJFAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_OJBBEMGJFAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_OJBBEMGJFAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JANHKKKOOCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JANHKKKOOCE { static constexpr ::std::uintptr_t rva = 0x17595AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANHKKKOOCE"; using Fn = Fn_JANHKKKOOCE; };
    ::System::Void JANHKKKOOCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNAOKMNCODN_JANHKKKOOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNAOKMNCODN_JANHKKKOOCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNAOKMNCODN) == 0x38, "GNAOKMNCODN size mismatch");
static_assert(offsetof(GNAOKMNCODN, FNJGLPKPMLD) == 0x10, "GNAOKMNCODN.FNJGLPKPMLD offset mismatch");
static_assert(offsetof(GNAOKMNCODN, EEFMDEHLLFI) == 0x18, "GNAOKMNCODN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GNAOKMNCODN, FDCIANLOAKA) == 0x20, "GNAOKMNCODN.FDCIANLOAKA offset mismatch");
static_assert(offsetof(GNAOKMNCODN, PDENFEFCAGN) == 0x28, "GNAOKMNCODN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GNAOKMNCODN, HNFOMLKKNKI) == 0x30, "GNAOKMNCODN.HNFOMLKKNKI offset mismatch");
static_assert(offsetof(GNAOKMNCODN, JNFGEINAAPA) == 0x31, "GNAOKMNCODN.JNFGEINAAPA offset mismatch");
static_assert(offsetof(GNAOKMNCODN, APKKODLBBCJ) == 0x32, "GNAOKMNCODN.APKKODLBBCJ offset mismatch");
static_assert(offsetof(GNAOKMNCODN, NCBKBIDGMEC) == 0x33, "GNAOKMNCODN.NCBKBIDGMEC offset mismatch");
UNITYSDK_DIAG_POP
