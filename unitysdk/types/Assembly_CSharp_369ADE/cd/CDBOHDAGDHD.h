#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDBOHDAGDHD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE44C0)
#define CDBOHDAGDHD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAE4400)
#define CDBOHDAGDHD_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0xDAE4540)
#define CDBOHDAGDHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAE4660)
#define CDBOHDAGDHD_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xDAE4700)
#define CDBOHDAGDHD_AGIJFEPDKMM_OFFSET UNITYSDK_OFFSET(0xDAE47E0)
#define CDBOHDAGDHD_NLEKGFJGGCI_OFFSET UNITYSDK_OFFSET(0xDAE4A30)
#define CDBOHDAGDHD_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0xDAE4AC0)
#define CDBOHDAGDHD_MFIIEBKNHAK_OFFSET UNITYSDK_OFFSET(0xDAE48D0)
#define CDBOHDAGDHD_AOBPMAFNDDP_OFFSET UNITYSDK_OFFSET(0xDAE4C70)
#define CDBOHDAGDHD_JKOJMLEFCNM_OFFSET UNITYSDK_OFFSET(0xDAE4B50)

namespace offsets {
struct CDBOHDAGDHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHKNPNGMLHD = 0x10u;
    static constexpr ::std::size_t kField_IJILNNAPAHH = 0x18u;
    static constexpr ::std::size_t kField_EMJHNHGEFKP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE44C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAE4400u;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0xDAE4540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAE4660u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xDAE4700u;
    static constexpr ::std::uintptr_t kRva_AGIJFEPDKMM = 0xDAE47E0u;
    static constexpr ::std::uintptr_t kRva_NLEKGFJGGCI = 0xDAE4A30u;
    static constexpr ::std::uintptr_t kRva_JMNFOCENFLP = 0xDAE4AC0u;
    static constexpr ::std::uintptr_t kRva_MFIIEBKNHAK = 0xDAE48D0u;
    static constexpr ::std::uintptr_t kRva_AOBPMAFNDDP = 0xDAE4C70u;
    static constexpr ::std::uintptr_t kRva_JKOJMLEFCNM = 0xDAE4B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDBOHDAGDHD_TypeDefinitionIndex = 75624u;
#pragma pack(push, 1)
class CDBOHDAGDHD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::EANJILGOKBE*>* DHKNPNGMLHD; // 0x10
    ::Il2CppList<::EANJILGOKBE*>* IJILNNAPAHH; // 0x18
    ::System::Boolean EMJHNHGEFKP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CDBOHDAGDHD* (*)(::Il2CppList<::EANJILGOKBE*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAE4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CDBOHDAGDHD* BPLPBPMEODA(::Il2CppList<::EANJILGOKBE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDBOHDAGDHD* (*)(::Il2CppList<::EANJILGOKBE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0xDAE4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAE4660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xDAE4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGIJFEPDKMM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGIJFEPDKMM { static constexpr ::std::uintptr_t rva = 0xDAE47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIJFEPDKMM"; using Fn = Fn_AGIJFEPDKMM; };
    ::System::Void AGIJFEPDKMM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_AGIJFEPDKMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_AGIJFEPDKMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLEKGFJGGCI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLEKGFJGGCI { static constexpr ::std::uintptr_t rva = 0xDAE4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEKGFJGGCI"; using Fn = Fn_NLEKGFJGGCI; };
    ::System::Void NLEKGFJGGCI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_NLEKGFJGGCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_NLEKGFJGGCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNFOCENFLP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMNFOCENFLP { static constexpr ::std::uintptr_t rva = 0xDAE4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNFOCENFLP"; using Fn = Fn_JMNFOCENFLP; };
    ::System::Void JMNFOCENFLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_JMNFOCENFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_JMNFOCENFLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFIIEBKNHAK = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MFIIEBKNHAK { static constexpr ::std::uintptr_t rva = 0xDAE48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFIIEBKNHAK"; using Fn = Fn_MFIIEBKNHAK; };
    ::System::Void MFIIEBKNHAK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_MFIIEBKNHAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_MFIIEBKNHAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOBPMAFNDDP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AOBPMAFNDDP { static constexpr ::std::uintptr_t rva = 0xDAE4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBPMAFNDDP"; using Fn = Fn_AOBPMAFNDDP; };
    ::System::Void AOBPMAFNDDP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_AOBPMAFNDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_AOBPMAFNDDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOJMLEFCNM = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JKOJMLEFCNM { static constexpr ::std::uintptr_t rva = 0xDAE4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOJMLEFCNM"; using Fn = Fn_JKOJMLEFCNM; };
    ::System::Void JKOJMLEFCNM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDBOHDAGDHD_JKOJMLEFCNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDBOHDAGDHD_JKOJMLEFCNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDBOHDAGDHD) == 0x28, "CDBOHDAGDHD size mismatch");
static_assert(offsetof(CDBOHDAGDHD, DHKNPNGMLHD) == 0x10, "CDBOHDAGDHD.DHKNPNGMLHD offset mismatch");
static_assert(offsetof(CDBOHDAGDHD, IJILNNAPAHH) == 0x18, "CDBOHDAGDHD.IJILNNAPAHH offset mismatch");
static_assert(offsetof(CDBOHDAGDHD, EMJHNHGEFKP) == 0x20, "CDBOHDAGDHD.EMJHNHGEFKP offset mismatch");
UNITYSDK_DIAG_POP
