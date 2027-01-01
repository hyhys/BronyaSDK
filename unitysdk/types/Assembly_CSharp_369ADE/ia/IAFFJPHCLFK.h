#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAFFJPHCLFK_CTOR_OFFSET UNITYSDK_OFFSET(0x178F1BF0)
#define IAFFJPHCLFK_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0x178F1C00)
#define IAFFJPHCLFK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x178F1C60)
#define IAFFJPHCLFK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x178F1CD0)
#define IAFFJPHCLFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178F2270)
#define IAFFJPHCLFK_JJJOMMGICAM_OFFSET UNITYSDK_OFFSET(0x178F1DE0)
#define IAFFJPHCLFK_GBOEOMPLDGP_OFFSET UNITYSDK_OFFSET(0x178F2100)
#define IAFFJPHCLFK_LJBBOIIODGK_OFFSET UNITYSDK_OFFSET(0x178F22C0)
#define IAFFJPHCLFK_GET_ISDODGING_OFFSET UNITYSDK_OFFSET(0x178F2320)
#define IAFFJPHCLFK_SET_ISDODGING_OFFSET UNITYSDK_OFFSET(0x178F2330)
#define IAFFJPHCLFK_FILCNMKKJPC_OFFSET UNITYSDK_OFFSET(0x178F2340)
#define IAFFJPHCLFK_EPJLFMHONDM_OFFSET UNITYSDK_OFFSET(0x178F2350)

namespace offsets {
struct IAFFJPHCLFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71821u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNNJLPDMAKL = 0x10u;
    static constexpr ::std::size_t kField_DAGBGPPCEBF = 0x18u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x20u;
    static constexpr ::std::size_t kField_CDLBIMKEIID = 0x28u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::size_t kField_EFJAIFDMFJH = 0x38u;
    static constexpr ::std::size_t kField_MHOOJNHCPHE = 0x40u;
    static constexpr ::std::size_t kField_KNLPGAHLFCN = 0x44u;
    static constexpr ::std::size_t kField_m_IsDodging_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_LMCOOJHINDF = 0x49u;
    static constexpr ::std::size_t kField_OFCKBHJDIEC = 0x4Au;
    static constexpr ::std::size_t kField_IBLCNBNHPII = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178F1BF0u;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0x178F1C00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x178F1C60u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x178F1CD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178F2270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JJJOMMGICAM = 0x178F1DE0u;
    static constexpr ::std::uintptr_t kRva_GBOEOMPLDGP = 0x178F2100u;
    static constexpr ::std::uintptr_t kRva_LJBBOIIODGK = 0x178F22C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDodging = 0x178F2320u;
    static constexpr ::std::uintptr_t kRva_set_IsDodging = 0x178F2330u;
    static constexpr ::std::uintptr_t kRva_FILCNMKKJPC = 0x178F2340u;
    static constexpr ::std::uintptr_t kRva_EPJLFMHONDM = 0x178F2350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAFFJPHCLFK_TypeDefinitionIndex = 71821u;
#pragma pack(push, 1)
class IAFFJPHCLFK : public ::Il2CppObject {
public:
    ::OELKAFALAFH* KNNJLPDMAKL; // 0x10
    ::EMKMGGFFECN* DAGBGPPCEBF; // 0x18
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x20
    ::OCGOBFOOIAB* CDLBIMKEIID; // 0x28
    ::ACGKMEPLIBJ* CPIIOIPAAKK; // 0x30
    ::JFDAODCOGBE* EFJAIFDMFJH; // 0x38
    ::System::Single MHOOJNHCPHE; // 0x40
    ::System::Single KNLPGAHLFCN; // 0x44
    ::System::Boolean m_IsDodging_k_u_BackingField; // 0x48
    ::System::Boolean LMCOOJHINDF; // 0x49
    ::System::Boolean OFCKBHJDIEC; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::System::Single IBLCNBNHPII; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoInflatableFighter* a1, ::ACGKMEPLIBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0x178F1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_JFMILGOGGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x178F1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x178F1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178F2270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JJJOMMGICAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJJOMMGICAM { static constexpr ::std::uintptr_t rva = 0x178F1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJOMMGICAM"; using Fn = Fn_JJJOMMGICAM; };
    ::System::Void JJJOMMGICAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_JJJOMMGICAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_JJJOMMGICAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBOEOMPLDGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBOEOMPLDGP { static constexpr ::std::uintptr_t rva = 0x178F2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOEOMPLDGP"; using Fn = Fn_GBOEOMPLDGP; };
    ::System::Void GBOEOMPLDGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_GBOEOMPLDGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_GBOEOMPLDGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBBOIIODGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LJBBOIIODGK { static constexpr ::std::uintptr_t rva = 0x178F22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBBOIIODGK"; using Fn = Fn_LJBBOIIODGK; };
    ::System::Boolean LJBBOIIODGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_LJBBOIIODGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_LJBBOIIODGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDodging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDodging { static constexpr ::std::uintptr_t rva = 0x178F2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDodging"; using Fn = Fn_get_IsDodging; };
    ::System::Boolean get_IsDodging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_GET_ISDODGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_GET_ISDODGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDodging = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDodging { static constexpr ::std::uintptr_t rva = 0x178F2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDodging"; using Fn = Fn_set_IsDodging; };
    ::System::Void set_IsDodging(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_SET_ISDODGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_SET_ISDODGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FILCNMKKJPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FILCNMKKJPC { static constexpr ::std::uintptr_t rva = 0x178F2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILCNMKKJPC"; using Fn = Fn_FILCNMKKJPC; };
    ::System::Boolean FILCNMKKJPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_FILCNMKKJPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_FILCNMKKJPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPJLFMHONDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPJLFMHONDM { static constexpr ::std::uintptr_t rva = 0x178F2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJLFMHONDM"; using Fn = Fn_EPJLFMHONDM; };
    ::System::Boolean EPJLFMHONDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAFFJPHCLFK_EPJLFMHONDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAFFJPHCLFK_EPJLFMHONDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAFFJPHCLFK) == 0x50, "IAFFJPHCLFK size mismatch");
static_assert(offsetof(IAFFJPHCLFK, KNNJLPDMAKL) == 0x10, "IAFFJPHCLFK.KNNJLPDMAKL offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, DAGBGPPCEBF) == 0x18, "IAFFJPHCLFK.DAGBGPPCEBF offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, CEODOONOFBM) == 0x20, "IAFFJPHCLFK.CEODOONOFBM offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, CDLBIMKEIID) == 0x28, "IAFFJPHCLFK.CDLBIMKEIID offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, CPIIOIPAAKK) == 0x30, "IAFFJPHCLFK.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, EFJAIFDMFJH) == 0x38, "IAFFJPHCLFK.EFJAIFDMFJH offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, MHOOJNHCPHE) == 0x40, "IAFFJPHCLFK.MHOOJNHCPHE offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, KNLPGAHLFCN) == 0x44, "IAFFJPHCLFK.KNLPGAHLFCN offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, m_IsDodging_k_u_BackingField) == 0x48, "IAFFJPHCLFK.m_IsDodging_k_u_BackingField offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, LMCOOJHINDF) == 0x49, "IAFFJPHCLFK.LMCOOJHINDF offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, OFCKBHJDIEC) == 0x4A, "IAFFJPHCLFK.OFCKBHJDIEC offset mismatch");
static_assert(offsetof(IAFFJPHCLFK, IBLCNBNHPII) == 0x4C, "IAFFJPHCLFK.IBLCNBNHPII offset mismatch");
UNITYSDK_DIAG_POP
