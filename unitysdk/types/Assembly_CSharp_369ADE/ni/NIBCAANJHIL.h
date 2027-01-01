#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NIBCAANJHIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCC6A0A0)
#define NIBCAANJHIL_DFNCHKNEAGJ_OFFSET UNITYSDK_OFFSET(0xCC69320)
#define NIBCAANJHIL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCC69380)
#define NIBCAANJHIL_GJNPDJFDEAJ_OFFSET UNITYSDK_OFFSET(0xCC694D0)
#define NIBCAANJHIL_HOIEBKJPPFN_OFFSET UNITYSDK_OFFSET(0xCC69600)
#define NIBCAANJHIL_KFKNDLIIOIB_OFFSET UNITYSDK_OFFSET(0xCC696F0)
#define NIBCAANJHIL_GMFNACNGGPL_OFFSET UNITYSDK_OFFSET(0xCC69830)

namespace offsets {
struct NIBCAANJHIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77345u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNFMNLPOMNK = 0x10u;
    static constexpr ::std::size_t kField_FKJNCLCDKOL = 0x18u;
    static constexpr ::std::size_t kField_JGCDBLPNBML = 0x20u;
    static constexpr ::std::size_t kField_ELOGPDHHGHO = 0x28u;
    static constexpr ::std::size_t kField_OPMGDNNAEJF = 0x30u;
    static constexpr ::std::size_t kField_NGFAGMJHKJO = 0x3Cu;
    static constexpr ::std::size_t kField_JODPHBJFOPL = 0x40u;
    static constexpr ::std::size_t kField_NDDPJBEIGIJ = 0x44u;
    static constexpr ::std::size_t kField_LKLEKMMPAAN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC6A0A0u;
    static constexpr ::std::uintptr_t kRva_DFNCHKNEAGJ = 0xCC69320u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCC69380u;
    static constexpr ::std::uintptr_t kRva_GJNPDJFDEAJ = 0xCC694D0u;
    static constexpr ::std::uintptr_t kRva_HOIEBKJPPFN = 0xCC69600u;
    static constexpr ::std::uintptr_t kRva_KFKNDLIIOIB = 0xCC696F0u;
    static constexpr ::std::uintptr_t kRva_GMFNACNGGPL = 0xCC69830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIBCAANJHIL_TypeDefinitionIndex = 77345u;
#pragma pack(push, 1)
class NIBCAANJHIL : public ::Il2CppObject {
public:
    ::Il2CppList<::KLEFGGIHGMI*>* HNFMNLPOMNK; // 0x10
    ::System::Action* FKJNCLCDKOL; // 0x18
    ::System::String* JGCDBLPNBML; // 0x20
    ::RPG::GameCore::AnchorInfo* ELOGPDHHGHO; // 0x28
    ::UnityEngine::Vector3 OPMGDNNAEJF; // 0x30
    ::System::Single NGFAGMJHKJO; // 0x3C
    ::System::Single JODPHBJFOPL; // 0x40
    ::UnityEngine::Vector3 NDDPJBEIGIJ; // 0x44
    ::UnityEngine::Vector3 LKLEKMMPAAN; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC6A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFNCHKNEAGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DFNCHKNEAGJ { static constexpr ::std::uintptr_t rva = 0xCC69320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFNCHKNEAGJ"; using Fn = Fn_DFNCHKNEAGJ; };
    ::System::Boolean DFNCHKNEAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_DFNCHKNEAGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_DFNCHKNEAGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCC69380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJNPDJFDEAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJNPDJFDEAJ { static constexpr ::std::uintptr_t rva = 0xCC694D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNPDJFDEAJ"; using Fn = Fn_GJNPDJFDEAJ; };
    ::System::Void GJNPDJFDEAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_GJNPDJFDEAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_GJNPDJFDEAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOIEBKJPPFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOIEBKJPPFN { static constexpr ::std::uintptr_t rva = 0xCC69600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIEBKJPPFN"; using Fn = Fn_HOIEBKJPPFN; };
    ::System::Void HOIEBKJPPFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_HOIEBKJPPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_HOIEBKJPPFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFKNDLIIOIB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KFKNDLIIOIB { static constexpr ::std::uintptr_t rva = 0xCC696F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKNDLIIOIB"; using Fn = Fn_KFKNDLIIOIB; };
    ::System::Void KFKNDLIIOIB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_KFKNDLIIOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_KFKNDLIIOIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFNACNGGPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMFNACNGGPL { static constexpr ::std::uintptr_t rva = 0xCC69830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFNACNGGPL"; using Fn = Fn_GMFNACNGGPL; };
    ::System::Void GMFNACNGGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIBCAANJHIL_GMFNACNGGPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIBCAANJHIL_GMFNACNGGPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIBCAANJHIL) == 0x60, "NIBCAANJHIL size mismatch");
static_assert(offsetof(NIBCAANJHIL, HNFMNLPOMNK) == 0x10, "NIBCAANJHIL.HNFMNLPOMNK offset mismatch");
static_assert(offsetof(NIBCAANJHIL, FKJNCLCDKOL) == 0x18, "NIBCAANJHIL.FKJNCLCDKOL offset mismatch");
static_assert(offsetof(NIBCAANJHIL, JGCDBLPNBML) == 0x20, "NIBCAANJHIL.JGCDBLPNBML offset mismatch");
static_assert(offsetof(NIBCAANJHIL, ELOGPDHHGHO) == 0x28, "NIBCAANJHIL.ELOGPDHHGHO offset mismatch");
static_assert(offsetof(NIBCAANJHIL, OPMGDNNAEJF) == 0x30, "NIBCAANJHIL.OPMGDNNAEJF offset mismatch");
static_assert(offsetof(NIBCAANJHIL, NGFAGMJHKJO) == 0x3C, "NIBCAANJHIL.NGFAGMJHKJO offset mismatch");
static_assert(offsetof(NIBCAANJHIL, JODPHBJFOPL) == 0x40, "NIBCAANJHIL.JODPHBJFOPL offset mismatch");
static_assert(offsetof(NIBCAANJHIL, NDDPJBEIGIJ) == 0x44, "NIBCAANJHIL.NDDPJBEIGIJ offset mismatch");
static_assert(offsetof(NIBCAANJHIL, LKLEKMMPAAN) == 0x50, "NIBCAANJHIL.LKLEKMMPAAN offset mismatch");
UNITYSDK_DIAG_POP
