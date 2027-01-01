#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FireCoinWaveState.h"

#define BNDIHLKKEDI_CTOR_OFFSET UNITYSDK_OFFSET(0xCE38DE0)
#define BNDIHLKKEDI_CLEAR_OFFSET UNITYSDK_OFFSET(0xCE37770)
#define BNDIHLKKEDI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCE377C0)
#define BNDIHLKKEDI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE37820)
#define BNDIHLKKEDI_PIADKMMIODO_OFFSET UNITYSDK_OFFSET(0xCE37D20)
#define BNDIHLKKEDI_NEDCOINCKJG_OFFSET UNITYSDK_OFFSET(0xCE37E70)
#define BNDIHLKKEDI_LEPNIFAGLFH_OFFSET UNITYSDK_OFFSET(0xCE37EC0)
#define BNDIHLKKEDI_MCCBIPLHJOD_OFFSET UNITYSDK_OFFSET(0xCE38240)
#define BNDIHLKKEDI_HEMDCHMHNDN_OFFSET UNITYSDK_OFFSET(0xCE37A60)
#define BNDIHLKKEDI_LIICLMEACCN_OFFSET UNITYSDK_OFFSET(0xCE382A0)
#define BNDIHLKKEDI_FLHMFOLKLJC_OFFSET UNITYSDK_OFFSET(0xCE37940)
#define BNDIHLKKEDI_CEGEHBIDADO_OFFSET UNITYSDK_OFFSET(0xCE379D0)
#define BNDIHLKKEDI_IAALCCPFIAG_OFFSET UNITYSDK_OFFSET(0xCE38320)
#define BNDIHLKKEDI_OBIMMEKPHHH_OFFSET UNITYSDK_OFFSET(0xCE385D0)
#define BNDIHLKKEDI_CNGIOAOEHHK_OFFSET UNITYSDK_OFFSET(0xCE38AE0)
#define BNDIHLKKEDI_EACOHKKLKEH_OFFSET UNITYSDK_OFFSET(0xCE387D0)
#define BNDIHLKKEDI_DPNBJKBDOMM_OFFSET UNITYSDK_OFFSET(0xCE38BE0)
#define BNDIHLKKEDI_DKGCKABFINC_OFFSET UNITYSDK_OFFSET(0xCE38C30)

