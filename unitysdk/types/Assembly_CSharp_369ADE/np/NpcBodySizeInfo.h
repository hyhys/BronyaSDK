#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define RPG_CLIENT_NPCBODYSIZEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE28EB0)
#define RPG_CLIENT_NPCBODYSIZEINFO_KEPMMNCIGDK_OFFSET UNITYSDK_OFFSET(0xEE28D20)

namespace RPG::Client {
namespace offsets {
struct NpcBodySizeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62469u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodySize = 0x10u;
    static constexpr ::std::size_t kField_ColliderInfo = 0x18u;
    static constexpr ::std::size_t kField_AttachPoints = 0x20u;
    static constexpr ::std::size_t kField_BodySizeComment = 0x28u;
    static constexpr ::std::size_t kField_AnimationPath = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_MoveCurve00 = 0x40u;
    static constexpr ::std::size_t kField_MoveCurve01 = 0x48u;
    static constexpr ::std::size_t kField_UpStairLerpRaito = 0x50u;
    static constexpr ::std::size_t kField_DownStairLerpRatio = 0x54u;
    static constexpr ::std::size_t kField_NameBoardOffsetY = 0x58u;
    static constexpr ::std::size_t kField_CapsuleOcclusionPreset = 0x60u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x68u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x70u;
    static constexpr ::std::size_t kField_WalkStyleCount = 0x78u;
    static constexpr ::std::size_t kField_WalkStyleWeights = 0x80u;
    static constexpr ::std::size_t kField__sumWeight = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE28EB0u;
    static constexpr ::std::uintptr_t kRva_KEPMMNCIGDK = 0xEE28D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcBodySizeInfo_TypeDefinitionIndex = 62469u;
#pragma pack(push, 1)
class NpcBodySizeInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::NPCBodySize BodySize; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::AssemNPCColliderInfo* ColliderInfo; // 0x18
    ::Il2CppArray<::RPG::Client::AssemblyNPCAttachPointInfo*>* AttachPoints; // 0x20
    ::System::String* BodySizeComment; // 0x28
    ::System::String* AnimationPath; // 0x30
    ::System::Single Scale; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* MoveCurve00; // 0x40
    ::UnityEngine::AnimationCurve* MoveCurve01; // 0x48
    ::System::Single UpStairLerpRaito; // 0x50
    ::System::Single DownStairLerpRatio; // 0x54
    ::System::Single NameBoardOffsetY; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::GameObject* CapsuleOcclusionPreset; // 0x60
    ::System::String* FreeStyleCharacterID; // 0x68
    ::System::String* FreeStyleCharacterConfigPath; // 0x70
    ::System::Int32 WalkStyleCount; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppArray<::System::Single>* WalkStyleWeights; // 0x80
    ::System::Single _sumWeight; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE28EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCBODYSIZEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCBODYSIZEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPMMNCIGDK = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_KEPMMNCIGDK { static constexpr ::std::uintptr_t rva = 0xEE28D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNCIGDK"; using Fn = Fn_KEPMMNCIGDK; };
    ::System::Int32 KEPMMNCIGDK(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCBODYSIZEINFO_KEPMMNCIGDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCBODYSIZEINFO_KEPMMNCIGDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcBodySizeInfo) == 0x90, "NpcBodySizeInfo size mismatch");
static_assert(offsetof(NpcBodySizeInfo, BodySize) == 0x10, "NpcBodySizeInfo.BodySize offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, ColliderInfo) == 0x18, "NpcBodySizeInfo.ColliderInfo offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, AttachPoints) == 0x20, "NpcBodySizeInfo.AttachPoints offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, BodySizeComment) == 0x28, "NpcBodySizeInfo.BodySizeComment offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, AnimationPath) == 0x30, "NpcBodySizeInfo.AnimationPath offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, Scale) == 0x38, "NpcBodySizeInfo.Scale offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, MoveCurve00) == 0x40, "NpcBodySizeInfo.MoveCurve00 offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, MoveCurve01) == 0x48, "NpcBodySizeInfo.MoveCurve01 offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, UpStairLerpRaito) == 0x50, "NpcBodySizeInfo.UpStairLerpRaito offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, DownStairLerpRatio) == 0x54, "NpcBodySizeInfo.DownStairLerpRatio offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, NameBoardOffsetY) == 0x58, "NpcBodySizeInfo.NameBoardOffsetY offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, CapsuleOcclusionPreset) == 0x60, "NpcBodySizeInfo.CapsuleOcclusionPreset offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, FreeStyleCharacterID) == 0x68, "NpcBodySizeInfo.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, FreeStyleCharacterConfigPath) == 0x70, "NpcBodySizeInfo.FreeStyleCharacterConfigPath offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, WalkStyleCount) == 0x78, "NpcBodySizeInfo.WalkStyleCount offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, WalkStyleWeights) == 0x80, "NpcBodySizeInfo.WalkStyleWeights offset mismatch");
static_assert(offsetof(NpcBodySizeInfo, _sumWeight) == 0x88, "NpcBodySizeInfo._sumWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
