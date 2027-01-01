#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvNpcMoveAlongPathStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OIJJLGMLAHM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF88F40)
#define OIJJLGMLAHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF894A0)
#define OIJJLGMLAHM_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0xCF89760)
#define OIJJLGMLAHM_CGJDDLLDLMO_OFFSET UNITYSDK_OFFSET(0xCF89890)
#define OIJJLGMLAHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF89A70)
#define OIJJLGMLAHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF89B20)
#define OIJJLGMLAHM_LHAODCIJGIF_OFFSET UNITYSDK_OFFSET(0xCF89E10)
#define OIJJLGMLAHM_PJHJADDPLDM_OFFSET UNITYSDK_OFFSET(0xCF8A3C0)
#define OIJJLGMLAHM_CJBDFBCJNMM_OFFSET UNITYSDK_OFFSET(0xCF8A430)
#define OIJJLGMLAHM_IJCCBFLAOHM_OFFSET UNITYSDK_OFFSET(0xCF8A300)
#define OIJJLGMLAHM_TICK_OFFSET UNITYSDK_OFFSET(0xCF8A8D0)
#define OIJJLGMLAHM_GFFGDKHEJLM_OFFSET UNITYSDK_OFFSET(0xCF8A940)
#define OIJJLGMLAHM_LJDIFEEKKEE_OFFSET UNITYSDK_OFFSET(0xCF8A270)
#define OIJJLGMLAHM_HOLMIOCLBIF_OFFSET UNITYSDK_OFFSET(0xCF8A1A0)

