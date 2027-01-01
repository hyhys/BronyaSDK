#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9554E0)
#define RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9554A0)
#define RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9554F0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyAiVisionExcludeTagRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22783u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_VisionID = 0x20u;
    static constexpr ::std::size_t kField_IsAdd = 0x28u;
    static constexpr ::std::size_t kField_ModifyTag = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9554E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9554A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9554F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyAiVisionExcludeTagRuntime_TypeDefinitionIndex = 22783u;
#pragma pack(push, 1)
class ModifyAiVisionExcludeTagRuntime : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::String* VisionID; // 0x20
    ::System::Boolean IsAdd; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::EntityTag>* ModifyTag; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9554E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9554A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9554F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyAiVisionExcludeTagRuntime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYAIVISIONEXCLUDETAGRUNTIME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyAiVisionExcludeTagRuntime) == 0x38, "ModifyAiVisionExcludeTagRuntime size mismatch");
static_assert(offsetof(ModifyAiVisionExcludeTagRuntime, Target) == 0x18, "ModifyAiVisionExcludeTagRuntime.Target offset mismatch");
static_assert(offsetof(ModifyAiVisionExcludeTagRuntime, VisionID) == 0x20, "ModifyAiVisionExcludeTagRuntime.VisionID offset mismatch");
static_assert(offsetof(ModifyAiVisionExcludeTagRuntime, IsAdd) == 0x28, "ModifyAiVisionExcludeTagRuntime.IsAdd offset mismatch");
static_assert(offsetof(ModifyAiVisionExcludeTagRuntime, ModifyTag) == 0x30, "ModifyAiVisionExcludeTagRuntime.ModifyTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
