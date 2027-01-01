#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CTOR_OFFSET UNITYSDK_OFFSET(0xE800D90)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CONFIGUREPHYSICS_OFFSET UNITYSDK_OFFSET(0xE7FFB40)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_PLAY_OFFSET UNITYSDK_OFFSET(0xE7FFBC0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_RECOVER_OFFSET UNITYSDK_OFFSET(0xE8004F0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CGNPHCIHDLI_OFFSET UNITYSDK_OFFSET(0xE7FFD90)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_JFFNKFCPDDF_OFFSET UNITYSDK_OFFSET(0xE7FFED0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE800780)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_DGFPGHDBHEO_OFFSET UNITYSDK_OFFSET(0xE800AE0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_NLAADCGNPOP_OFFSET UNITYSDK_OFFSET(0xE800A20)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_GONPEGKDCBA_OFFSET UNITYSDK_OFFSET(0xE800B40)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_DJNEJHNNNHB_OFFSET UNITYSDK_OFFSET(0xE800350)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingRagdollPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82292u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPAGDLDHKFC = 0x18u;
    static constexpr ::std::size_t kField_GBDKBLPAHEL = 0x20u;
    static constexpr ::std::size_t kField_GFGNMBCLJFK = 0x28u;
    static constexpr ::std::size_t kField_KBKEKLIIKKB = 0x29u;
    static constexpr ::std::size_t kField_PPCGLFJCBHC = 0x2Au;
    static constexpr ::std::size_t kField_FKGEOKGMMDP = 0x30u;
    static constexpr ::std::size_t kField_HCHPHGIDCLJ = 0x38u;
    static constexpr ::std::size_t kField_AJJAMBIGFKO = 0x44u;
    static constexpr ::std::size_t kField_OBDBPJIKJDH = 0x54u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x60u;
    static constexpr ::std::size_t kField_PMFOMFIGLFP = 0x64u;
    static constexpr ::std::size_t kField_CDFHFDMJIGE = 0x68u;
    static constexpr ::std::size_t kField_AJPEPAFPDBL = 0x6Cu;
    static constexpr ::std::size_t kField_PAIGBPPDBKI = 0x70u;
    static constexpr ::std::size_t kField_KBCBEAJBKIP = 0x74u;
    static constexpr ::std::size_t kField_FDPBLLPDHIB = 0x78u;
    static constexpr ::std::size_t kField_LLGCLOIFNFN = 0x7Cu;
    static constexpr ::std::size_t kField_PHJLNEFBENJ = 0x80u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x88u;
    static constexpr ::std::size_t kField_DBCCOEFFKCM = 0x90u;
    static constexpr ::std::size_t kField_EDJHKPMGHNB = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE800D90u;
    static constexpr ::std::uintptr_t kRva_ConfigurePhysics = 0xE7FFB40u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE7FFBC0u;
    static constexpr ::std::uintptr_t kRva_Recover = 0xE8004F0u;
    static constexpr ::std::uintptr_t kRva_CGNPHCIHDLI = 0xE7FFD90u;
    static constexpr ::std::uintptr_t kRva_JFFNKFCPDDF = 0xE7FFED0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xE800780u;
    static constexpr ::std::uintptr_t kRva_DGFPGHDBHEO = 0xE800AE0u;
    static constexpr ::std::uintptr_t kRva_NLAADCGNPOP = 0xE800A20u;
    static constexpr ::std::uintptr_t kRva_GONPEGKDCBA = 0xE800B40u;
    static constexpr ::std::uintptr_t kRva_DJNEJHNNNHB = 0xE800350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingRagdollPart_TypeDefinitionIndex = 82292u;
