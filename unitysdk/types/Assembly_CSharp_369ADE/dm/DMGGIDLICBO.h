#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameModeType.h"

#define DMGGIDLICBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1169E780)
#define DMGGIDLICBO_LNCCMLHABBO_OFFSET UNITYSDK_OFFSET(0x1169DF70)
#define DMGGIDLICBO_MKCBFCKIMKK_OFFSET UNITYSDK_OFFSET(0x1169E0B0)
#define DMGGIDLICBO_NLHCEANMIPB_OFFSET UNITYSDK_OFFSET(0x1169E160)
#define DMGGIDLICBO_EEBBJAIGJDO_OFFSET UNITYSDK_OFFSET(0x1169E210)
#define DMGGIDLICBO_FMMICHDNGJJ_OFFSET UNITYSDK_OFFSET(0x1169E450)
#define DMGGIDLICBO_JFDIDKMDAKP_OFFSET UNITYSDK_OFFSET(0x1169E690)
#define DMGGIDLICBO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1169E9F0)
#define DMGGIDLICBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1169ED00)
#define DMGGIDLICBO_INIJEADAIIM_OFFSET UNITYSDK_OFFSET(0x1169EF80)
#define DMGGIDLICBO_FGKIJNFGPHJ_OFFSET UNITYSDK_OFFSET(0x116A0110)
#define DMGGIDLICBO_BJCJMIHHPLN_OFFSET UNITYSDK_OFFSET(0x1169E990)
#define DMGGIDLICBO_FLOCDIBINPI_OFFSET UNITYSDK_OFFSET(0x116A0160)
#define DMGGIDLICBO_PODPNMOLIEO_OFFSET UNITYSDK_OFFSET(0x1169F150)
#define DMGGIDLICBO_PIFKDBBEKFH_OFFSET UNITYSDK_OFFSET(0x1169FD60)
#define DMGGIDLICBO_IHOHEKNBHMM_OFFSET UNITYSDK_OFFSET(0x116A0200)
#define DMGGIDLICBO_GNOBFPBCHPK_OFFSET UNITYSDK_OFFSET(0x116A0270)
#define DMGGIDLICBO_CBEHMJHPNED_OFFSET UNITYSDK_OFFSET(0x116A02F0)

