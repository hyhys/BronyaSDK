#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define JCBAIKOADID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F08FA60)
#define JCBAIKOADID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F08FA30)
#define JCBAIKOADID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F08FA70)
#define JCBAIKOADID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F08FC60)
#define JCBAIKOADID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F08FC90)

namespace offsets {
struct JCBAIKOADID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24464u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPICNGBHFAC = 0x20u;
    static constexpr ::std::size_t kField_EHCHAPPGJDJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F08FA60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F08FA30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F08FA70u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F08FC60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F08FC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCBAIKOADID_TypeDefinitionIndex = 24464u;
#pragma pack(push, 1)
class JCBAIKOADID : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* DPICNGBHFAC; // 0x20
    ::RPG::GameCore::CompareType EHCHAPPGJDJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F08FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBAIKOADID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBAIKOADID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JCBAIKOADID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F08FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JCBAIKOADID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBAIKOADID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCBAIKOADID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBAIKOADID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JCBAIKOADID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F08FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JCBAIKOADID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBAIKOADID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JCBAIKOADID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBAIKOADID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::JCBAIKOADID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F08FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::JCBAIKOADID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBAIKOADID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::JCBAIKOADID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBAIKOADID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::JCBAIKOADID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F08FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::JCBAIKOADID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBAIKOADID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::JCBAIKOADID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBAIKOADID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCBAIKOADID) == 0x30, "JCBAIKOADID size mismatch");
static_assert(offsetof(JCBAIKOADID, DPICNGBHFAC) == 0x20, "JCBAIKOADID.DPICNGBHFAC offset mismatch");
static_assert(offsetof(JCBAIKOADID, EHCHAPPGJDJ) == 0x28, "JCBAIKOADID.EHCHAPPGJDJ offset mismatch");
UNITYSDK_DIAG_POP
