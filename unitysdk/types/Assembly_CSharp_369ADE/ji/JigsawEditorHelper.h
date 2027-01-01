#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JigsawEditorHelper__JigsawPoseType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_JIGSAWEDITORHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xE768990)

namespace RPG::Client {
namespace offsets {
struct JigsawEditorHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71653u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PoseType = 0x18u;
    static constexpr ::std::size_t kField_PuzzleBoard = 0x20u;
    static constexpr ::std::size_t kField_PicturePath = 0x28u;
    static constexpr ::std::size_t kField_Picture = 0x30u;
    static constexpr ::std::size_t kField_BackgroundPicture = 0x38u;
    static constexpr ::std::size_t kField_AutoMaskForTreasureBox = 0x40u;
    static constexpr ::std::size_t kField_SaveOriginalPicToDisk = 0x41u;
    static constexpr ::std::size_t kField_OriginalPicSavePath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE768990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawEditorHelper_TypeDefinitionIndex = 71653u;
#pragma pack(push, 1)
class JigsawEditorHelper : public ::UnityEngine::MonoBehaviour {
public:
    using JigsawPoseType = ::RPG::Client::JigsawEditorHelper__JigsawPoseType;
    ::RPG::Client::JigsawEditorHelper__JigsawPoseType PoseType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GameObject* PuzzleBoard; // 0x20
    ::System::String* PicturePath; // 0x28
    ::UnityEngine::Texture2D* Picture; // 0x30
    ::UnityEngine::Texture2D* BackgroundPicture; // 0x38
    ::System::Boolean AutoMaskForTreasureBox; // 0x40
    ::System::Boolean SaveOriginalPicToDisk; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::System::String* OriginalPicSavePath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE768990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_JIGSAWEDITORHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_JIGSAWEDITORHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawEditorHelper) == 0x50, "JigsawEditorHelper size mismatch");
static_assert(offsetof(JigsawEditorHelper, PoseType) == 0x18, "JigsawEditorHelper.PoseType offset mismatch");
static_assert(offsetof(JigsawEditorHelper, PuzzleBoard) == 0x20, "JigsawEditorHelper.PuzzleBoard offset mismatch");
static_assert(offsetof(JigsawEditorHelper, PicturePath) == 0x28, "JigsawEditorHelper.PicturePath offset mismatch");
static_assert(offsetof(JigsawEditorHelper, Picture) == 0x30, "JigsawEditorHelper.Picture offset mismatch");
static_assert(offsetof(JigsawEditorHelper, BackgroundPicture) == 0x38, "JigsawEditorHelper.BackgroundPicture offset mismatch");
static_assert(offsetof(JigsawEditorHelper, AutoMaskForTreasureBox) == 0x40, "JigsawEditorHelper.AutoMaskForTreasureBox offset mismatch");
static_assert(offsetof(JigsawEditorHelper, SaveOriginalPicToDisk) == 0x41, "JigsawEditorHelper.SaveOriginalPicToDisk offset mismatch");
static_assert(offsetof(JigsawEditorHelper, OriginalPicSavePath) == 0x48, "JigsawEditorHelper.OriginalPicSavePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