namespace offsets {
struct BNDIHLKKEDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80515u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIFPGGBPEIE = 0x10u;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE38DE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCE37770u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCE377C0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE37820u;
    static constexpr ::std::uintptr_t kRva_PIADKMMIODO = 0xCE37D20u;
    static constexpr ::std::uintptr_t kRva_NEDCOINCKJG = 0xCE37E70u;
    static constexpr ::std::uintptr_t kRva_LEPNIFAGLFH = 0xCE37EC0u;
    static constexpr ::std::uintptr_t kRva_MCCBIPLHJOD = 0xCE38240u;
    static constexpr int kSlot_MCCBIPLHJOD = 5;
    static constexpr ::std::uintptr_t kRva_HEMDCHMHNDN = 0xCE37A60u;
    static constexpr ::std::uintptr_t kRva_LIICLMEACCN = 0xCE382A0u;
    static constexpr int kSlot_LIICLMEACCN = 6;
    static constexpr ::std::uintptr_t kRva_FLHMFOLKLJC = 0xCE37940u;
    static constexpr ::std::uintptr_t kRva_CEGEHBIDADO = 0xCE379D0u;
    static constexpr ::std::uintptr_t kRva_IAALCCPFIAG = 0xCE38320u;
    static constexpr int kSlot_IAALCCPFIAG = 7;
    static constexpr ::std::uintptr_t kRva_OBIMMEKPHHH = 0xCE385D0u;
    static constexpr int kSlot_OBIMMEKPHHH = 8;
    static constexpr ::std::uintptr_t kRva_CNGIOAOEHHK = 0xCE38AE0u;
    static constexpr int kSlot_CNGIOAOEHHK = 9;
    static constexpr ::std::uintptr_t kRva_EACOHKKLKEH = 0xCE387D0u;
    static constexpr ::std::uintptr_t kRva_DPNBJKBDOMM = 0xCE38BE0u;
    static constexpr int kSlot_DPNBJKBDOMM = 10;
    static constexpr ::std::uintptr_t kRva_DKGCKABFINC = 0xCE38C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNDIHLKKEDI_TypeDefinitionIndex = 80515u;
#pragma pack(push, 1)
class BNDIHLKKEDI : public ::Il2CppObject {
public:
    ::LEBKAPODMIC* JIFPGGBPEIE; // 0x10
    ::HCKGCOJLJMK* CBIGPGKJAEI; // 0x18
    ::RPG::Client::LittleGame::FiveDim::FireCoinWaveState DLNIGFGLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE38DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCE37770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HCKGCOJLJMK*, ::LEBKAPODMIC*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCE377C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HCKGCOJLJMK* a1, ::LEBKAPODMIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCKGCOJLJMK*, ::LEBKAPODMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE37820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIADKMMIODO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIADKMMIODO { static constexpr ::std::uintptr_t rva = 0xCE37D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIADKMMIODO"; using Fn = Fn_PIADKMMIODO; };
    ::System::Void PIADKMMIODO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_PIADKMMIODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_PIADKMMIODO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEDCOINCKJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEDCOINCKJG { static constexpr ::std::uintptr_t rva = 0xCE37E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDCOINCKJG"; using Fn = Fn_NEDCOINCKJG; };
    ::System::Void NEDCOINCKJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_NEDCOINCKJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_NEDCOINCKJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPNIFAGLFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPNIFAGLFH { static constexpr ::std::uintptr_t rva = 0xCE37EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPNIFAGLFH"; using Fn = Fn_LEPNIFAGLFH; };
    ::System::Void LEPNIFAGLFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_LEPNIFAGLFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_LEPNIFAGLFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCCBIPLHJOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCCBIPLHJOD { static constexpr ::std::uintptr_t rva = 0xCE38240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MCCBIPLHJOD"; using Fn = Fn_MCCBIPLHJOD; };
    ::System::Void MCCBIPLHJOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_MCCBIPLHJOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_MCCBIPLHJOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MCCBIPLHJOD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HEMDCHMHNDN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEMDCHMHNDN { static constexpr ::std::uintptr_t rva = 0xCE37A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEMDCHMHNDN"; using Fn = Fn_HEMDCHMHNDN; };
    ::System::Void HEMDCHMHNDN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_HEMDCHMHNDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_HEMDCHMHNDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIICLMEACCN = ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* (*)(void*, const ::MethodInfo*);
    struct Hook_LIICLMEACCN { static constexpr ::std::uintptr_t rva = 0xCE382A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LIICLMEACCN"; using Fn = Fn_LIICLMEACCN; };
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* LIICLMEACCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_LIICLMEACCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMiniGameCollectCoinWave* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_LIICLMEACCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FiveDimMiniGameCollectCoinWave* CallVirtual_LIICLMEACCN() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FiveDimMiniGameCollectCoinWave*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FLHMFOLKLJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FLHMFOLKLJC { static constexpr ::std::uintptr_t rva = 0xCE37940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHMFOLKLJC"; using Fn = Fn_FLHMFOLKLJC; };
    ::System::Void FLHMFOLKLJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_FLHMFOLKLJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_FLHMFOLKLJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEGEHBIDADO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CEGEHBIDADO { static constexpr ::std::uintptr_t rva = 0xCE379D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEGEHBIDADO"; using Fn = Fn_CEGEHBIDADO; };
    ::System::Void CEGEHBIDADO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_CEGEHBIDADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_CEGEHBIDADO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAALCCPFIAG = ::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave*, const ::MethodInfo*);
    struct Hook_IAALCCPFIAG { static constexpr ::std::uintptr_t rva = 0xCE38320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IAALCCPFIAG"; using Fn = Fn_IAALCCPFIAG; };
    ::System::Boolean IAALCCPFIAG(::RPG::GameCore::FiveDimMiniGameCollectCoinWave* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_IAALCCPFIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FiveDimMiniGameCollectCoinWave*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_IAALCCPFIAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IAALCCPFIAG(::RPG::GameCore::FiveDimMiniGameCollectCoinWave* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OBIMMEKPHHH = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_OBIMMEKPHHH { static constexpr ::std::uintptr_t rva = 0xCE385D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OBIMMEKPHHH"; using Fn = Fn_OBIMMEKPHHH; };
    ::System::Boolean OBIMMEKPHHH(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_OBIMMEKPHHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_OBIMMEKPHHH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OBIMMEKPHHH(::System::Single a1, ::System::Single* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_CNGIOAOEHHK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CNGIOAOEHHK { static constexpr ::std::uintptr_t rva = 0xCE38AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CNGIOAOEHHK"; using Fn = Fn_CNGIOAOEHHK; };
    ::System::Single CNGIOAOEHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_CNGIOAOEHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_CNGIOAOEHHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_CNGIOAOEHHK() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EACOHKKLKEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EACOHKKLKEH { static constexpr ::std::uintptr_t rva = 0xCE387D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EACOHKKLKEH"; using Fn = Fn_EACOHKKLKEH; };
    ::System::Void EACOHKKLKEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_EACOHKKLKEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_EACOHKKLKEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPNBJKBDOMM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPNBJKBDOMM { static constexpr ::std::uintptr_t rva = 0xCE38BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DPNBJKBDOMM"; using Fn = Fn_DPNBJKBDOMM; };
    ::System::Single DPNBJKBDOMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_DPNBJKBDOMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_DPNBJKBDOMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DPNBJKBDOMM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKGCKABFINC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DKGCKABFINC { static constexpr ::std::uintptr_t rva = 0xCE38C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGCKABFINC"; using Fn = Fn_DKGCKABFINC; };
    ::System::Single DKGCKABFINC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNDIHLKKEDI_DKGCKABFINC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNDIHLKKEDI_DKGCKABFINC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNDIHLKKEDI) == 0x28, "BNDIHLKKEDI size mismatch");
static_assert(offsetof(BNDIHLKKEDI, JIFPGGBPEIE) == 0x10, "BNDIHLKKEDI.JIFPGGBPEIE offset mismatch");
static_assert(offsetof(BNDIHLKKEDI, CBIGPGKJAEI) == 0x18, "BNDIHLKKEDI.CBIGPGKJAEI offset mismatch");
static_assert(offsetof(BNDIHLKKEDI, DLNIGFGLPLJ) == 0x20, "BNDIHLKKEDI.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
