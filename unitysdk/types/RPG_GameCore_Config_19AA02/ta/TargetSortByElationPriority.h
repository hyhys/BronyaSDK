#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC96F0)
#define RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC96A0)
#define RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCC9700)
#define RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCC98A0)
#define RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCC98F0)

namespace RPG::GameCore {
namespace offsets {
struct TargetSortByElationPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25104u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HighestFirst = 0x10u;
    static constexpr ::std::size_t kField_FilterByElationTimeTag = 0x11u;
    static constexpr ::std::size_t kField_MapSpecialPriority = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC96F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC96A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCC9700u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCC98A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCC98F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetSortByElationPriority_TypeDefinitionIndex = 25104u;
#pragma pack(push, 1)
class TargetSortByElationPriority : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::System::Boolean HighestFirst; // 0x10
    ::System::Boolean FilterByElationTimeTag; // 0x11
    ::System::Boolean MapSpecialPriority; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByElationPriority**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByElationPriority** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByElationPriority**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByElationPriority*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCC9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByElationPriority* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByElationPriority*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByElationPriority**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCC98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByElationPriority** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByElationPriority**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByElationPriority*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCC98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByElationPriority* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByElationPriority*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYELATIONPRIORITY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetSortByElationPriority) == 0x18, "TargetSortByElationPriority size mismatch");
static_assert(offsetof(TargetSortByElationPriority, HighestFirst) == 0x10, "TargetSortByElationPriority.HighestFirst offset mismatch");
static_assert(offsetof(TargetSortByElationPriority, FilterByElationTimeTag) == 0x11, "TargetSortByElationPriority.FilterByElationTimeTag offset mismatch");
static_assert(offsetof(TargetSortByElationPriority, MapSpecialPriority) == 0x12, "TargetSortByElationPriority.MapSpecialPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
