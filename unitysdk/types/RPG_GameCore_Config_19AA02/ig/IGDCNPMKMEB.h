#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nk/NKCDGBEIKLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define IGDCNPMKMEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF73A20)
#define IGDCNPMKMEB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF739F0)
#define IGDCNPMKMEB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF73A30)
#define IGDCNPMKMEB_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EF73D00)
#define IGDCNPMKMEB_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EF73D30)

namespace offsets {
struct IGDCNPMKMEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20891u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLGIENFBKDB = 0x20u;
    static constexpr ::std::size_t kField_FEHABNJEENK = 0x28u;
    static constexpr ::std::size_t kField_ELINAHCICBC = 0x30u;
    static constexpr ::std::size_t kField_DKFAKDGFDGD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF73A20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF739F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF73A30u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EF73D00u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EF73D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGDCNPMKMEB_TypeDefinitionIndex = 20891u;
#pragma pack(push, 1)
class IGDCNPMKMEB : public ::RPG::GameCore::PredicateConfig {
public:
    ::Il2CppArray<::System::UInt32>* PLGIENFBKDB; // 0x20
    ::RPG::GameCore::DynamicFloat* FEHABNJEENK; // 0x28
    ::NKCDGBEIKLF ELINAHCICBC; // 0x30
    ::System::Boolean DKFAKDGFDGD; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF73A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDCNPMKMEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDCNPMKMEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IGDCNPMKMEB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF739F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IGDCNPMKMEB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDCNPMKMEB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IGDCNPMKMEB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDCNPMKMEB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IGDCNPMKMEB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF73A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IGDCNPMKMEB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDCNPMKMEB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IGDCNPMKMEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDCNPMKMEB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::IGDCNPMKMEB**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EF73D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::IGDCNPMKMEB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDCNPMKMEB_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::IGDCNPMKMEB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDCNPMKMEB_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::IGDCNPMKMEB*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EF73D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::IGDCNPMKMEB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDCNPMKMEB_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::IGDCNPMKMEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDCNPMKMEB_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGDCNPMKMEB) == 0x38, "IGDCNPMKMEB size mismatch");
static_assert(offsetof(IGDCNPMKMEB, PLGIENFBKDB) == 0x20, "IGDCNPMKMEB.PLGIENFBKDB offset mismatch");
static_assert(offsetof(IGDCNPMKMEB, FEHABNJEENK) == 0x28, "IGDCNPMKMEB.FEHABNJEENK offset mismatch");
static_assert(offsetof(IGDCNPMKMEB, ELINAHCICBC) == 0x30, "IGDCNPMKMEB.ELINAHCICBC offset mismatch");
static_assert(offsetof(IGDCNPMKMEB, DKFAKDGFDGD) == 0x34, "IGDCNPMKMEB.DKFAKDGFDGD offset mismatch");
UNITYSDK_DIAG_POP
