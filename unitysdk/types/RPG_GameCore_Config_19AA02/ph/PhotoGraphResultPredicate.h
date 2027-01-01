#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHRESULTPREDICATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D5B20)
#define RPG_GAMECORE_PHOTOGRAPHRESULTPREDICATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D58F0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphResultPredicate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22683u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PredicateName = 0x10u;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::size_t kField_OnPredicateSuccess = 0x28u;
    static constexpr ::std::size_t kField_BindContainerFlagNames = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D5B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D58F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphResultPredicate_TypeDefinitionIndex = 22683u;
#pragma pack(push, 1)
class PhotoGraphResultPredicate : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::Client::TextID PredicateName; // 0x10
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPredicateSuccess; // 0x28
    ::Il2CppArray<::System::String*>* BindContainerFlagNames; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHRESULTPREDICATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHRESULTPREDICATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphResultPredicate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphResultPredicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHRESULTPREDICATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphResultPredicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHRESULTPREDICATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphResultPredicate) == 0x38, "PhotoGraphResultPredicate size mismatch");
static_assert(offsetof(PhotoGraphResultPredicate, PredicateName) == 0x10, "PhotoGraphResultPredicate.PredicateName offset mismatch");
static_assert(offsetof(PhotoGraphResultPredicate, Predicate) == 0x20, "PhotoGraphResultPredicate.Predicate offset mismatch");
static_assert(offsetof(PhotoGraphResultPredicate, OnPredicateSuccess) == 0x28, "PhotoGraphResultPredicate.OnPredicateSuccess offset mismatch");
static_assert(offsetof(PhotoGraphResultPredicate, BindContainerFlagNames) == 0x30, "PhotoGraphResultPredicate.BindContainerFlagNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
