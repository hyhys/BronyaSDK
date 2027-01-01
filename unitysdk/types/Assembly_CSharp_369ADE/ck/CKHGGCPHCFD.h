#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvNpcPatrolStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CKHGGCPHCFD_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA4B40)
#define CKHGGCPHCFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAA5320)
#define CKHGGCPHCFD_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0xEAA55E0)
#define CKHGGCPHCFD_CHIIICDIEEK_OFFSET UNITYSDK_OFFSET(0xEAA5710)
#define CKHGGCPHCFD_CGJDDLLDLMO_OFFSET UNITYSDK_OFFSET(0xEAA57D0)
#define CKHGGCPHCFD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEAA5B60)
#define CKHGGCPHCFD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEAA5C10)
#define CKHGGCPHCFD_LHAODCIJGIF_OFFSET UNITYSDK_OFFSET(0xEAA5F00)
#define CKHGGCPHCFD_PJHJADDPLDM_OFFSET UNITYSDK_OFFSET(0xEAA6480)
#define CKHGGCPHCFD_CJBDFBCJNMM_OFFSET UNITYSDK_OFFSET(0xEAA6500)
#define CKHGGCPHCFD_IJCCBFLAOHM_OFFSET UNITYSDK_OFFSET(0xEAA63D0)
#define CKHGGCPHCFD_TICK_OFFSET UNITYSDK_OFFSET(0xEAA6990)
#define CKHGGCPHCFD_GFFGDKHEJLM_OFFSET UNITYSDK_OFFSET(0xEAA6A00)
#define CKHGGCPHCFD_ALGKKKDLJCF_OFFSET UNITYSDK_OFFSET(0xEAA6360)
#define CKHGGCPHCFD_HOLMIOCLBIF_OFFSET UNITYSDK_OFFSET(0xEAA6290)

