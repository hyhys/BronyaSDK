#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JODKLIHDNEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A93C0)
#define JODKLIHDNEO_BMDLFAECFAA_OFFSET UNITYSDK_OFFSET(0x1E8A8B00)
#define JODKLIHDNEO_LCMDALJKFBJ_OFFSET UNITYSDK_OFFSET(0x1E8A8BE0)
#define JODKLIHDNEO_ANLBFLOJALO_OFFSET UNITYSDK_OFFSET(0x1E8A8C40)
#define JODKLIHDNEO_JFGMJCKNICP_OFFSET UNITYSDK_OFFSET(0x1E8A8C60)
#define JODKLIHDNEO_ODIDOGCDEHF_OFFSET UNITYSDK_OFFSET(0x1E8A8E10)
#define JODKLIHDNEO_BHIFDPGDEKJ_OFFSET UNITYSDK_OFFSET(0x1E8A8F10)
#define JODKLIHDNEO_JGHEFFMPFKB_OFFSET UNITYSDK_OFFSET(0x1E8A8F70)
#define JODKLIHDNEO_IEFGDHANALE_OFFSET UNITYSDK_OFFSET(0x1E8A9050)
#define JODKLIHDNEO_MFHHBAHGDCC_OFFSET UNITYSDK_OFFSET(0x1E8A90B0)
#define JODKLIHDNEO_DIGFPDIABDM_OFFSET UNITYSDK_OFFSET(0x1E8A90D0)
#define JODKLIHDNEO_KPDAFEFKDMM_OFFSET UNITYSDK_OFFSET(0x1E8A9260)
#define JODKLIHDNEO_LMJGKHKJPDN_OFFSET UNITYSDK_OFFSET(0x1E8A9360)

