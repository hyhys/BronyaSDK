#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD8F610)
#define RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xFD8E9D0)
#define RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_LGANALGCCAO_OFFSET UNITYSDK_OFFSET(0xFD8F010)
#define RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_CIPPNKDIIJE_OFFSET UNITYSDK_OFFSET(0xFD8F160)
#define RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_KJFOLKPAOHG_OFFSET UNITYSDK_OFFSET(0xFD8F480)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeBloomMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_m_FirstFrame = 0x18u;
    static constexpr ::std::size_t kField_m_OriginData = 0x20u;
    static constexpr ::std::size_t kField_m_FaceMatIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD8F610u;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0xFD8E9D0u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_LGANALGCCAO = 0xFD8F010u;
    static constexpr ::std::uintptr_t kRva_CIPPNKDIIJE = 0xFD8F160u;
    static constexpr ::std::uintptr_t kRva_KJFOLKPAOHG = 0xFD8F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeBloomMixer_TypeDefinitionIndex = 50001u;
#pragma pack(push, 1)
class EmoEyeBloomMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::UnityEngine::SkinnedMeshRenderer* Renderer; // 0x10
    ::System::Boolean m_FirstFrame; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPGTools::Timeline::EyeBloomData* m_OriginData; // 0x20
    ::System::Int32 m_FaceMatIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD8F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0xFD8E9D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_LGANALGCCAO = ::System::Int32 (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_LGANALGCCAO { static constexpr ::std::uintptr_t rva = 0xFD8F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGANALGCCAO"; using Fn = Fn_LGANALGCCAO; };
    ::System::Int32 LGANALGCCAO(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_LGANALGCCAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_LGANALGCCAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIPPNKDIIJE = ::System::Void (*)(void*, ::RPGTools::Timeline::EyeBloomData*, const ::MethodInfo*);
    struct Hook_CIPPNKDIIJE { static constexpr ::std::uintptr_t rva = 0xFD8F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPPNKDIIJE"; using Fn = Fn_CIPPNKDIIJE; };
    ::System::Void CIPPNKDIIJE(::RPGTools::Timeline::EyeBloomData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_CIPPNKDIIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EyeBloomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_CIPPNKDIIJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJFOLKPAOHG = ::System::Void (*)(void*, ::RPG::Client::RendererMaterialCache*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJFOLKPAOHG { static constexpr ::std::uintptr_t rva = 0xFD8F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJFOLKPAOHG"; using Fn = Fn_KJFOLKPAOHG; };
    ::System::Void KJFOLKPAOHG(::RPG::Client::RendererMaterialCache* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_KJFOLKPAOHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RendererMaterialCache*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYEBLOOMMIXER_KJFOLKPAOHG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeBloomMixer) == 0x30, "EmoEyeBloomMixer size mismatch");
static_assert(offsetof(EmoEyeBloomMixer, Renderer) == 0x10, "EmoEyeBloomMixer.Renderer offset mismatch");
static_assert(offsetof(EmoEyeBloomMixer, m_FirstFrame) == 0x18, "EmoEyeBloomMixer.m_FirstFrame offset mismatch");
static_assert(offsetof(EmoEyeBloomMixer, m_OriginData) == 0x20, "EmoEyeBloomMixer.m_OriginData offset mismatch");
static_assert(offsetof(EmoEyeBloomMixer, m_FaceMatIndex) == 0x28, "EmoEyeBloomMixer.m_FaceMatIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
