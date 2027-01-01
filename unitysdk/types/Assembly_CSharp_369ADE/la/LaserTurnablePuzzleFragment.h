#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF12EC80)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_INITFRAGMENT_OFFSET UNITYSDK_OFFSET(0xF12ED00)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_ISFRAGMENTMATCH_OFFSET UNITYSDK_OFFSET(0xF12F020)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_SETFRAGMENTCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF12F3F0)
#define RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_GETOUTPUTLASER_OFFSET UNITYSDK_OFFSET(0xF12F760)

namespace RPG::Client::Prop {
namespace offsets {
struct LaserTurnablePuzzleFragment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83306u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompleteTriggerCustomString = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_InputObjs = 0x28u;
    static constexpr ::std::size_t kField_OutputObjs = 0x30u;
    static constexpr ::std::size_t kField_KDDCFJMGFIA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF12EC80u;
    static constexpr ::std::uintptr_t kRva_InitFragment = 0xF12ED00u;
    static constexpr ::std::uintptr_t kRva_IsFragmentMatch = 0xF12F020u;
    static constexpr ::std::uintptr_t kRva_SetFragmentComplete = 0xF12F3F0u;
    static constexpr ::std::uintptr_t kRva_GetOutputLaser = 0xF12F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LaserTurnablePuzzleFragment_TypeDefinitionIndex = 83306u;
#pragma pack(push, 1)
class LaserTurnablePuzzleFragment : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* CompleteTriggerCustomString; // 0x18
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x20
    ::Il2CppList<::RPG::Client::Prop::LaserTurnablePuzzleInputObj*>* InputObjs; // 0x28
    ::Il2CppList<::RPG::Client::Prop::LaserTurnablePuzzleOutputObj*>* OutputObjs; // 0x30
    ::System::Boolean KDDCFJMGFIA; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF12EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitFragment = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LaserTurnablePuzzleRing*, const ::MethodInfo*);
    struct Hook_InitFragment { static constexpr ::std::uintptr_t rva = 0xF12ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFragment"; using Fn = Fn_InitFragment; };
    ::System::Void InitFragment(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::LaserTurnablePuzzleRing* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_INITFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LaserTurnablePuzzleRing*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_INITFRAGMENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsFragmentMatch = ::System::Boolean (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsFragmentMatch { static constexpr ::std::uintptr_t rva = 0xF12F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFragmentMatch"; using Fn = Fn_IsFragmentMatch; };
    ::System::Boolean IsFragmentMatch(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_ISFRAGMENTMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_ISFRAGMENTMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFragmentComplete = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetFragmentComplete { static constexpr ::std::uintptr_t rva = 0xF12F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFragmentComplete"; using Fn = Fn_SetFragmentComplete; };
    ::System::Void SetFragmentComplete(::System::Boolean a1, ::System::Int32 a2, ::Il2CppList<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_SETFRAGMENTCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_SETFRAGMENTCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOutputLaser = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOutputLaser { static constexpr ::std::uintptr_t rva = 0xF12F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputLaser"; using Fn = Fn_GetOutputLaser; };
    ::System::Void GetOutputLaser(::Il2CppList<::System::Int32>** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_GETOUTPUTLASER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LASERTURNABLEPUZZLEFRAGMENT_GETOUTPUTLASER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LaserTurnablePuzzleFragment) == 0x40, "LaserTurnablePuzzleFragment size mismatch");
static_assert(offsetof(LaserTurnablePuzzleFragment, CompleteTriggerCustomString) == 0x18, "LaserTurnablePuzzleFragment.CompleteTriggerCustomString offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleFragment, CFKHNPGEAJA) == 0x20, "LaserTurnablePuzzleFragment.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleFragment, InputObjs) == 0x28, "LaserTurnablePuzzleFragment.InputObjs offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleFragment, OutputObjs) == 0x30, "LaserTurnablePuzzleFragment.OutputObjs offset mismatch");
static_assert(offsetof(LaserTurnablePuzzleFragment, KDDCFJMGFIA) == 0x38, "LaserTurnablePuzzleFragment.KDDCFJMGFIA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
