#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJCHGIHCBAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCC99CC0)
#define NJCHGIHCBAC_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xCC99A60)
#define NJCHGIHCBAC_FEDPCLPMOEH_OFFSET UNITYSDK_OFFSET(0xCC99A70)
#define NJCHGIHCBAC_BDNEJLEBEAP_OFFSET UNITYSDK_OFFSET(0xCC99A80)
#define NJCHGIHCBAC_OPDFLOPPHOC_OFFSET UNITYSDK_OFFSET(0xCC99AD0)
#define NJCHGIHCBAC_NKDINAILHGG_OFFSET UNITYSDK_OFFSET(0xCC99B20)
#define NJCHGIHCBAC_MHHDBKELGIO_OFFSET UNITYSDK_OFFSET(0xCC99B70)
#define NJCHGIHCBAC_KMPCMIHIJLA_OFFSET UNITYSDK_OFFSET(0xCC99BC0)
#define NJCHGIHCBAC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC99C10)

namespace offsets {
struct NJCHGIHCBAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC99CC0u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xCC99A60u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_FEDPCLPMOEH = 0xCC99A70u;
    static constexpr ::std::uintptr_t kRva_BDNEJLEBEAP = 0xCC99A80u;
    static constexpr ::std::uintptr_t kRva_OPDFLOPPHOC = 0xCC99AD0u;
    static constexpr ::std::uintptr_t kRva_NKDINAILHGG = 0xCC99B20u;
    static constexpr ::std::uintptr_t kRva_MHHDBKELGIO = 0xCC99B70u;
    static constexpr ::std::uintptr_t kRva_KMPCMIHIJLA = 0xCC99BC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC99C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJCHGIHCBAC_TypeDefinitionIndex = 82367u;
#pragma pack(push, 1)
class NJCHGIHCBAC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC99CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xCC99A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FEDPCLPMOEH = ::JGNCJOINEMP* (*)(void*, const ::MethodInfo*);
    struct Hook_FEDPCLPMOEH { static constexpr ::std::uintptr_t rva = 0xCC99A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDPCLPMOEH"; using Fn = Fn_FEDPCLPMOEH; };
    ::JGNCJOINEMP* FEDPCLPMOEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_FEDPCLPMOEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGNCJOINEMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_FEDPCLPMOEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDNEJLEBEAP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BDNEJLEBEAP { static constexpr ::std::uintptr_t rva = 0xCC99A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDNEJLEBEAP"; using Fn = Fn_BDNEJLEBEAP; };
    ::System::Int32 BDNEJLEBEAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_BDNEJLEBEAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_BDNEJLEBEAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPDFLOPPHOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPDFLOPPHOC { static constexpr ::std::uintptr_t rva = 0xCC99AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDFLOPPHOC"; using Fn = Fn_OPDFLOPPHOC; };
    ::System::Boolean OPDFLOPPHOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_OPDFLOPPHOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_OPDFLOPPHOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKDINAILHGG = ::RPG::GameCore::CakeRaceAoeShowType (*)(void*, const ::MethodInfo*);
    struct Hook_NKDINAILHGG { static constexpr ::std::uintptr_t rva = 0xCC99B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKDINAILHGG"; using Fn = Fn_NKDINAILHGG; };
    ::RPG::GameCore::CakeRaceAoeShowType NKDINAILHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_NKDINAILHGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAoeShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_NKDINAILHGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHHDBKELGIO = ::LIKNJLCIAGI* (*)(void*, const ::MethodInfo*);
    struct Hook_MHHDBKELGIO { static constexpr ::std::uintptr_t rva = 0xCC99B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHDBKELGIO"; using Fn = Fn_MHHDBKELGIO; };
    ::LIKNJLCIAGI* MHHDBKELGIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_MHHDBKELGIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIKNJLCIAGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_MHHDBKELGIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMPCMIHIJLA = ::BPDKJKJGECM* (*)(void*, const ::MethodInfo*);
    struct Hook_KMPCMIHIJLA { static constexpr ::std::uintptr_t rva = 0xCC99BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPCMIHIJLA"; using Fn = Fn_KMPCMIHIJLA; };
    ::BPDKJKJGECM* KMPCMIHIJLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_KMPCMIHIJLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPDKJKJGECM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_KMPCMIHIJLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NJCHGIHCBAC* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC99C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NJCHGIHCBAC* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHGIHCBAC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJCHGIHCBAC* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHGIHCBAC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
