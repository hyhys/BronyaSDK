#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MEBKMDPNKFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8ECC40)
#define MEBKMDPNKFA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8EE020)
#define MEBKMDPNKFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8ECEA0)
#define MEBKMDPNKFA_MIJIOLLEBCD_OFFSET UNITYSDK_OFFSET(0xC8ECFD0)
#define MEBKMDPNKFA_EDOIEDCFCGC_OFFSET UNITYSDK_OFFSET(0xC8ED040)
#define MEBKMDPNKFA_KDIFIJLKFPH_OFFSET UNITYSDK_OFFSET(0xC8ED090)
#define MEBKMDPNKFA_DAAMKEHFPHM_OFFSET UNITYSDK_OFFSET(0xC8ED320)
#define MEBKMDPNKFA_EHIPPPBOCOO_OFFSET UNITYSDK_OFFSET(0xC8EDE60)
#define MEBKMDPNKFA_KOAPJBOGKNG_OFFSET UNITYSDK_OFFSET(0xC8EDDD0)
#define MEBKMDPNKFA_BMKKLCMFJKG_OFFSET UNITYSDK_OFFSET(0xC8EDF70)
#define MEBKMDPNKFA_NCIGEJABJGG_OFFSET UNITYSDK_OFFSET(0xC8ED230)

