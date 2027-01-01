#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJKHPOHKIIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC71C790)
#define LJKHPOHKIIF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC71C090)
#define LJKHPOHKIIF_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC71C150)
#define LJKHPOHKIIF_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC71C2C0)
#define LJKHPOHKIIF_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC71C350)
#define LJKHPOHKIIF_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC71C390)
#define LJKHPOHKIIF_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xC71C3D0)
#define LJKHPOHKIIF_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xC71C410)
#define LJKHPOHKIIF_IBBCIGABIAG_OFFSET UNITYSDK_OFFSET(0xC71C450)
#define LJKHPOHKIIF_EMGKPFFNHGO_OFFSET UNITYSDK_OFFSET(0xC71C4A0)
#define LJKHPOHKIIF_OIJPAAPDGJH_OFFSET UNITYSDK_OFFSET(0xC71C4F0)
#define LJKHPOHKIIF_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xC71C540)
#define LJKHPOHKIIF_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC71C760)
#define LJKHPOHKIIF_PFCKLEMPAAD_OFFSET UNITYSDK_OFFSET(0xC71C770)
#define LJKHPOHKIIF_CBPLFKKHMDB_OFFSET UNITYSDK_OFFSET(0xC71C260)
#define LJKHPOHKIIF_AGABOKGBIED_OFFSET UNITYSDK_OFFSET(0xC71C780)

namespace offsets {
struct LJKHPOHKIIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62118u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x18u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71C790u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC71C090u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC71C150u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC71C2C0u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC71C350u;
    static constexpr int kSlot_NLBNJGKAMII = 5;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC71C390u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xC71C3D0u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xC71C410u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_IBBCIGABIAG = 0xC71C450u;
    static constexpr int kSlot_IBBCIGABIAG = 9;
    static constexpr ::std::uintptr_t kRva_EMGKPFFNHGO = 0xC71C4A0u;
    static constexpr int kSlot_EMGKPFFNHGO = 10;
    static constexpr ::std::uintptr_t kRva_OIJPAAPDGJH = 0xC71C4F0u;
    static constexpr int kSlot_OIJPAAPDGJH = 11;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xC71C540u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC71C760u;
    static constexpr ::std::uintptr_t kRva_PFCKLEMPAAD = 0xC71C770u;
    static constexpr ::std::uintptr_t kRva_CBPLFKKHMDB = 0xC71C260u;
    static constexpr ::std::uintptr_t kRva_AGABOKGBIED = 0xC71C780u;
    static constexpr int kSlot_AGABOKGBIED = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJKHPOHKIIF_TypeDefinitionIndex = 62118u;
#pragma pack(push, 1)
class LJKHPOHKIIF : public ::Il2CppObject {
public:
    ::RPG::Client::BattleAssetPreload* CFKHNPGEAJA; // 0x10
    ::System::Boolean IDBHEIBEGBA; // 0x18
    ::System::Boolean FMNEEONAMNO; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC71C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::BattleAssetPreload* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC71C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC71C2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC71C350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC71C390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xC71C3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xC71C410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IBBCIGABIAG = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IBBCIGABIAG { static constexpr ::std::uintptr_t rva = 0xC71C450u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IBBCIGABIAG"; using Fn = Fn_IBBCIGABIAG; };
    ::System::Void IBBCIGABIAG(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_IBBCIGABIAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_IBBCIGABIAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IBBCIGABIAG(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_EMGKPFFNHGO = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook_EMGKPFFNHGO { static constexpr ::std::uintptr_t rva = 0xC71C4A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EMGKPFFNHGO"; using Fn = Fn_EMGKPFFNHGO; };
    ::System::Void EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_EMGKPFFNHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_EMGKPFFNHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OIJPAAPDGJH = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook_OIJPAAPDGJH { static constexpr ::std::uintptr_t rva = 0xC71C4F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OIJPAAPDGJH"; using Fn = Fn_OIJPAAPDGJH; };
    ::System::Void OIJPAAPDGJH(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_OIJPAAPDGJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_OIJPAAPDGJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OIJPAAPDGJH(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xC71C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC71C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFCKLEMPAAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFCKLEMPAAD { static constexpr ::std::uintptr_t rva = 0xC71C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCKLEMPAAD"; using Fn = Fn_PFCKLEMPAAD; };
    ::System::Boolean PFCKLEMPAAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_PFCKLEMPAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_PFCKLEMPAAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBPLFKKHMDB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBPLFKKHMDB { static constexpr ::std::uintptr_t rva = 0xC71C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPLFKKHMDB"; using Fn = Fn_CBPLFKKHMDB; };
    ::System::Void CBPLFKKHMDB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_CBPLFKKHMDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_CBPLFKKHMDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGABOKGBIED = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AGABOKGBIED { static constexpr ::std::uintptr_t rva = 0xC71C780u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AGABOKGBIED"; using Fn = Fn_AGABOKGBIED; };
    ::Il2CppArray<::System::Type*>* AGABOKGBIED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJKHPOHKIIF_AGABOKGBIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJKHPOHKIIF_AGABOKGBIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_AGABOKGBIED() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJKHPOHKIIF) == 0x20, "LJKHPOHKIIF size mismatch");
static_assert(offsetof(LJKHPOHKIIF, CFKHNPGEAJA) == 0x10, "LJKHPOHKIIF.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LJKHPOHKIIF, IDBHEIBEGBA) == 0x18, "LJKHPOHKIIF.IDBHEIBEGBA offset mismatch");
static_assert(offsetof(LJKHPOHKIIF, FMNEEONAMNO) == 0x19, "LJKHPOHKIIF.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
