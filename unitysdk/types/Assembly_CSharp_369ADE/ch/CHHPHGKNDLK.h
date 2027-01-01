#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANACIPLIMDE.h"

#define CHHPHGKNDLK_CTOR_OFFSET UNITYSDK_OFFSET(0xE2A0A20)
#define CHHPHGKNDLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2A0D80)
#define CHHPHGKNDLK_MCMCLIBAHNE_OFFSET UNITYSDK_OFFSET(0xE2A0DD0)
#define CHHPHGKNDLK_OHFLPJBGLIJ_OFFSET UNITYSDK_OFFSET(0xE2A0E40)
#define CHHPHGKNDLK_KPIIDLAFHPM_OFFSET UNITYSDK_OFFSET(0xE2A0EB0)
#define CHHPHGKNDLK_OFBKLDBLLCC_OFFSET UNITYSDK_OFFSET(0xE2A0AF0)
#define CHHPHGKNDLK_DGKJHKFLGAL_OFFSET UNITYSDK_OFFSET(0xE2A1250)
#define CHHPHGKNDLK_NLDKHHIOEAC_OFFSET UNITYSDK_OFFSET(0xE2A11D0)
#define CHHPHGKNDLK_KHCMJBHOOAI_OFFSET UNITYSDK_OFFSET(0xE2A1330)
#define CHHPHGKNDLK_JKCNJAGFNPK_OFFSET UNITYSDK_OFFSET(0xE2A0F00)
#define CHHPHGKNDLK_EOGDCKICMAD_OFFSET UNITYSDK_OFFSET(0xE2A0AA0)
#define CHHPHGKNDLK_AAGOHCKGJCB_OFFSET UNITYSDK_OFFSET(0xE2A13B0)
#define CHHPHGKNDLK_HDPGAEFIMGA_OFFSET UNITYSDK_OFFSET(0xE2A1530)

