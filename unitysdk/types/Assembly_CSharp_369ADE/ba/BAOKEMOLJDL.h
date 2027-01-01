#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BAOKEMOLJDL_CTOR_OFFSET UNITYSDK_OFFSET(0x17960360)
#define BAOKEMOLJDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17960470)
#define BAOKEMOLJDL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179604B0)
#define BAOKEMOLJDL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17960B80)
#define BAOKEMOLJDL_TICK_OFFSET UNITYSDK_OFFSET(0x17960BF0)
#define BAOKEMOLJDL_DOKOMMCBAIH_OFFSET UNITYSDK_OFFSET(0x17960C50)
#define BAOKEMOLJDL_LKKFOIEGNND_OFFSET UNITYSDK_OFFSET(0x17960E60)
#define BAOKEMOLJDL_HCPCPFNKMOK_OFFSET UNITYSDK_OFFSET(0x17960A50)
#define BAOKEMOLJDL_MPICLILDOKD_OFFSET UNITYSDK_OFFSET(0x179608B0)
#define BAOKEMOLJDL_CBDNNKAELBM_OFFSET UNITYSDK_OFFSET(0x17960D20)
#define BAOKEMOLJDL_GBDLGEFDPMF_OFFSET UNITYSDK_OFFSET(0x179611A0)

namespace offsets {
struct BAOKEMOLJDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61095u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJHNKKIDLBE = 0x18u;
    static constexpr ::std::size_t kField_ANMLHFBCPCF = 0x20u;
    static constexpr ::std::size_t kField_KKOHGABGELH = 0x28u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x30u;
    static constexpr ::std::size_t kField_MHMCJJDFBGK = 0x38u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x40u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_CFKLLAOPMOG = 0x50u;
    static constexpr ::std::size_t kField_OLFCPNBKHLO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17960360u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17960470u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179604B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17960B80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17960BF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOKOMMCBAIH = 0x17960C50u;
    static constexpr ::std::uintptr_t kRva_LKKFOIEGNND = 0x17960E60u;
    static constexpr ::std::uintptr_t kRva_HCPCPFNKMOK = 0x17960A50u;
    static constexpr ::std::uintptr_t kRva_MPICLILDOKD = 0x179608B0u;
    static constexpr ::std::uintptr_t kRva_CBDNNKAELBM = 0x17960D20u;
    static constexpr ::std::uintptr_t kRva_GBDLGEFDPMF = 0x179611A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAOKEMOLJDL_TypeDefinitionIndex = 61095u;
#pragma pack(push, 1)
class BAOKEMOLJDL : public ::GELIALJDFBL {
public:
    ::KDJNAAOFMMJ* PJHNKKIDLBE; // 0x18
    ::RPG::Client::NotifyHandler* ANMLHFBCPCF; // 0x20
    ::Il2CppList<::RPG::GameCore::TalkBehaviorRow*>* KKOHGABGELH; // 0x28
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* MHMCJJDFBGK; // 0x38
    ::RPG::GameCore::ShowShop* OFKGLJOAMLD; // 0x40
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
    ::Il2CppArray<::System::Int32>* CFKLLAOPMOG; // 0x50
    ::System::Double OLFCPNBKHLO; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowShop*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17960360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowShop* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowShop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17960470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179604B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17960B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17960BF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOKOMMCBAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOKOMMCBAIH { static constexpr ::std::uintptr_t rva = 0x17960C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKOMMCBAIH"; using Fn = Fn_DOKOMMCBAIH; };
    ::System::Void DOKOMMCBAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_DOKOMMCBAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_DOKOMMCBAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKKFOIEGNND = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKKFOIEGNND { static constexpr ::std::uintptr_t rva = 0x17960E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKFOIEGNND"; using Fn = Fn_LKKFOIEGNND; };
    ::System::Void LKKFOIEGNND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_LKKFOIEGNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_LKKFOIEGNND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCPCPFNKMOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCPCPFNKMOK { static constexpr ::std::uintptr_t rva = 0x17960A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPCPFNKMOK"; using Fn = Fn_HCPCPFNKMOK; };
    ::System::Void HCPCPFNKMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_HCPCPFNKMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_HCPCPFNKMOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPICLILDOKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPICLILDOKD { static constexpr ::std::uintptr_t rva = 0x179608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPICLILDOKD"; using Fn = Fn_MPICLILDOKD; };
    ::System::Void MPICLILDOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_MPICLILDOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_MPICLILDOKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBDNNKAELBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CBDNNKAELBM { static constexpr ::std::uintptr_t rva = 0x17960D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDNNKAELBM"; using Fn = Fn_CBDNNKAELBM; };
    ::System::Boolean CBDNNKAELBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_CBDNNKAELBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_CBDNNKAELBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBDLGEFDPMF = ::System::String* (*)(void*, ::RPG::GameCore::TalkBehaviorRow*, const ::MethodInfo*);
    struct Hook_GBDLGEFDPMF { static constexpr ::std::uintptr_t rva = 0x179611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDLGEFDPMF"; using Fn = Fn_GBDLGEFDPMF; };
    ::System::String* GBDLGEFDPMF(::RPG::GameCore::TalkBehaviorRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAOKEMOLJDL_GBDLGEFDPMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TalkBehaviorRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAOKEMOLJDL_GBDLGEFDPMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAOKEMOLJDL) == 0x60, "BAOKEMOLJDL size mismatch");
static_assert(offsetof(BAOKEMOLJDL, PJHNKKIDLBE) == 0x18, "BAOKEMOLJDL.PJHNKKIDLBE offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, ANMLHFBCPCF) == 0x20, "BAOKEMOLJDL.ANMLHFBCPCF offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, KKOHGABGELH) == 0x28, "BAOKEMOLJDL.KKOHGABGELH offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, OGOFNHAGOPO) == 0x30, "BAOKEMOLJDL.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, MHMCJJDFBGK) == 0x38, "BAOKEMOLJDL.MHMCJJDFBGK offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, OFKGLJOAMLD) == 0x40, "BAOKEMOLJDL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, DDDNLILNMKA) == 0x48, "BAOKEMOLJDL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, CFKLLAOPMOG) == 0x50, "BAOKEMOLJDL.CFKLLAOPMOG offset mismatch");
static_assert(offsetof(BAOKEMOLJDL, OLFCPNBKHLO) == 0x58, "BAOKEMOLJDL.OLFCPNBKHLO offset mismatch");
UNITYSDK_DIAG_POP