namespace offsets {
struct JODKLIHDNEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A93C0u;
    static constexpr ::std::uintptr_t kRva_BMDLFAECFAA = 0x1E8A8B00u;
    static constexpr ::std::uintptr_t kRva_LCMDALJKFBJ = 0x1E8A8BE0u;
    static constexpr ::std::uintptr_t kRva_ANLBFLOJALO = 0x1E8A8C40u;
    static constexpr ::std::uintptr_t kRva_JFGMJCKNICP = 0x1E8A8C60u;
    static constexpr ::std::uintptr_t kRva_ODIDOGCDEHF = 0x1E8A8E10u;
    static constexpr ::std::uintptr_t kRva_BHIFDPGDEKJ = 0x1E8A8F10u;
    static constexpr ::std::uintptr_t kRva_JGHEFFMPFKB = 0x1E8A8F70u;
    static constexpr ::std::uintptr_t kRva_IEFGDHANALE = 0x1E8A9050u;
    static constexpr ::std::uintptr_t kRva_MFHHBAHGDCC = 0x1E8A90B0u;
    static constexpr ::std::uintptr_t kRva_DIGFPDIABDM = 0x1E8A90D0u;
    static constexpr ::std::uintptr_t kRva_KPDAFEFKDMM = 0x1E8A9260u;
    static constexpr ::std::uintptr_t kRva_LMJGKHKJPDN = 0x1E8A9360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JODKLIHDNEO_TypeDefinitionIndex = 44238u;
#pragma pack(push, 1)
class JODKLIHDNEO : public ::Il2CppObject {
public:
    using u_u_c = ::JODKLIHDNEO__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMDLFAECFAA = ::NFPPGOFECMH* (*)(void*, const ::MethodInfo*);
    struct Hook_BMDLFAECFAA { static constexpr ::std::uintptr_t rva = 0x1E8A8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDLFAECFAA"; using Fn = Fn_BMDLFAECFAA; };
    ::NFPPGOFECMH* BMDLFAECFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_BMDLFAECFAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFPPGOFECMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_BMDLFAECFAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCMDALJKFBJ = ::HHGHOEPAFCD* (*)(void*, const ::MethodInfo*);
    struct Hook_LCMDALJKFBJ { static constexpr ::std::uintptr_t rva = 0x1E8A8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMDALJKFBJ"; using Fn = Fn_LCMDALJKFBJ; };
    ::HHGHOEPAFCD* LCMDALJKFBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_LCMDALJKFBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHGHOEPAFCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_LCMDALJKFBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANLBFLOJALO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANLBFLOJALO { static constexpr ::std::uintptr_t rva = 0x1E8A8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANLBFLOJALO"; using Fn = Fn_ANLBFLOJALO; };
    ::System::Boolean ANLBFLOJALO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_ANLBFLOJALO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_ANLBFLOJALO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFGMJCKNICP = ::NFPPGOFECMH* (*)(void*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JFGMJCKNICP { static constexpr ::std::uintptr_t rva = 0x1E8A8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFGMJCKNICP"; using Fn = Fn_JFGMJCKNICP; };
    ::NFPPGOFECMH* JFGMJCKNICP(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_JFGMJCKNICP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFPPGOFECMH* (*)(void*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_JFGMJCKNICP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ODIDOGCDEHF = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ODIDOGCDEHF { static constexpr ::std::uintptr_t rva = 0x1E8A8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODIDOGCDEHF"; using Fn = Fn_ODIDOGCDEHF; };
    ::System::Void ODIDOGCDEHF(::System::Single a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_ODIDOGCDEHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_ODIDOGCDEHF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BHIFDPGDEKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHIFDPGDEKJ { static constexpr ::std::uintptr_t rva = 0x1E8A8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIFDPGDEKJ"; using Fn = Fn_BHIFDPGDEKJ; };
    ::System::Void BHIFDPGDEKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_BHIFDPGDEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_BHIFDPGDEKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGHEFFMPFKB = ::NFPPGOFECMH* (*)(void*, const ::MethodInfo*);
    struct Hook_JGHEFFMPFKB { static constexpr ::std::uintptr_t rva = 0x1E8A8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHEFFMPFKB"; using Fn = Fn_JGHEFFMPFKB; };
    ::NFPPGOFECMH* JGHEFFMPFKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_JGHEFFMPFKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFPPGOFECMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_JGHEFFMPFKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEFGDHANALE = ::RPG::Client::LittleGame::MovieGameModeComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_IEFGDHANALE { static constexpr ::std::uintptr_t rva = 0x1E8A9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFGDHANALE"; using Fn = Fn_IEFGDHANALE; };
    ::RPG::Client::LittleGame::MovieGameModeComponent* IEFGDHANALE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_IEFGDHANALE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameModeComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_IEFGDHANALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFHHBAHGDCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MFHHBAHGDCC { static constexpr ::std::uintptr_t rva = 0x1E8A90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHHBAHGDCC"; using Fn = Fn_MFHHBAHGDCC; };
    ::System::Boolean MFHHBAHGDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_MFHHBAHGDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_MFHHBAHGDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIGFPDIABDM = ::NFPPGOFECMH* (*)(void*, ::RPG::Client::LittleGame::MovieGameMode, ::System::Int32, ::RPG::Client::LittleGame::MovieLevelState, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DIGFPDIABDM { static constexpr ::std::uintptr_t rva = 0x1E8A90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGFPDIABDM"; using Fn = Fn_DIGFPDIABDM; };
    ::NFPPGOFECMH* DIGFPDIABDM(::RPG::Client::LittleGame::MovieGameMode a1, ::System::Int32 a2, ::RPG::Client::LittleGame::MovieLevelState a3, ::System::Single a4, ::System::Single a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_DIGFPDIABDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFPPGOFECMH* (*)(void*, ::RPG::Client::LittleGame::MovieGameMode, ::System::Int32, ::RPG::Client::LittleGame::MovieLevelState, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_DIGFPDIABDM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KPDAFEFKDMM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameMode, ::System::Int32, ::RPG::Client::LittleGame::MovieLevelState, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPDAFEFKDMM { static constexpr ::std::uintptr_t rva = 0x1E8A9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPDAFEFKDMM"; using Fn = Fn_KPDAFEFKDMM; };
    ::System::Void KPDAFEFKDMM(::RPG::Client::LittleGame::MovieGameMode a1, ::System::Int32 a2, ::RPG::Client::LittleGame::MovieLevelState a3, ::System::Single a4, ::System::Single a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_KPDAFEFKDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::MovieGameMode, ::System::Int32, ::RPG::Client::LittleGame::MovieLevelState, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_KPDAFEFKDMM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_LMJGKHKJPDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMJGKHKJPDN { static constexpr ::std::uintptr_t rva = 0x1E8A9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMJGKHKJPDN"; using Fn = Fn_LMJGKHKJPDN; };
    ::System::Void LMJGKHKJPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JODKLIHDNEO_LMJGKHKJPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JODKLIHDNEO_LMJGKHKJPDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
