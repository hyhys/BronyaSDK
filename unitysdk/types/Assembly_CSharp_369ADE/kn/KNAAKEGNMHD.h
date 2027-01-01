#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNAAKEGNMHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CAEA0)
#define KNAAKEGNMHD_PMOHALPHEEA_OFFSET UNITYSDK_OFFSET(0xC4CAF00)
#define KNAAKEGNMHD_CHFOCCIKFBB_OFFSET UNITYSDK_OFFSET(0xC4CAF90)
#define KNAAKEGNMHD_KKNNLILHBDK_OFFSET UNITYSDK_OFFSET(0xC4CAFD0)
#define KNAAKEGNMHD_PDBNEGMIFAP_OFFSET UNITYSDK_OFFSET(0xC4CB2A0)
#define KNAAKEGNMHD_GELAJBDDEMM_OFFSET UNITYSDK_OFFSET(0xC4CB3C0)
#define KNAAKEGNMHD_BMCBJNGEGNL_OFFSET UNITYSDK_OFFSET(0xC4CB6B0)
#define KNAAKEGNMHD_MLPEHHJGAFE_OFFSET UNITYSDK_OFFSET(0xC4CB8E0)
#define KNAAKEGNMHD_HPCMDGJGHAO_OFFSET UNITYSDK_OFFSET(0xC4CB570)
#define KNAAKEGNMHD_FDDHLKJEGAA_OFFSET UNITYSDK_OFFSET(0xC4CB890)
#define KNAAKEGNMHD_JIBIOBKIFEF_OFFSET UNITYSDK_OFFSET(0xC4CB200)

namespace offsets {
struct KNAAKEGNMHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x10u;
    static constexpr ::std::size_t kField_LOBFLIIHNCN = 0x18u;
    static constexpr ::std::size_t kField_PNICPFOAALC = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CAEA0u;
    static constexpr ::std::uintptr_t kRva_PMOHALPHEEA = 0xC4CAF00u;
    static constexpr ::std::uintptr_t kRva_CHFOCCIKFBB = 0xC4CAF90u;
    static constexpr ::std::uintptr_t kRva_KKNNLILHBDK = 0xC4CAFD0u;
    static constexpr ::std::uintptr_t kRva_PDBNEGMIFAP = 0xC4CB2A0u;
    static constexpr ::std::uintptr_t kRva_GELAJBDDEMM = 0xC4CB3C0u;
    static constexpr ::std::uintptr_t kRva_BMCBJNGEGNL = 0xC4CB6B0u;
    static constexpr ::std::uintptr_t kRva_MLPEHHJGAFE = 0xC4CB8E0u;
    static constexpr ::std::uintptr_t kRva_HPCMDGJGHAO = 0xC4CB570u;
    static constexpr ::std::uintptr_t kRva_FDDHLKJEGAA = 0xC4CB890u;
    static constexpr ::std::uintptr_t kRva_JIBIOBKIFEF = 0xC4CB200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNAAKEGNMHD_TypeDefinitionIndex = 81054u;
#pragma pack(push, 1)
class KNAAKEGNMHD : public ::Il2CppObject {
public:
    ::System::Random* OLEEIPHBJKB; // 0x10
    ::System::Boolean LOBFLIIHNCN; // 0x18
    ::System::Boolean PNICPFOAALC; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRandomStrategy, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRandomStrategy a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRandomStrategy, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMOHALPHEEA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PMOHALPHEEA { static constexpr ::std::uintptr_t rva = 0xC4CAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOHALPHEEA"; using Fn = Fn_PMOHALPHEEA; };
    ::System::Void PMOHALPHEEA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_PMOHALPHEEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_PMOHALPHEEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHFOCCIKFBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHFOCCIKFBB { static constexpr ::std::uintptr_t rva = 0xC4CAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFOCCIKFBB"; using Fn = Fn_CHFOCCIKFBB; };
    ::System::Void CHFOCCIKFBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_CHFOCCIKFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_CHFOCCIKFBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKNNLILHBDK = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKNNLILHBDK { static constexpr ::std::uintptr_t rva = 0xC4CAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNNLILHBDK"; using Fn = Fn_KKNNLILHBDK; };
    ::System::Int32 KKNNLILHBDK(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_KKNNLILHBDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_KKNNLILHBDK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDBNEGMIFAP = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PDBNEGMIFAP { static constexpr ::std::uintptr_t rva = 0xC4CB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDBNEGMIFAP"; using Fn = Fn_PDBNEGMIFAP; };
    ::System::Int32 PDBNEGMIFAP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_PDBNEGMIFAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_PDBNEGMIFAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GELAJBDDEMM = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GELAJBDDEMM { static constexpr ::std::uintptr_t rva = 0xC4CB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GELAJBDDEMM"; using Fn = Fn_GELAJBDDEMM; };
    ::System::Int32 GELAJBDDEMM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_GELAJBDDEMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_GELAJBDDEMM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMCBJNGEGNL = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMCBJNGEGNL { static constexpr ::std::uintptr_t rva = 0xC4CB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCBJNGEGNL"; using Fn = Fn_BMCBJNGEGNL; };
    ::System::Boolean BMCBJNGEGNL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_BMCBJNGEGNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_BMCBJNGEGNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLPEHHJGAFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLPEHHJGAFE { static constexpr ::std::uintptr_t rva = 0xC4CB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLPEHHJGAFE"; using Fn = Fn_MLPEHHJGAFE; };
    ::System::Void MLPEHHJGAFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_MLPEHHJGAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_MLPEHHJGAFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPCMDGJGHAO = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_HPCMDGJGHAO { static constexpr ::std::uintptr_t rva = 0xC4CB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPCMDGJGHAO"; using Fn = Fn_HPCMDGJGHAO; };
    ::System::Int64 HPCMDGJGHAO(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_HPCMDGJGHAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_HPCMDGJGHAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDDHLKJEGAA = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FDDHLKJEGAA { static constexpr ::std::uintptr_t rva = 0xC4CB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDHLKJEGAA"; using Fn = Fn_FDDHLKJEGAA; };
    static ::System::Int32 FDDHLKJEGAA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_FDDHLKJEGAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_FDDHLKJEGAA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JIBIOBKIFEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIBIOBKIFEF { static constexpr ::std::uintptr_t rva = 0xC4CB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBIOBKIFEF"; using Fn = Fn_JIBIOBKIFEF; };
    ::System::Void JIBIOBKIFEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNAAKEGNMHD_JIBIOBKIFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNAAKEGNMHD_JIBIOBKIFEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNAAKEGNMHD) == 0x20, "KNAAKEGNMHD size mismatch");
static_assert(offsetof(KNAAKEGNMHD, OLEEIPHBJKB) == 0x10, "KNAAKEGNMHD.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(KNAAKEGNMHD, LOBFLIIHNCN) == 0x18, "KNAAKEGNMHD.LOBFLIIHNCN offset mismatch");
static_assert(offsetof(KNAAKEGNMHD, PNICPFOAALC) == 0x19, "KNAAKEGNMHD.PNICPFOAALC offset mismatch");
UNITYSDK_DIAG_POP
