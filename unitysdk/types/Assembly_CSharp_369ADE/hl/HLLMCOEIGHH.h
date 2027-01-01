#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLLMCOEIGHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1783D2A0)
#define HLLMCOEIGHH_IPNELJOMCLE_OFFSET UNITYSDK_OFFSET(0x1783D290)
#define HLLMCOEIGHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1783D470)
#define HLLMCOEIGHH_LCNMIMPGOME_OFFSET UNITYSDK_OFFSET(0x1783D630)
#define HLLMCOEIGHH_BPKBLALPIMC_OFFSET UNITYSDK_OFFSET(0x1783D4D0)
#define HLLMCOEIGHH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1783D750)
#define HLLMCOEIGHH_KGKOPNIPJKK_OFFSET UNITYSDK_OFFSET(0x1783D950)
#define HLLMCOEIGHH_BBCIDLBBNMD_OFFSET UNITYSDK_OFFSET(0x1783D310)
#define HLLMCOEIGHH_FJKBCDLDMCA_OFFSET UNITYSDK_OFFSET(0x1783D870)
#define HLLMCOEIGHH_OFBKIOEEMKE_OFFSET UNITYSDK_OFFSET(0x1783DA70)
#define HLLMCOEIGHH_DHKNDMPPJLJ_OFFSET UNITYSDK_OFFSET(0x1783DC50)
#define HLLMCOEIGHH_FICIADJMBMF_OFFSET UNITYSDK_OFFSET(0x1783DED0)
#define HLLMCOEIGHH_DACGAANLLOB_OFFSET UNITYSDK_OFFSET(0x1783DFE0)
#define HLLMCOEIGHH_BDALJIHDBEM_OFFSET UNITYSDK_OFFSET(0x1783DE40)

