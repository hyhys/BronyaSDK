#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanPuzzleBoard.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1F20D0)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF1F0D00)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_JPGMDHIEFFB_OFFSET UNITYSDK_OFFSET(0xF1F1F80)
#define RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF1F2070)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83530u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridHeight = 0x130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1F20D0u;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF1F0D00u;
    static constexpr int kSlot_InitItems = 20;
    static constexpr ::std::uintptr_t kRva_JPGMDHIEFFB = 0xF1F1F80u;
    static constexpr int kSlot_JPGMDHIEFFB = 22;
    static constexpr ::std::uintptr_t kRva_Update = 0xF1F2070u;
    static constexpr int kSlot_Update = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelPuzzleBoard_TypeDefinitionIndex = 83530u;
#pragma pack(push, 1)
class WaterLevelPuzzleBoard : public ::RPG::Client::Prop::BoxmanPuzzleBoard {
public:
    ::System::Single GridHeight; // 0x130
    ::std::uint8_t _tail_pad_0x134[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1F20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF1F0D00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_JPGMDHIEFFB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JPGMDHIEFFB { static constexpr ::std::uintptr_t rva = 0xF1F1F80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "JPGMDHIEFFB"; using Fn = Fn_JPGMDHIEFFB; };
    ::System::Boolean JPGMDHIEFFB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_JPGMDHIEFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_JPGMDHIEFFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JPGMDHIEFFB(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF1F2070u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelPuzzleBoard) == 0x138, "WaterLevelPuzzleBoard size mismatch");
static_assert(offsetof(WaterLevelPuzzleBoard, GridHeight) == 0x130, "WaterLevelPuzzleBoard.GridHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
