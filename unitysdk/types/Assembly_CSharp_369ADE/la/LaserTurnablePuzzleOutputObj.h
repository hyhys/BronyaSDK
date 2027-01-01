#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEOUTPUTOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF12F950)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEOUTPUTOBJ_SETLASERVISIBLE_OFFSET UNITYSDK_OFFSET(0xF12F5A0)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleOutputObj_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83308u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaserObj = 0x18u;
    static constexpr ::std::size_t kField_InitDegree = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF12F950u;
    static constexpr ::std::uintptr_t kRva_SetLaserVisible = 0xF12F5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleOutputObj_TypeDefinitionIndex = 83308u;
#pragma pack(push, 1)
class LaserTurnablePuzzleOutputObj : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* LaserObj; // 0x18
    ::System::Int32 InitDegree; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF12F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEOUTPUTOBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEOUTPUTOBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLaserVisible = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetLaserVisible { static constexpr ::std::uintptr_t rva = 0xF12F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLaserVisible"; using Fn = Fn_SetLaserVisible; };
    ::System::Void SetLaserVisible(::System::Boolean a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEOUTPUTOBJ_SETLASERVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEOUTPUTOBJ_SETLASERVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleOutputObj) == 0x28, "LaserTurnablePuzzleOutputObj size mismatch");
static_assert(offsetof(LaserTurnablePuzzleOutputObj, LaserObj) == 0x18, "LaserTurnablePuzzleOutputObj.LaserObj offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleOutputObj, InitDegree) == 0x20, "LaserTurnablePuzzleOutputObj.InitDegree offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