namespace offsets {
struct DMGGIDLICBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68887u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKOHGABGELH = 0x10u;
    static constexpr ::std::size_t kField_CDHOJLJIFGC = 0x18u;
    static constexpr ::std::size_t kField_IHGEMOBNFLB = 0x20u;
    static constexpr ::std::size_t kField_DNEMDCOPOJA = 0x28u;
    static constexpr ::std::size_t kField_POOCEABNNJA = 0x30u;
    static constexpr ::std::size_t kField_PIBAENJHBJH = 0x38u;
    static constexpr ::std::size_t kField_KGFECCHFLBL = 0x40u;
    static constexpr ::std::size_t kField_EBLPKIOGNCF = 0x48u;
    static constexpr ::std::size_t kField_MLKDMLFAMJC = 0x4Cu;
    static constexpr ::std::size_t kField_AMNHGOGKBEP = 0x50u;
    static constexpr ::std::size_t kField_CCCAHOHOGBE = 0x54u;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x58u;
    static constexpr ::std::size_t kField_CLHLFGJGGCH = 0x5Cu;
    static constexpr ::std::size_t kField_CGNMMODPMMN = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1169E780u;
    static constexpr ::std::uintptr_t kRva_LNCCMLHABBO = 0x1169DF70u;
    static constexpr ::std::uintptr_t kRva_MKCBFCKIMKK = 0x1169E0B0u;
    static constexpr ::std::uintptr_t kRva_NLHCEANMIPB = 0x1169E160u;
    static constexpr ::std::uintptr_t kRva_EEBBJAIGJDO = 0x1169E210u;
    static constexpr ::std::uintptr_t kRva_FMMICHDNGJJ = 0x1169E450u;
    static constexpr ::std::uintptr_t kRva_JFDIDKMDAKP = 0x1169E690u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1169E9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1169ED00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_INIJEADAIIM = 0x1169EF80u;
    static constexpr ::std::uintptr_t kRva_FGKIJNFGPHJ = 0x116A0110u;
    static constexpr ::std::uintptr_t kRva_BJCJMIHHPLN = 0x1169E990u;
    static constexpr ::std::uintptr_t kRva_FLOCDIBINPI = 0x116A0160u;
    static constexpr ::std::uintptr_t kRva_PODPNMOLIEO = 0x1169F150u;
    static constexpr ::std::uintptr_t kRva_PIFKDBBEKFH = 0x1169FD60u;
    static constexpr ::std::uintptr_t kRva_IHOHEKNBHMM = 0x116A0200u;
    static constexpr ::std::uintptr_t kRva_GNOBFPBCHPK = 0x116A0270u;
    static constexpr ::std::uintptr_t kRva_CBEHMJHPNED = 0x116A02F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMGGIDLICBO_TypeDefinitionIndex = 68887u;
#pragma pack(push, 1)
class DMGGIDLICBO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::LoadingDescGroup, ::Il2CppList<::RPG::GameCore::LoadingDescRow*>*>* KKOHGABGELH; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::LoadingDescGroup, ::Il2CppObject*>* CDHOJLJIFGC; // 0x18
    ::RPG::GameCore::LoadingFuncConfigRow* IHGEMOBNFLB; // 0x20
    ::Il2CppObject* DNEMDCOPOJA; // 0x28
    ::Il2CppList<::RPG::GameCore::LoadingDescRow*>* POOCEABNNJA; // 0x30
    ::Il2CppObject* PIBAENJHBJH; // 0x38
    ::Il2CppDictionary<::RPG::GameCore::LoadingDescGroup, ::Il2CppObject*>* KGFECCHFLBL; // 0x40
    ::System::Boolean EBLPKIOGNCF; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 MLKDMLFAMJC; // 0x4C
    ::System::Int32 AMNHGOGKBEP; // 0x50
    ::System::UInt32 CCCAHOHOGBE; // 0x54
    ::RPG::GameCore::GameModeType GICHGNGMBGD; // 0x58
    ::System::UInt32 CLHLFGJGGCH; // 0x5C
    ::System::UInt32 CGNMMODPMMN; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1169E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNCCMLHABBO = ::System::Boolean (*)(void*, ::CKAPDOPHKJB*, const ::MethodInfo*);
    struct Hook_LNCCMLHABBO { static constexpr ::std::uintptr_t rva = 0x1169DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCCMLHABBO"; using Fn = Fn_LNCCMLHABBO; };
    ::System::Boolean LNCCMLHABBO(::CKAPDOPHKJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_LNCCMLHABBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CKAPDOPHKJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_LNCCMLHABBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKCBFCKIMKK = ::System::Boolean (*)(void*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKCBFCKIMKK { static constexpr ::std::uintptr_t rva = 0x1169E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCBFCKIMKK"; using Fn = Fn_MKCBFCKIMKK; };
    ::System::Boolean MKCBFCKIMKK(::Il2CppArray<::CKAPDOPHKJB*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_MKCBFCKIMKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_MKCBFCKIMKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLHCEANMIPB = ::System::Boolean (*)(void*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NLHCEANMIPB { static constexpr ::std::uintptr_t rva = 0x1169E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHCEANMIPB"; using Fn = Fn_NLHCEANMIPB; };
    ::System::Boolean NLHCEANMIPB(::Il2CppArray<::CKAPDOPHKJB*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_NLHCEANMIPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_NLHCEANMIPB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEBBJAIGJDO = ::System::Boolean (*)(void*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEBBJAIGJDO { static constexpr ::std::uintptr_t rva = 0x1169E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBBJAIGJDO"; using Fn = Fn_EEBBJAIGJDO; };
    ::System::Boolean EEBBJAIGJDO(::Il2CppArray<::CKAPDOPHKJB*>* a1, ::Il2CppArray<::CKAPDOPHKJB*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_EEBBJAIGJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::Il2CppArray<::CKAPDOPHKJB*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_EEBBJAIGJDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FMMICHDNGJJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FMMICHDNGJJ { static constexpr ::std::uintptr_t rva = 0x1169E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMICHDNGJJ"; using Fn = Fn_FMMICHDNGJJ; };
    ::Il2CppObject* FMMICHDNGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_FMMICHDNGJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_FMMICHDNGJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFDIDKMDAKP = ::Il2CppObject* (*)(::Il2CppArray<::CKAPDOPHKJB*>*, const ::MethodInfo*);
    struct Hook_JFDIDKMDAKP { static constexpr ::std::uintptr_t rva = 0x1169E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDIDKMDAKP"; using Fn = Fn_JFDIDKMDAKP; };
    static ::Il2CppObject* JFDIDKMDAKP(::Il2CppArray<::CKAPDOPHKJB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_JFDIDKMDAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::CKAPDOPHKJB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_JFDIDKMDAKP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1169E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1169ED00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_INIJEADAIIM = ::System::Void (*)(void*, ::RPG::GameCore::LoadingFuncConfigRow*, const ::MethodInfo*);
    struct Hook_INIJEADAIIM { static constexpr ::std::uintptr_t rva = 0x1169EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJEADAIIM"; using Fn = Fn_INIJEADAIIM; };
    ::System::Void INIJEADAIIM(::RPG::GameCore::LoadingFuncConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_INIJEADAIIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LoadingFuncConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_INIJEADAIIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGKIJNFGPHJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGKIJNFGPHJ { static constexpr ::std::uintptr_t rva = 0x116A0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKIJNFGPHJ"; using Fn = Fn_FGKIJNFGPHJ; };
    ::System::Void FGKIJNFGPHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_FGKIJNFGPHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_FGKIJNFGPHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJCJMIHHPLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJCJMIHHPLN { static constexpr ::std::uintptr_t rva = 0x1169E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCJMIHHPLN"; using Fn = Fn_BJCJMIHHPLN; };
    ::System::Void BJCJMIHHPLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_BJCJMIHHPLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_BJCJMIHHPLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLOCDIBINPI = ::RPG::GameCore::LoadingDescRow* (*)(void*, const ::MethodInfo*);
    struct Hook_FLOCDIBINPI { static constexpr ::std::uintptr_t rva = 0x116A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOCDIBINPI"; using Fn = Fn_FLOCDIBINPI; };
    ::RPG::GameCore::LoadingDescRow* FLOCDIBINPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_FLOCDIBINPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LoadingDescRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_FLOCDIBINPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PODPNMOLIEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODPNMOLIEO { static constexpr ::std::uintptr_t rva = 0x1169F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODPNMOLIEO"; using Fn = Fn_PODPNMOLIEO; };
    ::System::Void PODPNMOLIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_PODPNMOLIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_PODPNMOLIEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIFKDBBEKFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIFKDBBEKFH { static constexpr ::std::uintptr_t rva = 0x1169FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIFKDBBEKFH"; using Fn = Fn_PIFKDBBEKFH; };
    ::System::Void PIFKDBBEKFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_PIFKDBBEKFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_PIFKDBBEKFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHOHEKNBHMM = ::System::Boolean (*)(void*, ::RPG::GameCore::LoadingDescRow*, const ::MethodInfo*);
    struct Hook_IHOHEKNBHMM { static constexpr ::std::uintptr_t rva = 0x116A0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOHEKNBHMM"; using Fn = Fn_IHOHEKNBHMM; };
    ::System::Boolean IHOHEKNBHMM(::RPG::GameCore::LoadingDescRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_IHOHEKNBHMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LoadingDescRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_IHOHEKNBHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNOBFPBCHPK = ::System::Boolean (*)(void*, ::RPG::GameCore::LoadingDescRow*, const ::MethodInfo*);
    struct Hook_GNOBFPBCHPK { static constexpr ::std::uintptr_t rva = 0x116A0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOBFPBCHPK"; using Fn = Fn_GNOBFPBCHPK; };
    ::System::Boolean GNOBFPBCHPK(::RPG::GameCore::LoadingDescRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_GNOBFPBCHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LoadingDescRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_GNOBFPBCHPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBEHMJHPNED = ::System::Boolean (*)(void*, ::RPG::GameCore::LoadingDescRow*, const ::MethodInfo*);
    struct Hook_CBEHMJHPNED { static constexpr ::std::uintptr_t rva = 0x116A02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEHMJHPNED"; using Fn = Fn_CBEHMJHPNED; };
    ::System::Boolean CBEHMJHPNED(::RPG::GameCore::LoadingDescRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGGIDLICBO_CBEHMJHPNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LoadingDescRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGGIDLICBO_CBEHMJHPNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMGGIDLICBO) == 0x68, "DMGGIDLICBO size mismatch");
static_assert(offsetof(DMGGIDLICBO, KKOHGABGELH) == 0x10, "DMGGIDLICBO.KKOHGABGELH offset mismatch");
static_assert(offsetof(DMGGIDLICBO, CDHOJLJIFGC) == 0x18, "DMGGIDLICBO.CDHOJLJIFGC offset mismatch");
static_assert(offsetof(DMGGIDLICBO, IHGEMOBNFLB) == 0x20, "DMGGIDLICBO.IHGEMOBNFLB offset mismatch");
static_assert(offsetof(DMGGIDLICBO, DNEMDCOPOJA) == 0x28, "DMGGIDLICBO.DNEMDCOPOJA offset mismatch");
static_assert(offsetof(DMGGIDLICBO, POOCEABNNJA) == 0x30, "DMGGIDLICBO.POOCEABNNJA offset mismatch");
static_assert(offsetof(DMGGIDLICBO, PIBAENJHBJH) == 0x38, "DMGGIDLICBO.PIBAENJHBJH offset mismatch");
static_assert(offsetof(DMGGIDLICBO, KGFECCHFLBL) == 0x40, "DMGGIDLICBO.KGFECCHFLBL offset mismatch");
static_assert(offsetof(DMGGIDLICBO, EBLPKIOGNCF) == 0x48, "DMGGIDLICBO.EBLPKIOGNCF offset mismatch");
static_assert(offsetof(DMGGIDLICBO, MLKDMLFAMJC) == 0x4C, "DMGGIDLICBO.MLKDMLFAMJC offset mismatch");
static_assert(offsetof(DMGGIDLICBO, AMNHGOGKBEP) == 0x50, "DMGGIDLICBO.AMNHGOGKBEP offset mismatch");
static_assert(offsetof(DMGGIDLICBO, CCCAHOHOGBE) == 0x54, "DMGGIDLICBO.CCCAHOHOGBE offset mismatch");
static_assert(offsetof(DMGGIDLICBO, GICHGNGMBGD) == 0x58, "DMGGIDLICBO.GICHGNGMBGD offset mismatch");
static_assert(offsetof(DMGGIDLICBO, CLHLFGJGGCH) == 0x5C, "DMGGIDLICBO.CLHLFGJGGCH offset mismatch");
static_assert(offsetof(DMGGIDLICBO, CGNMMODPMMN) == 0x60, "DMGGIDLICBO.CGNMMODPMMN offset mismatch");
UNITYSDK_DIAG_POP