namespace offsets {
struct MEBKMDPNKFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63377u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPBGNCJOOEO = 0x10u;
    static constexpr ::std::size_t kField_JDNHAGDIBFG = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_GDPMKBNGDKD = 0x28u;
    static constexpr ::std::size_t kField_OPBHIAOJKIJ = 0x30u;
    static constexpr ::std::size_t kField_OAJEFLIPCNJ = 0x38u;
    static constexpr ::std::size_t kField_LECLNGBPOBK = 0x40u;
    static constexpr ::std::size_t kField_LHNHIOEGJAO = 0x44u;
    static constexpr ::std::size_t kField_NCFGEFEFDFA = 0x48u;
    static constexpr ::std::size_t kField_JAIFGEJPIAB = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_EIFKMLHHPJB = 0x77CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8ECC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC8EE020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8ECEA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MIJIOLLEBCD = 0xC8ECFD0u;
    static constexpr ::std::uintptr_t kRva_EDOIEDCFCGC = 0xC8ED040u;
    static constexpr ::std::uintptr_t kRva_KDIFIJLKFPH = 0xC8ED090u;
    static constexpr ::std::uintptr_t kRva_DAAMKEHFPHM = 0xC8ED320u;
    static constexpr ::std::uintptr_t kRva_EHIPPPBOCOO = 0xC8EDE60u;
    static constexpr ::std::uintptr_t kRva_KOAPJBOGKNG = 0xC8EDDD0u;
    static constexpr ::std::uintptr_t kRva_BMKKLCMFJKG = 0xC8EDF70u;
    static constexpr ::std::uintptr_t kRva_NCIGEJABJGG = 0xC8ED230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEBKMDPNKFA_TypeDefinitionIndex = 63377u;
#pragma pack(push, 1)
class MEBKMDPNKFA : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Collider*>* CPBGNCJOOEO; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::TimeRewindAnimRaycastBind*>* JDNHAGDIBFG; // 0x18
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x20
    ::RPG::Client::TimeRewindRaycast* GDPMKBNGDKD; // 0x28
    ::Il2CppList<::IDMGCEJLKLL*>* OPBHIAOJKIJ; // 0x30
    ::Il2CppObject* OAJEFLIPCNJ; // 0x38
    ::System::Int32 LECLNGBPOBK; // 0x40
    ::System::Int32 LHNHIOEGJAO; // 0x44
    ::System::Single NCFGEFEFDFA; // 0x48
    ::System::Boolean JAIFGEJPIAB; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::EntityType>** StaticGet_EIFKMLHHPJB() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::EntityType>**>(::Il2CppClass::GetStaticFieldFromIndex(MEBKMDPNKFA_TypeDefinitionIndex, 0x77CA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::TimeRewindRaycast*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8ECC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::Client::TimeRewindRaycast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::TimeRewindRaycast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC8EE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8ECEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MIJIOLLEBCD = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_MIJIOLLEBCD { static constexpr ::std::uintptr_t rva = 0xC8ECFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJIOLLEBCD"; using Fn = Fn_MIJIOLLEBCD; };
    ::System::Void MIJIOLLEBCD(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_MIJIOLLEBCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_MIJIOLLEBCD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EDOIEDCFCGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDOIEDCFCGC { static constexpr ::std::uintptr_t rva = 0xC8ED040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOIEDCFCGC"; using Fn = Fn_EDOIEDCFCGC; };
    ::System::Void EDOIEDCFCGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_EDOIEDCFCGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_EDOIEDCFCGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDIFIJLKFPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDIFIJLKFPH { static constexpr ::std::uintptr_t rva = 0xC8ED090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDIFIJLKFPH"; using Fn = Fn_KDIFIJLKFPH; };
    ::System::Void KDIFIJLKFPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_KDIFIJLKFPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_KDIFIJLKFPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAAMKEHFPHM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TimeRewindRaycastInfo*>*, const ::MethodInfo*);
    struct Hook_DAAMKEHFPHM { static constexpr ::std::uintptr_t rva = 0xC8ED320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAMKEHFPHM"; using Fn = Fn_DAAMKEHFPHM; };
    ::System::Void DAAMKEHFPHM(::Il2CppArray<::RPG::Client::TimeRewindRaycastInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_DAAMKEHFPHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::TimeRewindRaycastInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_DAAMKEHFPHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHIPPPBOCOO = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EHIPPPBOCOO { static constexpr ::std::uintptr_t rva = 0xC8EDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIPPPBOCOO"; using Fn = Fn_EHIPPPBOCOO; };
    ::UnityEngine::Vector3 EHIPPPBOCOO(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_EHIPPPBOCOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_EHIPPPBOCOO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOAPJBOGKNG = ::IDMGCEJLKLL* (*)(void*, const ::MethodInfo*);
    struct Hook_KOAPJBOGKNG { static constexpr ::std::uintptr_t rva = 0xC8EDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOAPJBOGKNG"; using Fn = Fn_KOAPJBOGKNG; };
    ::IDMGCEJLKLL* KOAPJBOGKNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_KOAPJBOGKNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDMGCEJLKLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_KOAPJBOGKNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMKKLCMFJKG = ::System::Void (*)(void*, ::IDMGCEJLKLL*, const ::MethodInfo*);
    struct Hook_BMKKLCMFJKG { static constexpr ::std::uintptr_t rva = 0xC8EDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKKLCMFJKG"; using Fn = Fn_BMKKLCMFJKG; };
    ::System::Void BMKKLCMFJKG(::IDMGCEJLKLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_BMKKLCMFJKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDMGCEJLKLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_BMKKLCMFJKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCIGEJABJGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCIGEJABJGG { static constexpr ::std::uintptr_t rva = 0xC8ED230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCIGEJABJGG"; using Fn = Fn_NCIGEJABJGG; };
    ::System::Void NCIGEJABJGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEBKMDPNKFA_NCIGEJABJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEBKMDPNKFA_NCIGEJABJGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEBKMDPNKFA) == 0x50, "MEBKMDPNKFA size mismatch");
static_assert(offsetof(MEBKMDPNKFA, CPBGNCJOOEO) == 0x10, "MEBKMDPNKFA.CPBGNCJOOEO offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, JDNHAGDIBFG) == 0x18, "MEBKMDPNKFA.JDNHAGDIBFG offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, CFKHNPGEAJA) == 0x20, "MEBKMDPNKFA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, GDPMKBNGDKD) == 0x28, "MEBKMDPNKFA.GDPMKBNGDKD offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, OPBHIAOJKIJ) == 0x30, "MEBKMDPNKFA.OPBHIAOJKIJ offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, OAJEFLIPCNJ) == 0x38, "MEBKMDPNKFA.OAJEFLIPCNJ offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, LECLNGBPOBK) == 0x40, "MEBKMDPNKFA.LECLNGBPOBK offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, LHNHIOEGJAO) == 0x44, "MEBKMDPNKFA.LHNHIOEGJAO offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, NCFGEFEFDFA) == 0x48, "MEBKMDPNKFA.NCFGEFEFDFA offset mismatch");
static_assert(offsetof(MEBKMDPNKFA, JAIFGEJPIAB) == 0x4C, "MEBKMDPNKFA.JAIFGEJPIAB offset mismatch");
UNITYSDK_DIAG_POP
