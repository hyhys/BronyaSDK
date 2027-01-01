#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define OOOHHEMKMFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F35D5A0)
#define OOOHHEMKMFJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F35D560)
#define OOOHHEMKMFJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F35D5B0)
#define OOOHHEMKMFJ_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F35D7A0)
#define OOOHHEMKMFJ_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F35D7E0)

namespace offsets {
struct OOOHHEMKMFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25258u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x20u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F35D5A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F35D560u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F35D5B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F35D7A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F35D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOHHEMKMFJ_TypeDefinitionIndex = 25258u;
#pragma pack(push, 1)
class OOOHHEMKMFJ : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::JsonEnum* DPICNGBHFAC; // 0x20
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F35D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOHHEMKMFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOHHEMKMFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OOOHHEMKMFJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F35D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OOOHHEMKMFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOHHEMKMFJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OOOHHEMKMFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOHHEMKMFJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OOOHHEMKMFJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F35D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OOOHHEMKMFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOHHEMKMFJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OOOHHEMKMFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOHHEMKMFJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OOOHHEMKMFJ**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F35D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::OOOHHEMKMFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOHHEMKMFJ_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OOOHHEMKMFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOHHEMKMFJ_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OOOHHEMKMFJ*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F35D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::OOOHHEMKMFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOHHEMKMFJ_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OOOHHEMKMFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOHHEMKMFJ_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOHHEMKMFJ) == 0x30, "OOOHHEMKMFJ size mismatch");
static_assert(offsetof(OOOHHEMKMFJ, DPICNGBHFAC) == 0x20, "OOOHHEMKMFJ.DPICNGBHFAC offset mismatch");
static_assert(offsetof(OOOHHEMKMFJ, EHCHAPPGJDJ) == 0x28, "OOOHHEMKMFJ.EHCHAPPGJDJ offset mismatch");
UNITYSDK_DIAG_POP
