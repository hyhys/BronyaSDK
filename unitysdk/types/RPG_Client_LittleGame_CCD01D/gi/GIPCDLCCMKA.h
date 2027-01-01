#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ai/AISimulatePhase.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/kh/KHLDHMFKOCP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define GIPCDLCCMKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE0350)
#define GIPCDLCCMKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EAE0420)
#define GIPCDLCCMKA_GJOHKNNNFJA_OFFSET UNITYSDK_OFFSET(0x1EAE04A0)
#define GIPCDLCCMKA_DALKINCKLJJ_OFFSET UNITYSDK_OFFSET(0x1EAE0520)
#define GIPCDLCCMKA_LFIIIGELBEO_OFFSET UNITYSDK_OFFSET(0x1EAE0D20)
#define GIPCDLCCMKA_ILFHKDNENIH_OFFSET UNITYSDK_OFFSET(0x1EAE0FB0)
#define GIPCDLCCMKA_IHNMMLPAHMB_OFFSET UNITYSDK_OFFSET(0x1EAE1000)
#define GIPCDLCCMKA_MDPLKMGIJMI_OFFSET UNITYSDK_OFFSET(0x1EAE2000)
#define GIPCDLCCMKA_APCLOEHCKFD_OFFSET UNITYSDK_OFFSET(0x1EAE2A40)
#define GIPCDLCCMKA_FHFGBJCKAKI_OFFSET UNITYSDK_OFFSET(0x1EAE2BB0)
#define GIPCDLCCMKA_NFNINFPMHFK_OFFSET UNITYSDK_OFFSET(0x1EAE2E90)
#define GIPCDLCCMKA_ALFCMFIDFOA_OFFSET UNITYSDK_OFFSET(0x1EAE2FB0)
#define GIPCDLCCMKA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1EAE3D90)
#define GIPCDLCCMKA_PJFKNNIHMAN_OFFSET UNITYSDK_OFFSET(0x1EAE3070)
#define GIPCDLCCMKA_GKDGAIGKEIK_OFFSET UNITYSDK_OFFSET(0x1EAE3100)
#define GIPCDLCCMKA_MOJOOAGFNGJ_OFFSET UNITYSDK_OFFSET(0x1EAE45F0)
#define GIPCDLCCMKA_KEDCBLPPKLM_OFFSET UNITYSDK_OFFSET(0x1EAE31F0)
#define GIPCDLCCMKA_DBGGPIKKKOJ_OFFSET UNITYSDK_OFFSET(0x1EAE2DB0)
#define GIPCDLCCMKA_PCFCDMBONPL_OFFSET UNITYSDK_OFFSET(0x1EAE3480)
#define GIPCDLCCMKA_OHBINDIPKCL_OFFSET UNITYSDK_OFFSET(0x1EAE2940)

