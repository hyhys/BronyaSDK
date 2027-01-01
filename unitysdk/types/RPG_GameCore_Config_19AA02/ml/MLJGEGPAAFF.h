#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define MLJGEGPAAFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F26CE20)
#define MLJGEGPAAFF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F273F40)
#define MLJGEGPAAFF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F26CE30)
#define MLJGEGPAAFF_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F273F70)
#define MLJGEGPAAFF_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F273FA0)

namespace offsets {
struct MLJGEGPAAFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23503u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLOBIMGOPOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F26CE20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F273F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F26CE30u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F273F70u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F273FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLJGEGPAAFF_TypeDefinitionIndex = 23503u;
#pragma pack(push, 1)
class MLJGEGPAAFF : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* LLOBIMGOPOP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F26CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJGEGPAAFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJGEGPAAFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MLJGEGPAAFF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F273F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MLJGEGPAAFF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJGEGPAAFF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLJGEGPAAFF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJGEGPAAFF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MLJGEGPAAFF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F26CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MLJGEGPAAFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJGEGPAAFF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MLJGEGPAAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJGEGPAAFF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::MLJGEGPAAFF**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F273F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::MLJGEGPAAFF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJGEGPAAFF_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::MLJGEGPAAFF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJGEGPAAFF_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::MLJGEGPAAFF*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F273FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::MLJGEGPAAFF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJGEGPAAFF_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::MLJGEGPAAFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJGEGPAAFF_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLJGEGPAAFF) == 0x28, "MLJGEGPAAFF size mismatch");
static_assert(offsetof(MLJGEGPAAFF, LLOBIMGOPOP) == 0x20, "MLJGEGPAAFF.LLOBIMGOPOP offset mismatch");
UNITYSDK_DIAG_POP
