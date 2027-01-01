#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFAHLLPMOBO_DEFJBGLJIEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF14A60)
#define OFAHLLPMOBO_DEFJBGLJIEF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF14AC0)
#define OFAHLLPMOBO_DEFJBGLJIEF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCF14890)
#define OFAHLLPMOBO_DEFJBGLJIEF_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xCF14F00)
#define OFAHLLPMOBO_DEFJBGLJIEF_ENFFCLICPHI_OFFSET UNITYSDK_OFFSET(0xCF152C0)
#define OFAHLLPMOBO_DEFJBGLJIEF_KMEMHLGFLMF_OFFSET UNITYSDK_OFFSET(0xCF15310)
#define OFAHLLPMOBO_DEFJBGLJIEF_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xCF15A90)
#define OFAHLLPMOBO_DEFJBGLJIEF_BOGEMFPOPPL_OFFSET UNITYSDK_OFFSET(0xCF14CD0)
#define OFAHLLPMOBO_DEFJBGLJIEF_NCOHELNNGHF_OFFSET UNITYSDK_OFFSET(0xCF15B30)
#define OFAHLLPMOBO_DEFJBGLJIEF_OJHFEAHDAGB_OFFSET UNITYSDK_OFFSET(0xCF151A0)

namespace offsets {
struct OFAHLLPMOBO__DEFJBGLJIEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62663u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPHNKNLMPIM = 0x10u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x28u;
    static constexpr ::std::size_t kField_OBJOKEJANKE = 0x30u;
    static constexpr ::std::size_t kField_NOLOALOEBGB = 0x38u;
    static constexpr ::std::size_t kField_FBJBCCLPMJO = 0x3Cu;
    static constexpr ::std::size_t kField_EILMPFEEIJH = 0x40u;
    static constexpr ::std::size_t kField_AOPCDEEJLKP = 0x44u;
    static constexpr ::std::size_t kField_FPMNBLLLLFI = 0x45u;
    static constexpr ::std::size_t kField_KAOPBAAJGOM = 0x46u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF14A60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF14AC0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCF14890u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0xCF14F00u;
    static constexpr ::std::uintptr_t kRva_ENFFCLICPHI = 0xCF152C0u;
    static constexpr ::std::uintptr_t kRva_KMEMHLGFLMF = 0xCF15310u;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xCF15A90u;
    static constexpr ::std::uintptr_t kRva_BOGEMFPOPPL = 0xCF14CD0u;
    static constexpr ::std::uintptr_t kRva_NCOHELNNGHF = 0xCF15B30u;
    static constexpr ::std::uintptr_t kRva_OJHFEAHDAGB = 0xCF151A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFAHLLPMOBO__DEFJBGLJIEF_TypeDefinitionIndex = 62663u;
#pragma pack(push, 1)
class OFAHLLPMOBO__DEFJBGLJIEF : public ::Il2CppObject {
public:
    ::Il2CppObject* PPHNKNLMPIM; // 0x10
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
    ::OFAHLLPMOBO* CFKHNPGEAJA; // 0x20
    ::APOGNPMEHDK* JKJPFJALGKO; // 0x28
    ::Il2CppObject* OBJOKEJANKE; // 0x30
    ::System::Int32 NOLOALOEBGB; // 0x38
    ::System::Int32 FBJBCCLPMJO; // 0x3C
    ::System::UInt32 EILMPFEEIJH; // 0x40
    ::System::Boolean AOPCDEEJLKP; // 0x44
    ::System::Boolean FPMNBLLLLFI; // 0x45
    ::System::Boolean KAOPBAAJGOM; // 0x46
    ::std::uint8_t _tail_pad_0x47[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF14A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::APOGNPMEHDK*, ::OFAHLLPMOBO*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF14AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, ::APOGNPMEHDK* a3, ::OFAHLLPMOBO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::APOGNPMEHDK*, ::OFAHLLPMOBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCF14890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0xCF14F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENFFCLICPHI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ENFFCLICPHI { static constexpr ::std::uintptr_t rva = 0xCF152C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFFCLICPHI"; using Fn = Fn_ENFFCLICPHI; };
    ::System::Void ENFFCLICPHI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_ENFFCLICPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_ENFFCLICPHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMEMHLGFLMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMEMHLGFLMF { static constexpr ::std::uintptr_t rva = 0xCF15310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEMHLGFLMF"; using Fn = Fn_KMEMHLGFLMF; };
    ::System::Void KMEMHLGFLMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_KMEMHLGFLMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_KMEMHLGFLMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xCF15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOGEMFPOPPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGEMFPOPPL { static constexpr ::std::uintptr_t rva = 0xCF14CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGEMFPOPPL"; using Fn = Fn_BOGEMFPOPPL; };
    ::System::Void BOGEMFPOPPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_BOGEMFPOPPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_BOGEMFPOPPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCOHELNNGHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCOHELNNGHF { static constexpr ::std::uintptr_t rva = 0xCF15B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOHELNNGHF"; using Fn = Fn_NCOHELNNGHF; };
    ::System::Void NCOHELNNGHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_NCOHELNNGHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_NCOHELNNGHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJHFEAHDAGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJHFEAHDAGB { static constexpr ::std::uintptr_t rva = 0xCF151A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHFEAHDAGB"; using Fn = Fn_OJHFEAHDAGB; };
    ::System::Void OJHFEAHDAGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAHLLPMOBO_DEFJBGLJIEF_OJHFEAHDAGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAHLLPMOBO_DEFJBGLJIEF_OJHFEAHDAGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFAHLLPMOBO__DEFJBGLJIEF) == 0x48, "OFAHLLPMOBO__DEFJBGLJIEF size mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, PPHNKNLMPIM) == 0x10, "OFAHLLPMOBO__DEFJBGLJIEF.PPHNKNLMPIM offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, KAKEIDJDNHJ) == 0x18, "OFAHLLPMOBO__DEFJBGLJIEF.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, CFKHNPGEAJA) == 0x20, "OFAHLLPMOBO__DEFJBGLJIEF.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, JKJPFJALGKO) == 0x28, "OFAHLLPMOBO__DEFJBGLJIEF.JKJPFJALGKO offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, OBJOKEJANKE) == 0x30, "OFAHLLPMOBO__DEFJBGLJIEF.OBJOKEJANKE offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, NOLOALOEBGB) == 0x38, "OFAHLLPMOBO__DEFJBGLJIEF.NOLOALOEBGB offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, FBJBCCLPMJO) == 0x3C, "OFAHLLPMOBO__DEFJBGLJIEF.FBJBCCLPMJO offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, EILMPFEEIJH) == 0x40, "OFAHLLPMOBO__DEFJBGLJIEF.EILMPFEEIJH offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, AOPCDEEJLKP) == 0x44, "OFAHLLPMOBO__DEFJBGLJIEF.AOPCDEEJLKP offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, FPMNBLLLLFI) == 0x45, "OFAHLLPMOBO__DEFJBGLJIEF.FPMNBLLLLFI offset mismatch");
static_assert(offsetof(OFAHLLPMOBO__DEFJBGLJIEF, KAOPBAAJGOM) == 0x46, "OFAHLLPMOBO__DEFJBGLJIEF.KAOPBAAJGOM offset mismatch");
UNITYSDK_DIAG_POP
