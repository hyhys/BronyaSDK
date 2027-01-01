#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GPCAOOFCFEI_CTOR_OFFSET UNITYSDK_OFFSET(0x175EC6E0)
#define GPCAOOFCFEI_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0x175EC8C0)
#define GPCAOOFCFEI_JNMKCFMJPHN_OFFSET UNITYSDK_OFFSET(0x175ECE10)
#define GPCAOOFCFEI_IAJDHIPELPD_OFFSET UNITYSDK_OFFSET(0x175ED1A0)
#define GPCAOOFCFEI_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0x175ED2C0)
#define GPCAOOFCFEI_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0x175ED3F0)
#define GPCAOOFCFEI_JIEKNFOOGOP_OFFSET UNITYSDK_OFFSET(0x175ECBE0)

namespace offsets {
struct GPCAOOFCFEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57055u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHEPJNBAHHC = 0x48u;
    static constexpr ::std::size_t kField_FONHIPFHPNI = 0x50u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x54u;
    static constexpr ::std::size_t kField_BEGAMHBBBIF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175EC6E0u;
    static constexpr ::std::uintptr_t kRva_NNALPNDFFIJ = 0x175EC8C0u;
    static constexpr int kSlot_NNALPNDFFIJ = 15;
    static constexpr ::std::uintptr_t kRva_JNMKCFMJPHN = 0x175ECE10u;
    static constexpr int kSlot_JNMKCFMJPHN = 17;
    static constexpr ::std::uintptr_t kRva_IAJDHIPELPD = 0x175ED1A0u;
    static constexpr int kSlot_IAJDHIPELPD = 5;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0x175ED2C0u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0x175ED3F0u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_JIEKNFOOGOP = 0x175ECBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPCAOOFCFEI_TypeDefinitionIndex = 57055u;
#pragma pack(push, 1)
class GPCAOOFCFEI : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::RandomTraceProjectileData* KHEPJNBAHHC; // 0x48
    ::System::Single FONHIPFHPNI; // 0x50
    ::System::Single FLBLLMPABOJ; // 0x54
    ::System::Single BEGAMHBBBIF; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175EC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNALPNDFFIJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNALPNDFFIJ { static constexpr ::std::uintptr_t rva = 0x175EC8C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NNALPNDFFIJ"; using Fn = Fn_NNALPNDFFIJ; };
    ::UnityEngine::Vector3 NNALPNDFFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_NNALPNDFFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_NNALPNDFFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NNALPNDFFIJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JNMKCFMJPHN = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JNMKCFMJPHN { static constexpr ::std::uintptr_t rva = 0x175ECE10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JNMKCFMJPHN"; using Fn = Fn_JNMKCFMJPHN; };
    ::UnityEngine::Vector3 JNMKCFMJPHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_JNMKCFMJPHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_JNMKCFMJPHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JNMKCFMJPHN() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_IAJDHIPELPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAJDHIPELPD { static constexpr ::std::uintptr_t rva = 0x175ED1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IAJDHIPELPD"; using Fn = Fn_IAJDHIPELPD; };
    ::System::Void IAJDHIPELPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_IAJDHIPELPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_IAJDHIPELPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IAJDHIPELPD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0x175ED2C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0x175ED3F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_JIEKNFOOGOP = ::UnityEngine::Vector3 (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JIEKNFOOGOP { static constexpr ::std::uintptr_t rva = 0x175ECBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIEKNFOOGOP"; using Fn = Fn_JIEKNFOOGOP; };
    ::UnityEngine::Vector3 JIEKNFOOGOP(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCAOOFCFEI_JIEKNFOOGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCAOOFCFEI_JIEKNFOOGOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPCAOOFCFEI) == 0x60, "GPCAOOFCFEI size mismatch");
static_assert(offsetof(GPCAOOFCFEI, KHEPJNBAHHC) == 0x48, "GPCAOOFCFEI.KHEPJNBAHHC offset mismatch");
static_assert(offsetof(GPCAOOFCFEI, FONHIPFHPNI) == 0x50, "GPCAOOFCFEI.FONHIPFHPNI offset mismatch");
static_assert(offsetof(GPCAOOFCFEI, FLBLLMPABOJ) == 0x54, "GPCAOOFCFEI.FLBLLMPABOJ offset mismatch");
static_assert(offsetof(GPCAOOFCFEI, BEGAMHBBBIF) == 0x58, "GPCAOOFCFEI.BEGAMHBBBIF offset mismatch");
UNITYSDK_DIAG_POP