namespace offsets {
struct HLLMCOEIGHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63430u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLAFNEBDBCH = 0x10u;
    static constexpr ::std::size_t kField_MBABJFEENPB = 0x18u;
    static constexpr ::std::size_t kField_CPEPEIGBFKK = 0x20u;
    static constexpr ::std::size_t kField_OFAADGJDKAM = 0x21u;
    static constexpr ::std::size_t kField_LMDNIFIABKM = 0x22u;
    static constexpr ::std::size_t kField_NFBLAGIGBLC = 0x23u;
    static constexpr ::std::size_t kField_FAILINGJIPB = 0x24u;
    static constexpr ::std::size_t kField_GNNENFMJMAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1783D2A0u;
    static constexpr ::std::uintptr_t kRva_IPNELJOMCLE = 0x1783D290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1783D470u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LCNMIMPGOME = 0x1783D630u;
    static constexpr ::std::uintptr_t kRva_BPKBLALPIMC = 0x1783D4D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1783D750u;
    static constexpr ::std::uintptr_t kRva_KGKOPNIPJKK = 0x1783D950u;
    static constexpr ::std::uintptr_t kRva_BBCIDLBBNMD = 0x1783D310u;
    static constexpr ::std::uintptr_t kRva_FJKBCDLDMCA = 0x1783D870u;
    static constexpr ::std::uintptr_t kRva_OFBKIOEEMKE = 0x1783DA70u;
    static constexpr ::std::uintptr_t kRva_DHKNDMPPJLJ = 0x1783DC50u;
    static constexpr ::std::uintptr_t kRva_FICIADJMBMF = 0x1783DED0u;
    static constexpr ::std::uintptr_t kRva_DACGAANLLOB = 0x1783DFE0u;
    static constexpr ::std::uintptr_t kRva_BDALJIHDBEM = 0x1783DE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLLMCOEIGHH_TypeDefinitionIndex = 63430u;
#pragma pack(push, 1)
class HLLMCOEIGHH : public ::Il2CppObject {
public:
    ::RPG::Client::AdventurePhase* BLAFNEBDBCH; // 0x10
    ::Il2CppList<::System::UInt32>* MBABJFEENPB; // 0x18
    ::System::Boolean CPEPEIGBFKK; // 0x20
    ::System::Boolean OFAADGJDKAM; // 0x21
    ::System::Boolean LMDNIFIABKM; // 0x22
    ::System::Boolean NFBLAGIGBLC; // 0x23
    ::System::Single FAILINGJIPB; // 0x24
    ::System::Single GNNENFMJMAD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1783D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPNELJOMCLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPNELJOMCLE { static constexpr ::std::uintptr_t rva = 0x1783D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPNELJOMCLE"; using Fn = Fn_IPNELJOMCLE; };
    ::System::Boolean IPNELJOMCLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_IPNELJOMCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_IPNELJOMCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1783D470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCNMIMPGOME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCNMIMPGOME { static constexpr ::std::uintptr_t rva = 0x1783D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNMIMPGOME"; using Fn = Fn_LCNMIMPGOME; };
    ::System::Void LCNMIMPGOME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_LCNMIMPGOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_LCNMIMPGOME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPKBLALPIMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPKBLALPIMC { static constexpr ::std::uintptr_t rva = 0x1783D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKBLALPIMC"; using Fn = Fn_BPKBLALPIMC; };
    ::System::Void BPKBLALPIMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_BPKBLALPIMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_BPKBLALPIMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1783D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGKOPNIPJKK = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KGKOPNIPJKK { static constexpr ::std::uintptr_t rva = 0x1783D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGKOPNIPJKK"; using Fn = Fn_KGKOPNIPJKK; };
    ::System::Void KGKOPNIPJKK(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_KGKOPNIPJKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_KGKOPNIPJKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBCIDLBBNMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBCIDLBBNMD { static constexpr ::std::uintptr_t rva = 0x1783D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBCIDLBBNMD"; using Fn = Fn_BBCIDLBBNMD; };
    ::System::Void BBCIDLBBNMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_BBCIDLBBNMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_BBCIDLBBNMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJKBCDLDMCA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FJKBCDLDMCA { static constexpr ::std::uintptr_t rva = 0x1783D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKBCDLDMCA"; using Fn = Fn_FJKBCDLDMCA; };
    ::System::Void FJKBCDLDMCA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_FJKBCDLDMCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_FJKBCDLDMCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFBKIOEEMKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFBKIOEEMKE { static constexpr ::std::uintptr_t rva = 0x1783DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBKIOEEMKE"; using Fn = Fn_OFBKIOEEMKE; };
    ::System::Void OFBKIOEEMKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_OFBKIOEEMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_OFBKIOEEMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHKNDMPPJLJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHKNDMPPJLJ { static constexpr ::std::uintptr_t rva = 0x1783DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHKNDMPPJLJ"; using Fn = Fn_DHKNDMPPJLJ; };
    ::System::Void DHKNDMPPJLJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_DHKNDMPPJLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_DHKNDMPPJLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FICIADJMBMF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FICIADJMBMF { static constexpr ::std::uintptr_t rva = 0x1783DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICIADJMBMF"; using Fn = Fn_FICIADJMBMF; };
    ::System::Void FICIADJMBMF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_FICIADJMBMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_FICIADJMBMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DACGAANLLOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DACGAANLLOB { static constexpr ::std::uintptr_t rva = 0x1783DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACGAANLLOB"; using Fn = Fn_DACGAANLLOB; };
    ::System::Void DACGAANLLOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_DACGAANLLOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_DACGAANLLOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDALJIHDBEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDALJIHDBEM { static constexpr ::std::uintptr_t rva = 0x1783DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDALJIHDBEM"; using Fn = Fn_BDALJIHDBEM; };
    ::System::Void BDALJIHDBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLLMCOEIGHH_BDALJIHDBEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLLMCOEIGHH_BDALJIHDBEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLLMCOEIGHH) == 0x30, "HLLMCOEIGHH size mismatch");
static_assert(offsetof(HLLMCOEIGHH, BLAFNEBDBCH) == 0x10, "HLLMCOEIGHH.BLAFNEBDBCH offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, MBABJFEENPB) == 0x18, "HLLMCOEIGHH.MBABJFEENPB offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, CPEPEIGBFKK) == 0x20, "HLLMCOEIGHH.CPEPEIGBFKK offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, OFAADGJDKAM) == 0x21, "HLLMCOEIGHH.OFAADGJDKAM offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, LMDNIFIABKM) == 0x22, "HLLMCOEIGHH.LMDNIFIABKM offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, NFBLAGIGBLC) == 0x23, "HLLMCOEIGHH.NFBLAGIGBLC offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, FAILINGJIPB) == 0x24, "HLLMCOEIGHH.FAILINGJIPB offset mismatch");
static_assert(offsetof(HLLMCOEIGHH, GNNENFMJMAD) == 0x28, "HLLMCOEIGHH.GNNENFMJMAD offset mismatch");
UNITYSDK_DIAG_POP
