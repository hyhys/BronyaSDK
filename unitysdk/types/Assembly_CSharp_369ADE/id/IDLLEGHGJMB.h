#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDLLEGHGJMB_CTOR_OFFSET UNITYSDK_OFFSET(0x179CBF20)
#define IDLLEGHGJMB_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0x179CB660)
#define IDLLEGHGJMB_NFCLKDJAOIF_OFFSET UNITYSDK_OFFSET(0x179CB670)
#define IDLLEGHGJMB_HBHDCFJDMKO_OFFSET UNITYSDK_OFFSET(0x179CB680)
#define IDLLEGHGJMB_DIMAJMPPHCP_OFFSET UNITYSDK_OFFSET(0x179CB6D0)
#define IDLLEGHGJMB_OOBABFDMIIC_OFFSET UNITYSDK_OFFSET(0x179CB720)
#define IDLLEGHGJMB_OOIAOFDAJKA_OFFSET UNITYSDK_OFFSET(0x179CB770)
#define IDLLEGHGJMB_IHKHBIKDGBI_OFFSET UNITYSDK_OFFSET(0x179CBB70)
#define IDLLEGHGJMB_KHCOONBFOJO_OFFSET UNITYSDK_OFFSET(0x179CBD20)
#define IDLLEGHGJMB_EOHLKMEAOFD_OFFSET UNITYSDK_OFFSET(0x179CBD80)
#define IDLLEGHGJMB_JNCIINCECFN_OFFSET UNITYSDK_OFFSET(0x179CBDE0)
#define IDLLEGHGJMB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179CBE40)
#define IDLLEGHGJMB_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x179CBF60)

namespace offsets {
struct IDLLEGHGJMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82384u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CBF20u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0x179CB660u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_NFCLKDJAOIF = 0x179CB670u;
    static constexpr ::std::uintptr_t kRva_HBHDCFJDMKO = 0x179CB680u;
    static constexpr ::std::uintptr_t kRva_DIMAJMPPHCP = 0x179CB6D0u;
    static constexpr ::std::uintptr_t kRva_OOBABFDMIIC = 0x179CB720u;
    static constexpr ::std::uintptr_t kRva_OOIAOFDAJKA = 0x179CB770u;
    static constexpr ::std::uintptr_t kRva_IHKHBIKDGBI = 0x179CBB70u;
    static constexpr ::std::uintptr_t kRva_KHCOONBFOJO = 0x179CBD20u;
    static constexpr ::std::uintptr_t kRva_EOHLKMEAOFD = 0x179CBD80u;
    static constexpr ::std::uintptr_t kRva_JNCIINCECFN = 0x179CBDE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179CBE40u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x179CBF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDLLEGHGJMB_TypeDefinitionIndex = 82384u;
#pragma pack(push, 1)
class IDLLEGHGJMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0x179CB660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NFCLKDJAOIF = ::NGJLHMAHIDD* (*)(void*, const ::MethodInfo*);
    struct Hook_NFCLKDJAOIF { static constexpr ::std::uintptr_t rva = 0x179CB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCLKDJAOIF"; using Fn = Fn_NFCLKDJAOIF; };
    ::NGJLHMAHIDD* NFCLKDJAOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_NFCLKDJAOIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGJLHMAHIDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_NFCLKDJAOIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHDCFJDMKO = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceSyncReason (*)(void*, const ::MethodInfo*);
    struct Hook_HBHDCFJDMKO { static constexpr ::std::uintptr_t rva = 0x179CB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHDCFJDMKO"; using Fn = Fn_HBHDCFJDMKO; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceSyncReason HBHDCFJDMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_HBHDCFJDMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceSyncReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_HBHDCFJDMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIMAJMPPHCP = ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*);
    struct Hook_DIMAJMPPHCP { static constexpr ::std::uintptr_t rva = 0x179CB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMAJMPPHCP"; using Fn = Fn_DIMAJMPPHCP; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType DIMAJMPPHCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_DIMAJMPPHCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_DIMAJMPPHCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOBABFDMIIC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OOBABFDMIIC { static constexpr ::std::uintptr_t rva = 0x179CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBABFDMIIC"; using Fn = Fn_OOBABFDMIIC; };
    ::Il2CppObject* OOBABFDMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_OOBABFDMIIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_OOBABFDMIIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOIAOFDAJKA = ::HONBPDEJDCC* (*)(void*, const ::MethodInfo*);
    struct Hook_OOIAOFDAJKA { static constexpr ::std::uintptr_t rva = 0x179CB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIAOFDAJKA"; using Fn = Fn_OOIAOFDAJKA; };
    ::HONBPDEJDCC* OOIAOFDAJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_OOIAOFDAJKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HONBPDEJDCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_OOIAOFDAJKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHKHBIKDGBI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IHKHBIKDGBI { static constexpr ::std::uintptr_t rva = 0x179CBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKHBIKDGBI"; using Fn = Fn_IHKHBIKDGBI; };
    ::System::Int32 IHKHBIKDGBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_IHKHBIKDGBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_IHKHBIKDGBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHCOONBFOJO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHCOONBFOJO { static constexpr ::std::uintptr_t rva = 0x179CBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCOONBFOJO"; using Fn = Fn_KHCOONBFOJO; };
    ::System::UInt32 KHCOONBFOJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_KHCOONBFOJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_KHCOONBFOJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOHLKMEAOFD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EOHLKMEAOFD { static constexpr ::std::uintptr_t rva = 0x179CBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHLKMEAOFD"; using Fn = Fn_EOHLKMEAOFD; };
    ::System::UInt32 EOHLKMEAOFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_EOHLKMEAOFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_EOHLKMEAOFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNCIINCECFN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JNCIINCECFN { static constexpr ::std::uintptr_t rva = 0x179CBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCIINCECFN"; using Fn = Fn_JNCIINCECFN; };
    ::Il2CppObject* JNCIINCECFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_JNCIINCECFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_JNCIINCECFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IDLLEGHGJMB* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179CBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IDLLEGHGJMB* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDLLEGHGJMB* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x179CBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDLLEGHGJMB_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDLLEGHGJMB_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
