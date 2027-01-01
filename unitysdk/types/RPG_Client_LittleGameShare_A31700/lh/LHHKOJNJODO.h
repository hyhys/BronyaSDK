#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/au/AuthorityType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/lh/LHHKOJNJODO__RF_ReplicatedComponent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/re/ReplicationDormancy.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/re/ReplicationNetMode.h"

#define LHHKOJNJODO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E701130)
#define LHHKOJNJODO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E700500)
#define LHHKOJNJODO_GOJIIJCIJHE_OFFSET UNITYSDK_OFFSET(0x1E700640)
#define LHHKOJNJODO_DPJCINEJCDC_OFFSET UNITYSDK_OFFSET(0x1E7006B0)
#define LHHKOJNJODO_PKFLLOKDICB_OFFSET UNITYSDK_OFFSET(0x1E700760)
#define LHHKOJNJODO_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E700870)
#define LHHKOJNJODO_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E700880)
#define LHHKOJNJODO_JEKDJDALMJL_OFFSET UNITYSDK_OFFSET(0x1E7008C0)
#define LHHKOJNJODO_MJCIPHLFDNF_OFFSET UNITYSDK_OFFSET(0x1E7008D0)
#define LHHKOJNJODO_GKLCMLDPBBM_OFFSET UNITYSDK_OFFSET(0x1E700920)
#define LHHKOJNJODO_PKCMPACDCIA_OFFSET UNITYSDK_OFFSET(0x1E700930)
#define LHHKOJNJODO_EJPMLLFLHNL_OFFSET UNITYSDK_OFFSET(0x1E700980)
#define LHHKOJNJODO_JPMPFFEFBCN_OFFSET UNITYSDK_OFFSET(0x1E700990)
#define LHHKOJNJODO_CNKEDKJNHOD_OFFSET UNITYSDK_OFFSET(0x1E7009E0)
#define LHHKOJNJODO_IMAAGOIKNLI_OFFSET UNITYSDK_OFFSET(0x1E7009F0)
#define LHHKOJNJODO_CKFLBOHCICK_OFFSET UNITYSDK_OFFSET(0x1E700A40)
#define LHHKOJNJODO_ILMCHGIOAFF_OFFSET UNITYSDK_OFFSET(0x1E700820)
#define LHHKOJNJODO_CPENKAHBNIO_OFFSET UNITYSDK_OFFSET(0x1E700A80)
#define LHHKOJNJODO_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E700AE0)
#define LHHKOJNJODO_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E700DA0)
#define LHHKOJNJODO_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E701030)
#define LHHKOJNJODO_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E701090)
#define LHHKOJNJODO_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E7010E0)

