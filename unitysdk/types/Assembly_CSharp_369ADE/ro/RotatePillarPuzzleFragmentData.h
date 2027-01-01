#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEFRAGMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B2860)

namespace RPG::Client::Prop {
namespace offsets {
struct RotatePillarPuzzleFragmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83481u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_RotateDegree = 0x18u;
    static constexpr ::std::size_t kField_RotateSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_InitDegree = 0x20u;
    static constexpr ::std::size_t kField_CompleteDegree = 0x24u;
    static constexpr ::std::size_t kField_CompleteTriggerCustomString = 0x28u;
    static constexpr ::std::size_t kField_ChildFragment = 0x30u;
    static constexpr ::std::size_t kField_FollowDelay = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B2860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatePillarPuzzleFragmentData_TypeDefinitionIndex = 83481u;
#pragma pack(push, 1)
class RotatePillarPuzzleFragmentData : public ::Il2CppObject {
public:
    ::System::String* UniqueName; // 0x10
    ::System::Int32 RotateDegree; // 0x18
    ::System::Single RotateSpeed; // 0x1C
    ::System::Int32 InitDegree; // 0x20
    ::System::Int32 CompleteDegree; // 0x24
    ::System::String* CompleteTriggerCustomString; // 0x28
    ::Il2CppList<::System::String*>* ChildFragment; // 0x30
    ::System::Single FollowDelay; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEFRAGMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEFRAGMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatePillarPuzzleFragmentData) == 0x40, "RotatePillarPuzzleFragmentData size mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, UniqueName) == 0x10, "RotatePillarPuzzleFragmentData.UniqueName offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, RotateDegree) == 0x18, "RotatePillarPuzzleFragmentData.RotateDegree offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, RotateSpeed) == 0x1C, "RotatePillarPuzzleFragmentData.RotateSpeed offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, InitDegree) == 0x20, "RotatePillarPuzzleFragmentData.InitDegree offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, CompleteDegree) == 0x24, "RotatePillarPuzzleFragmentData.CompleteDegree offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, CompleteTriggerCustomString) == 0x28, "RotatePillarPuzzleFragmentData.CompleteTriggerCustomString offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, ChildFragment) == 0x30, "RotatePillarPuzzleFragmentData.ChildFragment offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentData, FollowDelay) == 0x38, "RotatePillarPuzzleFragmentData.FollowDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