namespace offsets {
struct GIPCDLCCMKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44719u;
    static constexpr ::std::size_t kSize = 0x228u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGMCCMAJIJD = 0x200u;
    static constexpr ::std::size_t kField_FKLIAMKNHDN = 0x208u;
    static constexpr ::std::size_t kField_JMIEEFMOFIG = 0x210u;
    static constexpr ::std::size_t kField_ABJLEPENOPK = 0x214u;
    static constexpr ::std::size_t kField_HMJLMFLEDCC = 0x218u;
    static constexpr ::std::size_t kField_DJDFPDIGEHK = 0x21Cu;
    static constexpr ::std::size_t kField_HIACJHNEBGH = 0x220u;
    static constexpr ::std::size_t kField_NNMLPHCGING = 0x224u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE0350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EAE0420u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_GJOHKNNNFJA = 0x1EAE04A0u;
    static constexpr int kSlot_GJOHKNNNFJA = 15;
    static constexpr ::std::uintptr_t kRva_DALKINCKLJJ = 0x1EAE0520u;
    static constexpr ::std::uintptr_t kRva_LFIIIGELBEO = 0x1EAE0D20u;
    static constexpr ::std::uintptr_t kRva_ILFHKDNENIH = 0x1EAE0FB0u;
    static constexpr ::std::uintptr_t kRva_IHNMMLPAHMB = 0x1EAE1000u;
    static constexpr ::std::uintptr_t kRva_MDPLKMGIJMI = 0x1EAE2000u;
    static constexpr ::std::uintptr_t kRva_APCLOEHCKFD = 0x1EAE2A40u;
    static constexpr ::std::uintptr_t kRva_FHFGBJCKAKI = 0x1EAE2BB0u;
    static constexpr ::std::uintptr_t kRva_NFNINFPMHFK = 0x1EAE2E90u;
    static constexpr ::std::uintptr_t kRva_ALFCMFIDFOA = 0x1EAE2FB0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1EAE3D90u;
    static constexpr ::std::uintptr_t kRva_PJFKNNIHMAN = 0x1EAE3070u;
    static constexpr ::std::uintptr_t kRva_GKDGAIGKEIK = 0x1EAE3100u;
    static constexpr ::std::uintptr_t kRva_MOJOOAGFNGJ = 0x1EAE45F0u;
    static constexpr ::std::uintptr_t kRva_KEDCBLPPKLM = 0x1EAE31F0u;
    static constexpr ::std::uintptr_t kRva_DBGGPIKKKOJ = 0x1EAE2DB0u;
    static constexpr ::std::uintptr_t kRva_PCFCDMBONPL = 0x1EAE3480u;
    static constexpr ::std::uintptr_t kRva_OHBINDIPKCL = 0x1EAE2940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPCDLCCMKA_TypeDefinitionIndex = 44719u;
#pragma pack(push, 1)
class GIPCDLCCMKA : public ::KHLDHMFKOCP {
public:
    ::NHDEJPALGNC* EGMCCMAJIJD; // 0x200
    ::System::Collections::IEnumerator* FKLIAMKNHDN; // 0x208
    ::System::Single JMIEEFMOFIG; // 0x210
    ::System::Single ABJLEPENOPK; // 0x214
    ::System::UInt32 HMJLMFLEDCC; // 0x218
    ::RPG::Client::LittleGame::Marble::AISimulatePhase DJDFPDIGEHK; // 0x21C
    ::System::UInt32 HIACJHNEBGH; // 0x220
    ::System::Single NNMLPHCGING; // 0x224
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EAE0420u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GJOHKNNNFJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJOHKNNNFJA { static constexpr ::std::uintptr_t rva = 0x1EAE04A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GJOHKNNNFJA"; using Fn = Fn_GJOHKNNNFJA; };
    ::System::Void GJOHKNNNFJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_GJOHKNNNFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_GJOHKNNNFJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GJOHKNNNFJA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_DALKINCKLJJ = ::System::Void (*)(void*, ::GFHCKBHCNDF*, ::IFFJIHFGOBO*, ::System::Boolean, ::RPG::GameCore::PetMarbleLevelMode, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_DALKINCKLJJ { static constexpr ::std::uintptr_t rva = 0x1EAE0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALKINCKLJJ"; using Fn = Fn_DALKINCKLJJ; };
    ::System::Void DALKINCKLJJ(::GFHCKBHCNDF* a1, ::IFFJIHFGOBO* a2, ::System::Boolean a3, ::RPG::GameCore::PetMarbleLevelMode a4, ::System::UInt32 a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_DALKINCKLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, ::IFFJIHFGOBO*, ::System::Boolean, ::RPG::GameCore::PetMarbleLevelMode, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_DALKINCKLJJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LFIIIGELBEO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LFIIIGELBEO { static constexpr ::std::uintptr_t rva = 0x1EAE0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIIIGELBEO"; using Fn = Fn_LFIIIGELBEO; };
    ::System::Void LFIIIGELBEO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_LFIIIGELBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_LFIIIGELBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILFHKDNENIH = ::System::Void (*)(void*, ::IFFJIHFGOBO*, const ::MethodInfo*);
    struct Hook_ILFHKDNENIH { static constexpr ::std::uintptr_t rva = 0x1EAE0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFHKDNENIH"; using Fn = Fn_ILFHKDNENIH; };
    ::System::Void ILFHKDNENIH(::IFFJIHFGOBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_ILFHKDNENIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFFJIHFGOBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_ILFHKDNENIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHNMMLPAHMB = ::MBDOBECHOJA* (*)(void*, const ::MethodInfo*);
    struct Hook_IHNMMLPAHMB { static constexpr ::std::uintptr_t rva = 0x1EAE1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHNMMLPAHMB"; using Fn = Fn_IHNMMLPAHMB; };
    ::MBDOBECHOJA* IHNMMLPAHMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_IHNMMLPAHMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBDOBECHOJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_IHNMMLPAHMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPLKMGIJMI = ::System::Void (*)(void*, ::MBDOBECHOJA*, const ::MethodInfo*);
    struct Hook_MDPLKMGIJMI { static constexpr ::std::uintptr_t rva = 0x1EAE2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPLKMGIJMI"; using Fn = Fn_MDPLKMGIJMI; };
    ::System::Void MDPLKMGIJMI(::MBDOBECHOJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_MDPLKMGIJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBDOBECHOJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_MDPLKMGIJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APCLOEHCKFD = ::Il2CppArray<::KNOGPMGGDFL>* (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_APCLOEHCKFD { static constexpr ::std::uintptr_t rva = 0x1EAE2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCLOEHCKFD"; using Fn = Fn_APCLOEHCKFD; };
    ::Il2CppArray<::KNOGPMGGDFL>* APCLOEHCKFD(::System::UInt32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_APCLOEHCKFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KNOGPMGGDFL>* (*)(void*, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_APCLOEHCKFD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHFGBJCKAKI = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_FHFGBJCKAKI { static constexpr ::std::uintptr_t rva = 0x1EAE2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFGBJCKAKI"; using Fn = Fn_FHFGBJCKAKI; };
    ::System::Void FHFGBJCKAKI(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_FHFGBJCKAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_FHFGBJCKAKI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NFNINFPMHFK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NFNINFPMHFK { static constexpr ::std::uintptr_t rva = 0x1EAE2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNINFPMHFK"; using Fn = Fn_NFNINFPMHFK; };
    ::System::Void NFNINFPMHFK(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_NFNINFPMHFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_NFNINFPMHFK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ALFCMFIDFOA = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::Marble::MarbleNetWorkMsg, const ::MethodInfo*);
    struct Hook_ALFCMFIDFOA { static constexpr ::std::uintptr_t rva = 0x1EAE2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALFCMFIDFOA"; using Fn = Fn_ALFCMFIDFOA; };
    ::System::Void ALFCMFIDFOA(::System::UInt32 a1, ::RPG::Client::LittleGame::Marble::MarbleNetWorkMsg a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_ALFCMFIDFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::Marble::MarbleNetWorkMsg, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_ALFCMFIDFOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1EAE3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJFKNNIHMAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJFKNNIHMAN { static constexpr ::std::uintptr_t rva = 0x1EAE3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFKNNIHMAN"; using Fn = Fn_PJFKNNIHMAN; };
    ::System::Void PJFKNNIHMAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_PJFKNNIHMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_PJFKNNIHMAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKDGAIGKEIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKDGAIGKEIK { static constexpr ::std::uintptr_t rva = 0x1EAE3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDGAIGKEIK"; using Fn = Fn_GKDGAIGKEIK; };
    ::System::Void GKDGAIGKEIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_GKDGAIGKEIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_GKDGAIGKEIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOJOOAGFNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOJOOAGFNGJ { static constexpr ::std::uintptr_t rva = 0x1EAE45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOJOOAGFNGJ"; using Fn = Fn_MOJOOAGFNGJ; };
    ::System::Void MOJOOAGFNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_MOJOOAGFNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_MOJOOAGFNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEDCBLPPKLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEDCBLPPKLM { static constexpr ::std::uintptr_t rva = 0x1EAE31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEDCBLPPKLM"; using Fn = Fn_KEDCBLPPKLM; };
    ::System::Void KEDCBLPPKLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_KEDCBLPPKLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_KEDCBLPPKLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBGGPIKKKOJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBGGPIKKKOJ { static constexpr ::std::uintptr_t rva = 0x1EAE2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBGGPIKKKOJ"; using Fn = Fn_DBGGPIKKKOJ; };
    ::System::Boolean DBGGPIKKKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_DBGGPIKKKOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_DBGGPIKKKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCFCDMBONPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCFCDMBONPL { static constexpr ::std::uintptr_t rva = 0x1EAE3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCFCDMBONPL"; using Fn = Fn_PCFCDMBONPL; };
    ::System::Void PCFCDMBONPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_PCFCDMBONPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_PCFCDMBONPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHBINDIPKCL = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Single, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_OHBINDIPKCL { static constexpr ::std::uintptr_t rva = 0x1EAE2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHBINDIPKCL"; using Fn = Fn_OHBINDIPKCL; };
    ::System::Void OHBINDIPKCL(::System::UInt32 a1, ::System::Boolean a2, ::System::Single a3, ::RPG::MVector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPCDLCCMKA_OHBINDIPKCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Single, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPCDLCCMKA_OHBINDIPKCL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPCDLCCMKA) == 0x228, "GIPCDLCCMKA size mismatch");
static_assert(offsetof(GIPCDLCCMKA, EGMCCMAJIJD) == 0x200, "GIPCDLCCMKA.EGMCCMAJIJD offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, FKLIAMKNHDN) == 0x208, "GIPCDLCCMKA.FKLIAMKNHDN offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, JMIEEFMOFIG) == 0x210, "GIPCDLCCMKA.JMIEEFMOFIG offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, ABJLEPENOPK) == 0x214, "GIPCDLCCMKA.ABJLEPENOPK offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, HMJLMFLEDCC) == 0x218, "GIPCDLCCMKA.HMJLMFLEDCC offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, DJDFPDIGEHK) == 0x21C, "GIPCDLCCMKA.DJDFPDIGEHK offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, HIACJHNEBGH) == 0x220, "GIPCDLCCMKA.HIACJHNEBGH offset mismatch");
static_assert(offsetof(GIPCDLCCMKA, NNMLPHCGING) == 0x224, "GIPCDLCCMKA.NNMLPHCGING offset mismatch");
UNITYSDK_DIAG_POP