namespace offsets {
struct OIJJLGMLAHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54673u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACMDKOBBDNJ = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IEJKMJCAJDF = 0x28u;
    static constexpr ::std::size_t kField_OJPIGDMOGPN = 0x30u;
    static constexpr ::std::size_t kField_JLBEOOBDBLB = 0x38u;
    static constexpr ::std::size_t kField_DIICJHOADFP = 0x40u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x48u;
    static constexpr ::std::size_t kField_NLINJIGDPED = 0x50u;
    static constexpr ::std::size_t kField_OOLOHGCPNCO = 0x5Cu;
    static constexpr ::std::size_t kField_CCIEKNJANFE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF88F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF894A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JLKJIHLELND = 0xCF89760u;
    static constexpr ::std::uintptr_t kRva_CGJDDLLDLMO = 0xCF89890u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF89A70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF89B20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LHAODCIJGIF = 0xCF89E10u;
    static constexpr ::std::uintptr_t kRva_PJHJADDPLDM = 0xCF8A3C0u;
    static constexpr ::std::uintptr_t kRva_CJBDFBCJNMM = 0xCF8A430u;
    static constexpr ::std::uintptr_t kRva_IJCCBFLAOHM = 0xCF8A300u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF8A8D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GFFGDKHEJLM = 0xCF8A940u;
    static constexpr ::std::uintptr_t kRva_LJDIFEEKKEE = 0xCF8A270u;
    static constexpr ::std::uintptr_t kRva_HOLMIOCLBIF = 0xCF8A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIJJLGMLAHM_TypeDefinitionIndex = 54673u;
#pragma pack(push, 1)
class OIJJLGMLAHM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::NPCComponent* ACMDKOBBDNJ; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::OLMLKNCEDKN* IEJKMJCAJDF; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::GELIALJDFBL*>* OJPIGDMOGPN; // 0x30
    ::GELIALJDFBL* JLBEOOBDBLB; // 0x38
    ::FOOIINCDBFA* DIICJHOADFP; // 0x40
    ::RPG::GameCore::AdvNpcMoveAlongPath* IGHAHBNLIJA; // 0x48
    ::UnityEngine::Vector3 NLINJIGDPED; // 0x50
    ::RPG::GameCore::AdvNpcMoveAlongPathStatus OOLOHGCPNCO; // 0x5C
    ::System::Single CCIEKNJANFE; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcMoveAlongPath*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF88F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcMoveAlongPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcMoveAlongPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF894A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLKJIHLELND = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJIHLELND { static constexpr ::std::uintptr_t rva = 0xCF89760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJIHLELND"; using Fn = Fn_JLKJIHLELND; };
    ::RPG::GameCore::CharacterMotionFlag JLKJIHLELND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_JLKJIHLELND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_JLKJIHLELND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGJDDLLDLMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGJDDLLDLMO { static constexpr ::std::uintptr_t rva = 0xCF89890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJDDLLDLMO"; using Fn = Fn_CGJDDLLDLMO; };
    ::System::Void CGJDDLLDLMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_CGJDDLLDLMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_CGJDDLLDLMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF89A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF89B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LHAODCIJGIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHAODCIJGIF { static constexpr ::std::uintptr_t rva = 0xCF89E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAODCIJGIF"; using Fn = Fn_LHAODCIJGIF; };
    ::System::Void LHAODCIJGIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_LHAODCIJGIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_LHAODCIJGIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJHJADDPLDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJHJADDPLDM { static constexpr ::std::uintptr_t rva = 0xCF8A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJHJADDPLDM"; using Fn = Fn_PJHJADDPLDM; };
    ::System::Void PJHJADDPLDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_PJHJADDPLDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_PJHJADDPLDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJBDFBCJNMM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CJBDFBCJNMM { static constexpr ::std::uintptr_t rva = 0xCF8A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBDFBCJNMM"; using Fn = Fn_CJBDFBCJNMM; };
    ::System::Void CJBDFBCJNMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_CJBDFBCJNMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_CJBDFBCJNMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJCCBFLAOHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJCCBFLAOHM { static constexpr ::std::uintptr_t rva = 0xCF8A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCCBFLAOHM"; using Fn = Fn_IJCCBFLAOHM; };
    ::System::Void IJCCBFLAOHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_IJCCBFLAOHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_IJCCBFLAOHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF8A8D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GFFGDKHEJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFFGDKHEJLM { static constexpr ::std::uintptr_t rva = 0xCF8A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFFGDKHEJLM"; using Fn = Fn_GFFGDKHEJLM; };
    ::System::Void GFFGDKHEJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_GFFGDKHEJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_GFFGDKHEJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDIFEEKKEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJDIFEEKKEE { static constexpr ::std::uintptr_t rva = 0xCF8A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDIFEEKKEE"; using Fn = Fn_LJDIFEEKKEE; };
    ::System::Void LJDIFEEKKEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_LJDIFEEKKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_LJDIFEEKKEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOLMIOCLBIF = ::GELIALJDFBL* (*)(void*, const ::MethodInfo*);
    struct Hook_HOLMIOCLBIF { static constexpr ::std::uintptr_t rva = 0xCF8A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLMIOCLBIF"; using Fn = Fn_HOLMIOCLBIF; };
    ::GELIALJDFBL* HOLMIOCLBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJJLGMLAHM_HOLMIOCLBIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJJLGMLAHM_HOLMIOCLBIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIJJLGMLAHM) == 0x68, "OIJJLGMLAHM size mismatch");
static_assert(offsetof(OIJJLGMLAHM, ACMDKOBBDNJ) == 0x18, "OIJJLGMLAHM.ACMDKOBBDNJ offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, DDDNLILNMKA) == 0x20, "OIJJLGMLAHM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, IEJKMJCAJDF) == 0x28, "OIJJLGMLAHM.IEJKMJCAJDF offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, OJPIGDMOGPN) == 0x30, "OIJJLGMLAHM.OJPIGDMOGPN offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, JLBEOOBDBLB) == 0x38, "OIJJLGMLAHM.JLBEOOBDBLB offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, DIICJHOADFP) == 0x40, "OIJJLGMLAHM.DIICJHOADFP offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, IGHAHBNLIJA) == 0x48, "OIJJLGMLAHM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, NLINJIGDPED) == 0x50, "OIJJLGMLAHM.NLINJIGDPED offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, OOLOHGCPNCO) == 0x5C, "OIJJLGMLAHM.OOLOHGCPNCO offset mismatch");
static_assert(offsetof(OIJJLGMLAHM, CCIEKNJANFE) == 0x60, "OIJJLGMLAHM.CCIEKNJANFE offset mismatch");
UNITYSDK_DIAG_POP
