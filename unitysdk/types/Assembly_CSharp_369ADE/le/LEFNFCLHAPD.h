#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCBOJGNGLGO.h"

#define LEFNFCLHAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xC635AA0)
#define LEFNFCLHAPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6363B0)
#define LEFNFCLHAPD_JBCBIPJPFOP_OFFSET UNITYSDK_OFFSET(0xC636460)
#define LEFNFCLHAPD_JECJEHEAEAI_OFFSET UNITYSDK_OFFSET(0xC6365D0)
#define LEFNFCLHAPD_EFDPGMLBBHM_OFFSET UNITYSDK_OFFSET(0xC636870)
#define LEFNFCLHAPD_HIINBAKDDJK_OFFSET UNITYSDK_OFFSET(0xC636C90)
#define LEFNFCLHAPD_NGONJMGPIHC_OFFSET UNITYSDK_OFFSET(0xC636EA0)
#define LEFNFCLHAPD_COOJDBILNKA_OFFSET UNITYSDK_OFFSET(0xC635AE0)

namespace offsets {
struct LEFNFCLHAPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70107u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJLMIAMPLLE = 0x38u;
    static constexpr ::std::size_t kField_BFPDGNPGELG = 0x40u;
    static constexpr ::std::size_t kField_PBNMDACHCHL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC635AA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6363B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JBCBIPJPFOP = 0xC636460u;
    static constexpr int kSlot_JBCBIPJPFOP = 6;
    static constexpr ::std::uintptr_t kRva_JECJEHEAEAI = 0xC6365D0u;
    static constexpr ::std::uintptr_t kRva_EFDPGMLBBHM = 0xC636870u;
    static constexpr ::std::uintptr_t kRva_HIINBAKDDJK = 0xC636C90u;
    static constexpr ::std::uintptr_t kRva_NGONJMGPIHC = 0xC636EA0u;
    static constexpr ::std::uintptr_t kRva_COOJDBILNKA = 0xC635AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEFNFCLHAPD_TypeDefinitionIndex = 70107u;
#pragma pack(push, 1)
class LEFNFCLHAPD : public ::GCBOJGNGLGO {
public:
    using u_u_c_u_DisplayClass4_0 = ::LEFNFCLHAPD__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::Promises::Promise* GJLMIAMPLLE; // 0x38
    ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* BFPDGNPGELG; // 0x40
    ::System::Boolean PBNMDACHCHL; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChessRogueData*, ::OGHPKFMNNHL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC635AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChessRogueData* a1, ::OGHPKFMNNHL* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueData*, ::OGHPKFMNNHL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6363B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JBCBIPJPFOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBCBIPJPFOP { static constexpr ::std::uintptr_t rva = 0xC636460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBCBIPJPFOP"; using Fn = Fn_JBCBIPJPFOP; };
    ::System::Void JBCBIPJPFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_JBCBIPJPFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_JBCBIPJPFOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBCBIPJPFOP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JECJEHEAEAI = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_JECJEHEAEAI { static constexpr ::std::uintptr_t rva = 0xC6365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECJEHEAEAI"; using Fn = Fn_JECJEHEAEAI; };
    ::RPG::Client::Promises::Promise* JECJEHEAEAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_JECJEHEAEAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_JECJEHEAEAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFDPGMLBBHM = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_EFDPGMLBBHM { static constexpr ::std::uintptr_t rva = 0xC636870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDPGMLBBHM"; using Fn = Fn_EFDPGMLBBHM; };
    ::RPG::Client::Promises::Promise* EFDPGMLBBHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_EFDPGMLBBHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_EFDPGMLBBHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIINBAKDDJK = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_HIINBAKDDJK { static constexpr ::std::uintptr_t rva = 0xC636C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIINBAKDDJK"; using Fn = Fn_HIINBAKDDJK; };
    ::RPG::Client::Promises::Promise* HIINBAKDDJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_HIINBAKDDJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_HIINBAKDDJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGONJMGPIHC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGONJMGPIHC { static constexpr ::std::uintptr_t rva = 0xC636EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGONJMGPIHC"; using Fn = Fn_NGONJMGPIHC; };
    ::System::Void NGONJMGPIHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_NGONJMGPIHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_NGONJMGPIHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COOJDBILNKA = ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COOJDBILNKA { static constexpr ::std::uintptr_t rva = 0xC635AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOJDBILNKA"; using Fn = Fn_COOJDBILNKA; };
    ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* COOJDBILNKA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFNFCLHAPD_COOJDBILNKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFNFCLHAPD_COOJDBILNKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEFNFCLHAPD) == 0x50, "LEFNFCLHAPD size mismatch");
static_assert(offsetof(LEFNFCLHAPD, GJLMIAMPLLE) == 0x38, "LEFNFCLHAPD.GJLMIAMPLLE offset mismatch");
static_assert(offsetof(LEFNFCLHAPD, BFPDGNPGELG) == 0x40, "LEFNFCLHAPD.BFPDGNPGELG offset mismatch");
static_assert(offsetof(LEFNFCLHAPD, PBNMDACHCHL) == 0x48, "LEFNFCLHAPD.PBNMDACHCHL offset mismatch");
UNITYSDK_DIAG_POP