namespace offsets {
struct LHHKOJNJODO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38426u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKBMHMGFHIM = 0x10u;
    static constexpr ::std::size_t kField_HEEHHEMKKBE = 0x18u;
    static constexpr ::std::size_t kField_INJPOPHDGGO = 0x20u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x28u;
    static constexpr ::std::size_t kField_ECNIBIPHDEI = 0x29u;
    static constexpr ::std::size_t kField_JCGCLIIPCOM = 0x2Au;
    static constexpr ::std::size_t kField_FNDBHCMJIGE = 0x2Bu;
    static constexpr ::std::size_t kField_FJGPDECGPKB = 0x2Cu;
    static constexpr ::std::size_t kField_OFKIFEJBFIM = 0x30u;
    static constexpr ::std::size_t kField_HIMJFPBGLHF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E701130u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E700500u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_GOJIIJCIJHE = 0x1E700640u;
    static constexpr ::std::uintptr_t kRva_DPJCINEJCDC = 0x1E7006B0u;
    static constexpr ::std::uintptr_t kRva_PKFLLOKDICB = 0x1E700760u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E700870u;
    static constexpr int kSlot_PNJODACLLPH = 5;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E700880u;
    static constexpr int kSlot_NOJIPMKAGON = 6;
    static constexpr ::std::uintptr_t kRva_JEKDJDALMJL = 0x1E7008C0u;
    static constexpr ::std::uintptr_t kRva_MJCIPHLFDNF = 0x1E7008D0u;
    static constexpr ::std::uintptr_t kRva_GKLCMLDPBBM = 0x1E700920u;
    static constexpr ::std::uintptr_t kRva_PKCMPACDCIA = 0x1E700930u;
    static constexpr ::std::uintptr_t kRva_EJPMLLFLHNL = 0x1E700980u;
    static constexpr ::std::uintptr_t kRva_JPMPFFEFBCN = 0x1E700990u;
    static constexpr ::std::uintptr_t kRva_CNKEDKJNHOD = 0x1E7009E0u;
    static constexpr ::std::uintptr_t kRva_IMAAGOIKNLI = 0x1E7009F0u;
    static constexpr ::std::uintptr_t kRva_CKFLBOHCICK = 0x1E700A40u;
    static constexpr ::std::uintptr_t kRva_ILMCHGIOAFF = 0x1E700820u;
    static constexpr ::std::uintptr_t kRva_CPENKAHBNIO = 0x1E700A80u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E700AE0u;
    static constexpr int kSlot_LBIHOLKGMIB = 7;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E700DA0u;
    static constexpr int kSlot_NJKHGPCDAMI = 8;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E701030u;
    static constexpr int kSlot_NALIIADEEMO = 9;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E701090u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E7010E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHKOJNJODO_TypeDefinitionIndex = 38426u;
#pragma pack(push, 1)
class LHHKOJNJODO : public ::Il2CppObject {
public:
    using RF_ReplicatedComponent = ::LHHKOJNJODO__RF_ReplicatedComponent;
    ::Il2CppObject* HKBMHMGFHIM; // 0x10
    ::Il2CppObject* HEEHHEMKKBE; // 0x18
    ::Il2CppObject* INJPOPHDGGO; // 0x20
    ::LHHKOJNJODO__RF_ReplicatedComponent HFKLFHBEDEM; // 0x28
    ::RPG::Client::LittleGameShare::ReplicationDormancy ECNIBIPHDEI; // 0x29
    ::RPG::Client::LittleGameShare::AuthorityType JCGCLIIPCOM; // 0x2A
    ::RPG::Client::LittleGameShare::ReplicationNetMode FNDBHCMJIGE; // 0x2B
    ::System::UInt32 FJGPDECGPKB; // 0x2C
    ::System::Int32 OFKIFEJBFIM; // 0x30
    ::System::UInt32 HIMJFPBGLHF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E701130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E700500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GOJIIJCIJHE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOJIIJCIJHE { static constexpr ::std::uintptr_t rva = 0x1E700640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJIIJCIJHE"; using Fn = Fn_GOJIIJCIJHE; };
    ::System::Boolean GOJIIJCIJHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_GOJIIJCIJHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_GOJIIJCIJHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPJCINEJCDC = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPJCINEJCDC { static constexpr ::std::uintptr_t rva = 0x1E7006B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPJCINEJCDC"; using Fn = Fn_DPJCINEJCDC; };
    ::System::Boolean DPJCINEJCDC(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_DPJCINEJCDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_DPJCINEJCDC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKFLLOKDICB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PKFLLOKDICB { static constexpr ::std::uintptr_t rva = 0x1E700760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFLLOKDICB"; using Fn = Fn_PKFLLOKDICB; };
    ::System::Void PKFLLOKDICB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_PKFLLOKDICB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_PKFLLOKDICB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E700870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E700880u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JEKDJDALMJL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JEKDJDALMJL { static constexpr ::std::uintptr_t rva = 0x1E7008C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKDJDALMJL"; using Fn = Fn_JEKDJDALMJL; };
    ::System::Int32 JEKDJDALMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_JEKDJDALMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_JEKDJDALMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCIPHLFDNF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MJCIPHLFDNF { static constexpr ::std::uintptr_t rva = 0x1E7008D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCIPHLFDNF"; using Fn = Fn_MJCIPHLFDNF; };
    ::System::Void MJCIPHLFDNF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_MJCIPHLFDNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_MJCIPHLFDNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKLCMLDPBBM = ::RPG::Client::LittleGameShare::AuthorityType (*)(void*, const ::MethodInfo*);
    struct Hook_GKLCMLDPBBM { static constexpr ::std::uintptr_t rva = 0x1E700920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLCMLDPBBM"; using Fn = Fn_GKLCMLDPBBM; };
    ::RPG::Client::LittleGameShare::AuthorityType GKLCMLDPBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_GKLCMLDPBBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::AuthorityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_GKLCMLDPBBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKCMPACDCIA = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::AuthorityType, const ::MethodInfo*);
    struct Hook_PKCMPACDCIA { static constexpr ::std::uintptr_t rva = 0x1E700930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKCMPACDCIA"; using Fn = Fn_PKCMPACDCIA; };
    ::System::Void PKCMPACDCIA(::RPG::Client::LittleGameShare::AuthorityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_PKCMPACDCIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::AuthorityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_PKCMPACDCIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJPMLLFLHNL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJPMLLFLHNL { static constexpr ::std::uintptr_t rva = 0x1E700980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPMLLFLHNL"; using Fn = Fn_EJPMLLFLHNL; };
    ::System::UInt32 EJPMLLFLHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_EJPMLLFLHNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_EJPMLLFLHNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPMPFFEFBCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPMPFFEFBCN { static constexpr ::std::uintptr_t rva = 0x1E700990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPMPFFEFBCN"; using Fn = Fn_JPMPFFEFBCN; };
    ::System::Void JPMPFFEFBCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_JPMPFFEFBCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_JPMPFFEFBCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNKEDKJNHOD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CNKEDKJNHOD { static constexpr ::std::uintptr_t rva = 0x1E7009E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKEDKJNHOD"; using Fn = Fn_CNKEDKJNHOD; };
    ::System::UInt32 CNKEDKJNHOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_CNKEDKJNHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_CNKEDKJNHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMAAGOIKNLI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IMAAGOIKNLI { static constexpr ::std::uintptr_t rva = 0x1E7009F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMAAGOIKNLI"; using Fn = Fn_IMAAGOIKNLI; };
    ::System::Void IMAAGOIKNLI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_IMAAGOIKNLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_IMAAGOIKNLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKFLBOHCICK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CKFLBOHCICK { static constexpr ::std::uintptr_t rva = 0x1E700A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFLBOHCICK"; using Fn = Fn_CKFLBOHCICK; };
    ::Il2CppObject* CKFLBOHCICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_CKFLBOHCICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_CKFLBOHCICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILMCHGIOAFF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILMCHGIOAFF { static constexpr ::std::uintptr_t rva = 0x1E700820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILMCHGIOAFF"; using Fn = Fn_ILMCHGIOAFF; };
    ::Il2CppObject* ILMCHGIOAFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_ILMCHGIOAFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_ILMCHGIOAFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPENKAHBNIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CPENKAHBNIO { static constexpr ::std::uintptr_t rva = 0x1E700A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPENKAHBNIO"; using Fn = Fn_CPENKAHBNIO; };
    ::System::Void CPENKAHBNIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_CPENKAHBNIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_CPENKAHBNIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E700AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E700DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E701030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::LHHKOJNJODO__RF_ReplicatedComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E701090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::LHHKOJNJODO__RF_ReplicatedComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LHHKOJNJODO__RF_ReplicatedComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E7010E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHKOJNJODO_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHKOJNJODO_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHKOJNJODO) == 0x38, "LHHKOJNJODO size mismatch");
static_assert(offsetof(LHHKOJNJODO, HKBMHMGFHIM) == 0x10, "LHHKOJNJODO.HKBMHMGFHIM offset mismatch");
static_assert(offsetof(LHHKOJNJODO, HEEHHEMKKBE) == 0x18, "LHHKOJNJODO.HEEHHEMKKBE offset mismatch");
static_assert(offsetof(LHHKOJNJODO, INJPOPHDGGO) == 0x20, "LHHKOJNJODO.INJPOPHDGGO offset mismatch");
static_assert(offsetof(LHHKOJNJODO, HFKLFHBEDEM) == 0x28, "LHHKOJNJODO.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(LHHKOJNJODO, ECNIBIPHDEI) == 0x29, "LHHKOJNJODO.ECNIBIPHDEI offset mismatch");
static_assert(offsetof(LHHKOJNJODO, JCGCLIIPCOM) == 0x2A, "LHHKOJNJODO.JCGCLIIPCOM offset mismatch");
static_assert(offsetof(LHHKOJNJODO, FNDBHCMJIGE) == 0x2B, "LHHKOJNJODO.FNDBHCMJIGE offset mismatch");
static_assert(offsetof(LHHKOJNJODO, FJGPDECGPKB) == 0x2C, "LHHKOJNJODO.FJGPDECGPKB offset mismatch");
static_assert(offsetof(LHHKOJNJODO, OFKIFEJBFIM) == 0x30, "LHHKOJNJODO.OFKIFEJBFIM offset mismatch");
static_assert(offsetof(LHHKOJNJODO, HIMJFPBGLHF) == 0x34, "LHHKOJNJODO.HIMJFPBGLHF offset mismatch");
UNITYSDK_DIAG_POP
