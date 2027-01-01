#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_RENDERTESTJSON_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA78160)
#define RPG_GAMECORE_RENDERTESTJSON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA77F70)

namespace RPG::GameCore {
namespace offsets {
struct RenderTestJson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25510u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Stage = 0x18u;
    static constexpr ::std::size_t kField_CameraPosition = 0x20u;
    static constexpr ::std::size_t kField_CameraForward = 0x2Cu;
    static constexpr ::std::size_t kField_Character = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA78160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA77F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderTestJson_TypeDefinitionIndex = 25510u;
#pragma pack(push, 1)
class RenderTestJson : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::RenderTestItemJson* Stage; // 0x18
    ::RPG::MVector3 CameraPosition; // 0x20
    ::RPG::MVector3 CameraForward; // 0x2C
    ::Il2CppArray<::RPG::GameCore::RenderTestItemJson*>* Character; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA78160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RENDERTESTJSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RENDERTESTJSON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RenderTestJson**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA77F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RenderTestJson** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RENDERTESTJSON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RenderTestJson**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RENDERTESTJSON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderTestJson) == 0x40, "RenderTestJson size mismatch");
static_assert(offsetof(RenderTestJson, Name) == 0x10, "RenderTestJson.Name offset mismatch");
static_assert(offsetof(RenderTestJson, Stage) == 0x18, "RenderTestJson.Stage offset mismatch");
static_assert(offsetof(RenderTestJson, CameraPosition) == 0x20, "RenderTestJson.CameraPosition offset mismatch");
static_assert(offsetof(RenderTestJson, CameraForward) == 0x2C, "RenderTestJson.CameraForward offset mismatch");
static_assert(offsetof(RenderTestJson, Character) == 0x38, "RenderTestJson.Character offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
