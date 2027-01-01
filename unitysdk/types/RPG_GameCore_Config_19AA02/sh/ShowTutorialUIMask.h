#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWTUTORIALUIMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC40B00)
#define RPG_GAMECORE_SHOWTUTORIALUIMASK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC40AC0)
#define RPG_GAMECORE_SHOWTUTORIALUIMASK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC40B10)

namespace RPG::GameCore {
namespace offsets {
struct ShowTutorialUIMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25453u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_NodeID = 0x20u;
    static constexpr ::std::size_t kField_Show = 0x28u;
    static constexpr ::std::size_t kField_Is3DObject = 0x29u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::size_t kField_OffsetX = 0x30u;
    static constexpr ::std::size_t kField_OffsetY = 0x34u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_PCGuide = 0x40u;
    static constexpr ::std::size_t kField_AnimConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC40B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC40AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC40B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowTutorialUIMask_TypeDefinitionIndex = 25453u;
#pragma pack(push, 1)
class ShowTutorialUIMask : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Path; // 0x18
    ::System::String* NodeID; // 0x20
    ::System::Boolean Show; // 0x28
    ::System::Boolean Is3DObject; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 Type; // 0x2C
    ::System::Single OffsetX; // 0x30
    ::System::Single OffsetY; // 0x34
    ::System::Single Scale; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::GuidePC* PCGuide; // 0x40
    ::RPG::GameCore::TutorialAnimConfig* AnimConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC40B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALUIMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALUIMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialUIMask**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC40AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialUIMask** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALUIMASK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialUIMask**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALUIMASK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialUIMask*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC40B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialUIMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALUIMASK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialUIMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALUIMASK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowTutorialUIMask) == 0x50, "ShowTutorialUIMask size mismatch");
static_assert(offsetof(ShowTutorialUIMask, Path) == 0x18, "ShowTutorialUIMask.Path offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, NodeID) == 0x20, "ShowTutorialUIMask.NodeID offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, Show) == 0x28, "ShowTutorialUIMask.Show offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, Is3DObject) == 0x29, "ShowTutorialUIMask.Is3DObject offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, Type) == 0x2C, "ShowTutorialUIMask.Type offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, OffsetX) == 0x30, "ShowTutorialUIMask.OffsetX offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, OffsetY) == 0x34, "ShowTutorialUIMask.OffsetY offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, Scale) == 0x38, "ShowTutorialUIMask.Scale offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, PCGuide) == 0x40, "ShowTutorialUIMask.PCGuide offset mismatch");
static_assert(offsetof(ShowTutorialUIMask, AnimConfig) == 0x48, "ShowTutorialUIMask.AnimConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