#pragma pack(push, 1)
class ChenLingRagdollPart : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x18
    ::UnityEngine::Collider* GBDKBLPAHEL; // 0x20
    ::System::Boolean GFGNMBCLJFK; // 0x28
    ::System::Boolean KBKEKLIIKKB; // 0x29
    ::System::Boolean PPCGLFJCBHC; // 0x2A
    ::std::uint8_t _pad_0x2B[0x5];
    ::UnityEngine::Transform* FKGEOKGMMDP; // 0x30
    ::UnityEngine::Vector3 HCHPHGIDCLJ; // 0x38
    ::UnityEngine::Quaternion AJJAMBIGFKO; // 0x44
    ::UnityEngine::Vector3 OBDBPJIKJDH; // 0x54
    ::System::Boolean FMNEEONAMNO; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single PMFOMFIGLFP; // 0x64
    ::System::Single CDFHFDMJIGE; // 0x68
    ::System::Single AJPEPAFPDBL; // 0x6C
    ::System::Single PAIGBPPDBKI; // 0x70
    ::System::Single KBCBEAJBKIP; // 0x74
    ::System::Single FDPBLLPDHIB; // 0x78
    ::System::Single LLGCLOIFNFN; // 0x7C
    ::System::Single PHJLNEFBENJ; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::Action* CIFOILLJFNF; // 0x88
    ::DEBEAKKOHLN* DBCCOEFFKCM; // 0x90
    ::System::Single EDJHKPMGHNB; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE800D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfigurePhysics = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ConfigurePhysics { static constexpr ::std::uintptr_t rva = 0xE7FFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigurePhysics"; using Fn = Fn_ConfigurePhysics; };
    ::System::Void ConfigurePhysics(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CONFIGUREPHYSICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CONFIGUREPHYSICS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE7FFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Recover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Recover { static constexpr ::std::uintptr_t rva = 0xE8004F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recover"; using Fn = Fn_Recover; };
    ::System::Void Recover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_RECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_RECOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGNPHCIHDLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGNPHCIHDLI { static constexpr ::std::uintptr_t rva = 0xE7FFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGNPHCIHDLI"; using Fn = Fn_CGNPHCIHDLI; };
    ::System::Void CGNPHCIHDLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CGNPHCIHDLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_CGNPHCIHDLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFFNKFCPDDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFFNKFCPDDF { static constexpr ::std::uintptr_t rva = 0xE7FFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFNKFCPDDF"; using Fn = Fn_JFFNKFCPDDF; };
    ::System::Void JFFNKFCPDDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_JFFNKFCPDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_JFFNKFCPDDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xE800780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGFPGHDBHEO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGFPGHDBHEO { static constexpr ::std::uintptr_t rva = 0xE800AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFPGHDBHEO"; using Fn = Fn_DGFPGHDBHEO; };
    ::System::Single DGFPGHDBHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_DGFPGHDBHEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_DGFPGHDBHEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLAADCGNPOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLAADCGNPOP { static constexpr ::std::uintptr_t rva = 0xE800A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLAADCGNPOP"; using Fn = Fn_NLAADCGNPOP; };
    ::System::Void NLAADCGNPOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_NLAADCGNPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_NLAADCGNPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GONPEGKDCBA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GONPEGKDCBA { static constexpr ::std::uintptr_t rva = 0xE800B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONPEGKDCBA"; using Fn = Fn_GONPEGKDCBA; };
    ::System::Boolean GONPEGKDCBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_GONPEGKDCBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_GONPEGKDCBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJNEJHNNNHB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DJNEJHNNNHB { static constexpr ::std::uintptr_t rva = 0xE800350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNEJHNNNHB"; using Fn = Fn_DJNEJHNNNHB; };
    ::System::Single DJNEJHNNNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_DJNEJHNNNHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGRAGDOLLPART_DJNEJHNNNHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingRagdollPart) == 0xA0, "ChenLingRagdollPart size mismatch");
static_assert(offsetof(ChenLingRagdollPart, HPAGDLDHKFC) == 0x18, "ChenLingRagdollPart.HPAGDLDHKFC offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, GBDKBLPAHEL) == 0x20, "ChenLingRagdollPart.GBDKBLPAHEL offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, GFGNMBCLJFK) == 0x28, "ChenLingRagdollPart.GFGNMBCLJFK offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, KBKEKLIIKKB) == 0x29, "ChenLingRagdollPart.KBKEKLIIKKB offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, PPCGLFJCBHC) == 0x2A, "ChenLingRagdollPart.PPCGLFJCBHC offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, FKGEOKGMMDP) == 0x30, "ChenLingRagdollPart.FKGEOKGMMDP offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, HCHPHGIDCLJ) == 0x38, "ChenLingRagdollPart.HCHPHGIDCLJ offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, AJJAMBIGFKO) == 0x44, "ChenLingRagdollPart.AJJAMBIGFKO offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, OBDBPJIKJDH) == 0x54, "ChenLingRagdollPart.OBDBPJIKJDH offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, FMNEEONAMNO) == 0x60, "ChenLingRagdollPart.FMNEEONAMNO offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, PMFOMFIGLFP) == 0x64, "ChenLingRagdollPart.PMFOMFIGLFP offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, CDFHFDMJIGE) == 0x68, "ChenLingRagdollPart.CDFHFDMJIGE offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, AJPEPAFPDBL) == 0x6C, "ChenLingRagdollPart.AJPEPAFPDBL offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, PAIGBPPDBKI) == 0x70, "ChenLingRagdollPart.PAIGBPPDBKI offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, KBCBEAJBKIP) == 0x74, "ChenLingRagdollPart.KBCBEAJBKIP offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, FDPBLLPDHIB) == 0x78, "ChenLingRagdollPart.FDPBLLPDHIB offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, LLGCLOIFNFN) == 0x7C, "ChenLingRagdollPart.LLGCLOIFNFN offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, PHJLNEFBENJ) == 0x80, "ChenLingRagdollPart.PHJLNEFBENJ offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, CIFOILLJFNF) == 0x88, "ChenLingRagdollPart.CIFOILLJFNF offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, DBCCOEFFKCM) == 0x90, "ChenLingRagdollPart.DBCCOEFFKCM offset mismatch");
static_assert(offsetof(ChenLingRagdollPart, EDJHKPMGHNB) == 0x98, "ChenLingRagdollPart.EDJHKPMGHNB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
