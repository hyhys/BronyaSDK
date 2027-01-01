#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CBELOAJPJPB_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C2000)
#define CBELOAJPJPB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7C2010)
#define CBELOAJPJPB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7C2A30)
#define CBELOAJPJPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7C2BD0)
#define CBELOAJPJPB_TICK_OFFSET UNITYSDK_OFFSET(0xD7C2C50)
#define CBELOAJPJPB_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0xD7C2A80)
#define CBELOAJPJPB_FPOIHFEKBDP_OFFSET UNITYSDK_OFFSET(0xD7C2810)
#define CBELOAJPJPB_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xD7C2F20)
#define CBELOAJPJPB_IPKNOCPECCK_OFFSET UNITYSDK_OFFSET(0xD7C29E0)
#define CBELOAJPJPB_NAONDPMGIMJ_OFFSET UNITYSDK_OFFSET(0xD7C2F90)
#define CBELOAJPJPB_NPIJLIHFMLO_OFFSET UNITYSDK_OFFSET(0xD7C2E10)
#define CBELOAJPJPB_GMEMFNGIBAM_OFFSET UNITYSDK_OFFSET(0xD7C2750)

namespace offsets {
struct CBELOAJPJPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57928u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOEHMMPIKI = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_CBCBLEPGGHK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C2000u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7C2010u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7C2A30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7C2BD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7C2C50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0xD7C2A80u;
    static constexpr ::std::uintptr_t kRva_FPOIHFEKBDP = 0xD7C2810u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xD7C2F20u;
    static constexpr ::std::uintptr_t kRva_IPKNOCPECCK = 0xD7C29E0u;
    static constexpr ::std::uintptr_t kRva_NAONDPMGIMJ = 0xD7C2F90u;
    static constexpr ::std::uintptr_t kRva_NPIJLIHFMLO = 0xD7C2E10u;
    static constexpr ::std::uintptr_t kRva_GMEMFNGIBAM = 0xD7C2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBELOAJPJPB_TypeDefinitionIndex = 57928u;
#pragma pack(push, 1)
class CBELOAJPJPB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::BattleSelectHouguDialogInitParam* PNOEHMMPIKI; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::ShowArcherProjectionSelectInBattle* OFKGLJOAMLD; // 0x28
    ::RPG::Client::LuaUIController* CBCBLEPGGHK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowArcherProjectionSelectInBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowArcherProjectionSelectInBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowArcherProjectionSelectInBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7C2010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7C2A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7C2BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7C2C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0xD7C2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPOIHFEKBDP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FPOIHFEKBDP { static constexpr ::std::uintptr_t rva = 0xD7C2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPOIHFEKBDP"; using Fn = Fn_FPOIHFEKBDP; };
    ::System::Void FPOIHFEKBDP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_FPOIHFEKBDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_FPOIHFEKBDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xD7C2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPKNOCPECCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPKNOCPECCK { static constexpr ::std::uintptr_t rva = 0xD7C29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKNOCPECCK"; using Fn = Fn_IPKNOCPECCK; };
    ::System::Void IPKNOCPECCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_IPKNOCPECCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_IPKNOCPECCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAONDPMGIMJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_NAONDPMGIMJ { static constexpr ::std::uintptr_t rva = 0xD7C2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAONDPMGIMJ"; using Fn = Fn_NAONDPMGIMJ; };
    ::System::Void NAONDPMGIMJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_NAONDPMGIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_NAONDPMGIMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPIJLIHFMLO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPIJLIHFMLO { static constexpr ::std::uintptr_t rva = 0xD7C2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIJLIHFMLO"; using Fn = Fn_NPIJLIHFMLO; };
    ::System::Void NPIJLIHFMLO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_NPIJLIHFMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_NPIJLIHFMLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMEMFNGIBAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEMFNGIBAM { static constexpr ::std::uintptr_t rva = 0xD7C2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEMFNGIBAM"; using Fn = Fn_GMEMFNGIBAM; };
    ::System::Void GMEMFNGIBAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBELOAJPJPB_GMEMFNGIBAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBELOAJPJPB_GMEMFNGIBAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBELOAJPJPB) == 0x38, "CBELOAJPJPB size mismatch");
static_assert(offsetof(CBELOAJPJPB, PNOEHMMPIKI) == 0x18, "CBELOAJPJPB.PNOEHMMPIKI offset mismatch");
static_assert(offsetof(CBELOAJPJPB, DDDNLILNMKA) == 0x20, "CBELOAJPJPB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CBELOAJPJPB, OFKGLJOAMLD) == 0x28, "CBELOAJPJPB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CBELOAJPJPB, CBCBLEPGGHK) == 0x30, "CBELOAJPJPB.CBCBLEPGGHK offset mismatch");
UNITYSDK_DIAG_POP