namespace offsets {
struct CHHPHGKNDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62651u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILFKCJNMAP = 0x10u;
    static constexpr ::std::size_t kField_HIFKHPKKLME = 0x20u;
    static constexpr ::std::size_t kField_EBHMCOPJMPB = 0x28u;
    static constexpr ::std::size_t kField_MMJKFDNCPCA = 0x2Cu;
    static constexpr ::std::size_t kField_LDMIPMABDGH = 0x30u;
    static constexpr ::std::size_t kField_IMMBHNDAEJL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2A0A20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2A0D80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MCMCLIBAHNE = 0xE2A0DD0u;
    static constexpr ::std::uintptr_t kRva_OHFLPJBGLIJ = 0xE2A0E40u;
    static constexpr ::std::uintptr_t kRva_KPIIDLAFHPM = 0xE2A0EB0u;
    static constexpr ::std::uintptr_t kRva_OFBKLDBLLCC = 0xE2A0AF0u;
    static constexpr ::std::uintptr_t kRva_DGKJHKFLGAL = 0xE2A1250u;
    static constexpr ::std::uintptr_t kRva_NLDKHHIOEAC = 0xE2A11D0u;
    static constexpr ::std::uintptr_t kRva_KHCMJBHOOAI = 0xE2A1330u;
    static constexpr ::std::uintptr_t kRva_JKCNJAGFNPK = 0xE2A0F00u;
    static constexpr ::std::uintptr_t kRva_EOGDCKICMAD = 0xE2A0AA0u;
    static constexpr ::std::uintptr_t kRva_AAGOHCKGJCB = 0xE2A13B0u;
    static constexpr ::std::uintptr_t kRva_HDPGAEFIMGA = 0xE2A1530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHHPHGKNDLK_TypeDefinitionIndex = 62651u;
#pragma pack(push, 1)
class CHHPHGKNDLK : public ::Il2CppObject {
public:
    ::ANACIPLIMDE DILFKCJNMAP; // 0x10
    ::RPG::Client::TrainCakeCatchGameModule* HIFKHPKKLME; // 0x20
    ::System::UInt32 EBHMCOPJMPB; // 0x28
    ::System::UInt32 MMJKFDNCPCA; // 0x2C
    ::System::UInt32 LDMIPMABDGH; // 0x30
    ::System::UInt32 IMMBHNDAEJL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchGameModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2A0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainCakeCatchGameModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchGameModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2A0D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MCMCLIBAHNE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MCMCLIBAHNE { static constexpr ::std::uintptr_t rva = 0xE2A0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMCLIBAHNE"; using Fn = Fn_MCMCLIBAHNE; };
    ::System::Void MCMCLIBAHNE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_MCMCLIBAHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_MCMCLIBAHNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHFLPJBGLIJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OHFLPJBGLIJ { static constexpr ::std::uintptr_t rva = 0xE2A0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFLPJBGLIJ"; using Fn = Fn_OHFLPJBGLIJ; };
    ::System::Void OHFLPJBGLIJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_OHFLPJBGLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_OHFLPJBGLIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPIIDLAFHPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPIIDLAFHPM { static constexpr ::std::uintptr_t rva = 0xE2A0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIIDLAFHPM"; using Fn = Fn_KPIIDLAFHPM; };
    ::System::Void KPIIDLAFHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_KPIIDLAFHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_KPIIDLAFHPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFBKLDBLLCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFBKLDBLLCC { static constexpr ::std::uintptr_t rva = 0xE2A0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBKLDBLLCC"; using Fn = Fn_OFBKLDBLLCC; };
    ::System::Void OFBKLDBLLCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_OFBKLDBLLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_OFBKLDBLLCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGKJHKFLGAL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGKJHKFLGAL { static constexpr ::std::uintptr_t rva = 0xE2A1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKJHKFLGAL"; using Fn = Fn_DGKJHKFLGAL; };
    ::System::Void DGKJHKFLGAL(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_DGKJHKFLGAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_DGKJHKFLGAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLDKHHIOEAC = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_NLDKHHIOEAC { static constexpr ::std::uintptr_t rva = 0xE2A11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDKHHIOEAC"; using Fn = Fn_NLDKHHIOEAC; };
    ::RPG::GameCore::GameEntity* NLDKHHIOEAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_NLDKHHIOEAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_NLDKHHIOEAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHCMJBHOOAI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_KHCMJBHOOAI { static constexpr ::std::uintptr_t rva = 0xE2A1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHCMJBHOOAI"; using Fn = Fn_KHCMJBHOOAI; };
    ::RPG::GameCore::GameEntity* KHCMJBHOOAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_KHCMJBHOOAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_KHCMJBHOOAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKCNJAGFNPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCNJAGFNPK { static constexpr ::std::uintptr_t rva = 0xE2A0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCNJAGFNPK"; using Fn = Fn_JKCNJAGFNPK; };
    ::System::Void JKCNJAGFNPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_JKCNJAGFNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_JKCNJAGFNPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOGDCKICMAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOGDCKICMAD { static constexpr ::std::uintptr_t rva = 0xE2A0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOGDCKICMAD"; using Fn = Fn_EOGDCKICMAD; };
    ::System::Void EOGDCKICMAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_EOGDCKICMAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_EOGDCKICMAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAGOHCKGJCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAGOHCKGJCB { static constexpr ::std::uintptr_t rva = 0xE2A13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGOHCKGJCB"; using Fn = Fn_AAGOHCKGJCB; };
    ::System::Void AAGOHCKGJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_AAGOHCKGJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_AAGOHCKGJCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDPGAEFIMGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDPGAEFIMGA { static constexpr ::std::uintptr_t rva = 0xE2A1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDPGAEFIMGA"; using Fn = Fn_HDPGAEFIMGA; };
    ::System::Void HDPGAEFIMGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHHPHGKNDLK_HDPGAEFIMGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHHPHGKNDLK_HDPGAEFIMGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHHPHGKNDLK) == 0x38, "CHHPHGKNDLK size mismatch");
static_assert(offsetof(CHHPHGKNDLK, DILFKCJNMAP) == 0x10, "CHHPHGKNDLK.DILFKCJNMAP offset mismatch");
static_assert(offsetof(CHHPHGKNDLK, HIFKHPKKLME) == 0x20, "CHHPHGKNDLK.HIFKHPKKLME offset mismatch");
static_assert(offsetof(CHHPHGKNDLK, EBHMCOPJMPB) == 0x28, "CHHPHGKNDLK.EBHMCOPJMPB offset mismatch");
static_assert(offsetof(CHHPHGKNDLK, MMJKFDNCPCA) == 0x2C, "CHHPHGKNDLK.MMJKFDNCPCA offset mismatch");
static_assert(offsetof(CHHPHGKNDLK, LDMIPMABDGH) == 0x30, "CHHPHGKNDLK.LDMIPMABDGH offset mismatch");
static_assert(offsetof(CHHPHGKNDLK, IMMBHNDAEJL) == 0x34, "CHHPHGKNDLK.IMMBHNDAEJL offset mismatch");
UNITYSDK_DIAG_POP
