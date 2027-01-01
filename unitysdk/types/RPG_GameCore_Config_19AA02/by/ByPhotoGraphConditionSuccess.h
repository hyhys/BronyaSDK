#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5F0010)
#define RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5EFFE0)
#define RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5F0020)
#define RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5F01E0)
#define RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5F0210)

namespace RPG::GameCore {
namespace offsets {
struct ByPhotoGraphConditionSuccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22669u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhotoGraphName = 0x20u;
    static constexpr ::std::size_t kField_CustomEvent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5F0010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5EFFE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5F0020u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5F01E0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5F0210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByPhotoGraphConditionSuccess_TypeDefinitionIndex = 22669u;
#pragma pack(push, 1)
class ByPhotoGraphConditionSuccess : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* PhotoGraphName; // 0x20
    ::System::String* CustomEvent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5F0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByPhotoGraphConditionSuccess**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5EFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByPhotoGraphConditionSuccess** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByPhotoGraphConditionSuccess**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByPhotoGraphConditionSuccess*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5F0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByPhotoGraphConditionSuccess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByPhotoGraphConditionSuccess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByPhotoGraphConditionSuccess**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5F01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByPhotoGraphConditionSuccess** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByPhotoGraphConditionSuccess**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByPhotoGraphConditionSuccess*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5F0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByPhotoGraphConditionSuccess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByPhotoGraphConditionSuccess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYPHOTOGRAPHCONDITIONSUCCESS_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByPhotoGraphConditionSuccess) == 0x30, "ByPhotoGraphConditionSuccess size mismatch");
static_assert(offsetof(ByPhotoGraphConditionSuccess, PhotoGraphName) == 0x20, "ByPhotoGraphConditionSuccess.PhotoGraphName offset mismatch");
static_assert(offsetof(ByPhotoGraphConditionSuccess, CustomEvent) == 0x28, "ByPhotoGraphConditionSuccess.CustomEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
