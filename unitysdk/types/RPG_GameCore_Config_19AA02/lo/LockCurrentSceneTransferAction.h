#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DD7E0)
#define RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DD7B0)
#define RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DD7F0)

namespace RPG::GameCore {
namespace offsets {
struct LockCurrentSceneTransferAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x1Cu;
    static constexpr ::std::size_t kField_Enable = 0x20u;
    static constexpr ::std::size_t kField_ToastTextString = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DD7E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DD7B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DD7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockCurrentSceneTransferAction_TypeDefinitionIndex = 22711u;
#pragma pack(push, 1)
class LockCurrentSceneTransferAction : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 PlaneID; // 0x18
    ::System::UInt32 FloorID; // 0x1C
    ::System::Boolean Enable; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* ToastTextString; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCurrentSceneTransferAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockCurrentSceneTransferAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCurrentSceneTransferAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCurrentSceneTransferAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockCurrentSceneTransferAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockCurrentSceneTransferAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKCURRENTSCENETRANSFERACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockCurrentSceneTransferAction) == 0x30, "LockCurrentSceneTransferAction size mismatch");
static_assert(offsetof(LockCurrentSceneTransferAction, PlaneID) == 0x18, "LockCurrentSceneTransferAction.PlaneID offset mismatch");
static_assert(offsetof(LockCurrentSceneTransferAction, FloorID) == 0x1C, "LockCurrentSceneTransferAction.FloorID offset mismatch");
static_assert(offsetof(LockCurrentSceneTransferAction, Enable) == 0x20, "LockCurrentSceneTransferAction.Enable offset mismatch");
static_assert(offsetof(LockCurrentSceneTransferAction, ToastTextString) == 0x28, "LockCurrentSceneTransferAction.ToastTextString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
