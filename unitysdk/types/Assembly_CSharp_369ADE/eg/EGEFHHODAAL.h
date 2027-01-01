#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EGEFHHODAAL_CTOR_OFFSET UNITYSDK_OFFSET(0x16303AA0)
#define EGEFHHODAAL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16303B00)
#define EGEFHHODAAL_JPNODMIBIGI_OFFSET UNITYSDK_OFFSET(0x16304150)
#define EGEFHHODAAL_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x163044B0)
#define EGEFHHODAAL_LIGOMEIAHFL_OFFSET UNITYSDK_OFFSET(0x16303F90)
#define EGEFHHODAAL_HLGHBGIAGOM_OFFSET UNITYSDK_OFFSET(0x16304420)
#define EGEFHHODAAL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16304610)
#define EGEFHHODAAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x163047B0)
#define EGEFHHODAAL_TICK_OFFSET UNITYSDK_OFFSET(0x16304860)
#define EGEFHHODAAL_EPGNFOIJHAK_OFFSET UNITYSDK_OFFSET(0x16304A20)
#define EGEFHHODAAL_EJKBFNJJNAI_OFFSET UNITYSDK_OFFSET(0x16304580)
#define EGEFHHODAAL_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0x16304530)
#define EGEFHHODAAL_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0x163046C0)
#define EGEFHHODAAL_BFBAHFKILKO_OFFSET UNITYSDK_OFFSET(0x16304C00)

namespace offsets {
struct EGEFHHODAAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61005u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_PNOEHMMPIKI = 0x20u;
    static constexpr ::std::size_t kField_DPIIPLPHGHF = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_CLHEBPFIGEM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16303AA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16303B00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JPNODMIBIGI = 0x16304150u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x163044B0u;
    static constexpr ::std::uintptr_t kRva_LIGOMEIAHFL = 0x16303F90u;
    static constexpr ::std::uintptr_t kRva_HLGHBGIAGOM = 0x16304420u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16304610u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x163047B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16304860u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EPGNFOIJHAK = 0x16304A20u;
    static constexpr ::std::uintptr_t kRva_EJKBFNJJNAI = 0x16304580u;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0x16304530u;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0x163046C0u;
    static constexpr ::std::uintptr_t kRva_BFBAHFKILKO = 0x16304C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEFHHODAAL_TypeDefinitionIndex = 61005u;
#pragma pack(push, 1)
class EGEFHHODAAL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowBattleCardBuffSelection* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::BattleCardBuffSelectionDialogInitParam* PNOEHMMPIKI; // 0x20
    ::RPG::Client::UIController* DPIIPLPHGHF; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::OCELIFIMDFH* CLHEBPFIGEM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleCardBuffSelection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16303AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleCardBuffSelection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleCardBuffSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16303B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JPNODMIBIGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPNODMIBIGI { static constexpr ::std::uintptr_t rva = 0x16304150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNODMIBIGI"; using Fn = Fn_JPNODMIBIGI; };
    ::System::Void JPNODMIBIGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_JPNODMIBIGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_JPNODMIBIGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x163044B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIGOMEIAHFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIGOMEIAHFL { static constexpr ::std::uintptr_t rva = 0x16303F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIGOMEIAHFL"; using Fn = Fn_LIGOMEIAHFL; };
    ::System::Void LIGOMEIAHFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_LIGOMEIAHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_LIGOMEIAHFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLGHBGIAGOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HLGHBGIAGOM { static constexpr ::std::uintptr_t rva = 0x16304420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGHBGIAGOM"; using Fn = Fn_HLGHBGIAGOM; };
    ::System::Int32 HLGHBGIAGOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_HLGHBGIAGOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_HLGHBGIAGOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16304610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x163047B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16304860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPGNFOIJHAK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EPGNFOIJHAK { static constexpr ::std::uintptr_t rva = 0x16304A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGNFOIJHAK"; using Fn = Fn_EPGNFOIJHAK; };
    ::System::Void EPGNFOIJHAK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_EPGNFOIJHAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_EPGNFOIJHAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJKBFNJJNAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJKBFNJJNAI { static constexpr ::std::uintptr_t rva = 0x16304580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKBFNJJNAI"; using Fn = Fn_EJKBFNJJNAI; };
    ::System::Void EJKBFNJJNAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_EJKBFNJJNAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_EJKBFNJJNAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0x16304530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0x163046C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFBAHFKILKO = ::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItemGroup*, const ::MethodInfo*);
    struct Hook_BFBAHFKILKO { static constexpr ::std::uintptr_t rva = 0x16304C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFBAHFKILKO"; using Fn = Fn_BFBAHFKILKO; };
    ::System::Void BFBAHFKILKO(::RPG::GameCore::BattleCardSelectItemGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEFHHODAAL_BFBAHFKILKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleCardSelectItemGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEFHHODAAL_BFBAHFKILKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEFHHODAAL) == 0x40, "EGEFHHODAAL size mismatch");
static_assert(offsetof(EGEFHHODAAL, OFKGLJOAMLD) == 0x18, "EGEFHHODAAL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EGEFHHODAAL, PNOEHMMPIKI) == 0x20, "EGEFHHODAAL.PNOEHMMPIKI offset mismatch");
static_assert(offsetof(EGEFHHODAAL, DPIIPLPHGHF) == 0x28, "EGEFHHODAAL.DPIIPLPHGHF offset mismatch");
static_assert(offsetof(EGEFHHODAAL, DDDNLILNMKA) == 0x30, "EGEFHHODAAL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EGEFHHODAAL, CLHEBPFIGEM) == 0x38, "EGEFHHODAAL.CLHEBPFIGEM offset mismatch");
UNITYSDK_DIAG_POP
