#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63B770)
#define RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63B740)
#define RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63B780)

namespace RPG::GameCore {
namespace offsets {
struct CheckLastPhotoGraphResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22657u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LastResultContainer = 0x18u;
    static constexpr ::std::size_t kField_OnSuccess = 0x20u;
    static constexpr ::std::size_t kField_OnFail = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63B770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63B740u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63B780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckLastPhotoGraphResult_TypeDefinitionIndex = 22657u;
#pragma pack(push, 1)
class CheckLastPhotoGraphResult : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PhotoGraphResultContainer* LastResultContainer; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccess; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFail; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckLastPhotoGraphResult**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckLastPhotoGraphResult** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckLastPhotoGraphResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckLastPhotoGraphResult*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckLastPhotoGraphResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckLastPhotoGraphResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKLASTPHOTOGRAPHRESULT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckLastPhotoGraphResult) == 0x30, "CheckLastPhotoGraphResult size mismatch");
static_assert(offsetof(CheckLastPhotoGraphResult, LastResultContainer) == 0x18, "CheckLastPhotoGraphResult.LastResultContainer offset mismatch");
static_assert(offsetof(CheckLastPhotoGraphResult, OnSuccess) == 0x20, "CheckLastPhotoGraphResult.OnSuccess offset mismatch");
static_assert(offsetof(CheckLastPhotoGraphResult, OnFail) == 0x28, "CheckLastPhotoGraphResult.OnFail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