namespace offsets {
struct CKHGGCPHCFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54653u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x20u;
    static constexpr ::std::size_t kField_DIICJHOADFP = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_ACMDKOBBDNJ = 0x38u;
    static constexpr ::std::size_t kField_JLBEOOBDBLB = 0x40u;
    static constexpr ::std::size_t kField_OJPIGDMOGPN = 0x48u;
    static constexpr ::std::size_t kField_IEJKMJCAJDF = 0x50u;
    static constexpr ::std::size_t kField_NILDKJKBHHG = 0x58u;
    static constexpr ::std::size_t kField_OOLOHGCPNCO = 0x60u;
    static constexpr ::std::size_t kField_KCOJIMNEECL = 0x64u;
    static constexpr ::std::size_t kField_NLINJIGDPED = 0x68u;
    static constexpr ::std::size_t kField_CCIEKNJANFE = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA4B40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAA5320u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JLKJIHLELND = 0xEAA55E0u;
    static constexpr ::std::uintptr_t kRva_CHIIICDIEEK = 0xEAA5710u;
    static constexpr ::std::uintptr_t kRva_CGJDDLLDLMO = 0xEAA57D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEAA5B60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEAA5C10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LHAODCIJGIF = 0xEAA5F00u;
    static constexpr ::std::uintptr_t kRva_PJHJADDPLDM = 0xEAA6480u;
    static constexpr ::std::uintptr_t kRva_CJBDFBCJNMM = 0xEAA6500u;
    static constexpr ::std::uintptr_t kRva_IJCCBFLAOHM = 0xEAA63D0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEAA6990u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GFFGDKHEJLM = 0xEAA6A00u;
    static constexpr ::std::uintptr_t kRva_ALGKKKDLJCF = 0xEAA6360u;
    static constexpr ::std::uintptr_t kRva_HOLMIOCLBIF = 0xEAA6290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKHGGCPHCFD_TypeDefinitionIndex = 54653u;
#pragma pack(push, 1)
class CKHGGCPHCFD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x20
    ::FOOIINCDBFA* DIICJHOADFP; // 0x28
    ::RPG::GameCore::AdvNPCPatrol* IGHAHBNLIJA; // 0x30
    ::RPG::GameCore::NPCComponent* ACMDKOBBDNJ; // 0x38
    ::GELIALJDFBL* JLBEOOBDBLB; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::GELIALJDFBL*>* OJPIGDMOGPN; // 0x48
    ::OLMLKNCEDKN* IEJKMJCAJDF; // 0x50
    ::BACCOPOCMPC* NILDKJKBHHG; // 0x58
    ::RPG::GameCore::AdvNpcPatrolStatus OOLOHGCPNCO; // 0x60
    ::System::Single KCOJIMNEECL; // 0x64
    ::UnityEngine::Vector3 NLINJIGDPED; // 0x68
    ::System::Single CCIEKNJANFE; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCPatrol*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNPCPatrol* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCPatrol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAA5320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLKJIHLELND = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJIHLELND { static constexpr ::std::uintptr_t rva = 0xEAA55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJIHLELND"; using Fn = Fn_JLKJIHLELND; };
    ::RPG::GameCore::CharacterMotionFlag JLKJIHLELND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_JLKJIHLELND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_JLKJIHLELND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHIIICDIEEK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHIIICDIEEK { static constexpr ::std::uintptr_t rva = 0xEAA5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIIICDIEEK"; using Fn = Fn_CHIIICDIEEK; };
    ::System::Boolean CHIIICDIEEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_CHIIICDIEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_CHIIICDIEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGJDDLLDLMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGJDDLLDLMO { static constexpr ::std::uintptr_t rva = 0xEAA57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJDDLLDLMO"; using Fn = Fn_CGJDDLLDLMO; };
    ::System::Void CGJDDLLDLMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_CGJDDLLDLMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_CGJDDLLDLMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEAA5B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEAA5C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LHAODCIJGIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHAODCIJGIF { static constexpr ::std::uintptr_t rva = 0xEAA5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAODCIJGIF"; using Fn = Fn_LHAODCIJGIF; };
    ::System::Void LHAODCIJGIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_LHAODCIJGIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_LHAODCIJGIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJHJADDPLDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJHJADDPLDM { static constexpr ::std::uintptr_t rva = 0xEAA6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJHJADDPLDM"; using Fn = Fn_PJHJADDPLDM; };
    ::System::Void PJHJADDPLDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_PJHJADDPLDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_PJHJADDPLDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJBDFBCJNMM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CJBDFBCJNMM { static constexpr ::std::uintptr_t rva = 0xEAA6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBDFBCJNMM"; using Fn = Fn_CJBDFBCJNMM; };
    ::System::Void CJBDFBCJNMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_CJBDFBCJNMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_CJBDFBCJNMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJCCBFLAOHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJCCBFLAOHM { static constexpr ::std::uintptr_t rva = 0xEAA63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCCBFLAOHM"; using Fn = Fn_IJCCBFLAOHM; };
    ::System::Void IJCCBFLAOHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_IJCCBFLAOHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_IJCCBFLAOHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEAA6990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GFFGDKHEJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFFGDKHEJLM { static constexpr ::std::uintptr_t rva = 0xEAA6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFGDKHEJLM"; using Fn = Fn_GFFGDKHEJLM; };
    ::System::Void GFFGDKHEJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_GFFGDKHEJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_GFFGDKHEJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALGKKKDLJCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALGKKKDLJCF { static constexpr ::std::uintptr_t rva = 0xEAA6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGKKKDLJCF"; using Fn = Fn_ALGKKKDLJCF; };
    ::System::Void ALGKKKDLJCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_ALGKKKDLJCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_ALGKKKDLJCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOLMIOCLBIF = ::GELIALJDFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_HOLMIOCLBIF { static constexpr ::std::uintptr_t rva = 0xEAA6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLMIOCLBIF"; using Fn = Fn_HOLMIOCLBIF; };
    ::GELIALJDFBL* HOLMIOCLBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHGGCPHCFD_HOLMIOCLBIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHGGCPHCFD_HOLMIOCLBIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKHGGCPHCFD) == 0x78, "CKHGGCPHCFD size mismatch");
static_assert(offsetof(CKHGGCPHCFD, DDDNLILNMKA) == 0x18, "CKHGGCPHCFD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, LMCMCFHLJEJ) == 0x20, "CKHGGCPHCFD.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, DIICJHOADFP) == 0x28, "CKHGGCPHCFD.DIICJHOADFP offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, IGHAHBNLIJA) == 0x30, "CKHGGCPHCFD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, ACMDKOBBDNJ) == 0x38, "CKHGGCPHCFD.ACMDKOBBDNJ offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, JLBEOOBDBLB) == 0x40, "CKHGGCPHCFD.JLBEOOBDBLB offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, OJPIGDMOGPN) == 0x48, "CKHGGCPHCFD.OJPIGDMOGPN offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, IEJKMJCAJDF) == 0x50, "CKHGGCPHCFD.IEJKMJCAJDF offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, NILDKJKBHHG) == 0x58, "CKHGGCPHCFD.NILDKJKBHHG offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, OOLOHGCPNCO) == 0x60, "CKHGGCPHCFD.OOLOHGCPNCO offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, KCOJIMNEECL) == 0x64, "CKHGGCPHCFD.KCOJIMNEECL offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, NLINJIGDPED) == 0x68, "CKHGGCPHCFD.NLINJIGDPED offset mismatch");
static_assert(offsetof(CKHGGCPHCFD, CCIEKNJANFE) == 0x74, "CKHGGCPHCFD.CCIEKNJANFE offset mismatch");
UNITYSDK_DIAG_POP
