#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmoPartType.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationClipPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationLayerMixerPlayable.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimationMixerPlayable.h"

#define OODAGDPHPJD_CTOR_OFFSET UNITYSDK_OFFSET(0xD073B70)
#define OODAGDPHPJD_ACDGPABGIFE_OFFSET UNITYSDK_OFFSET(0xD074660)
#define OODAGDPHPJD_IHEMOMLOIAO_OFFSET UNITYSDK_OFFSET(0xD074930)
#define OODAGDPHPJD_IOJMFPEDAIP_OFFSET UNITYSDK_OFFSET(0xD074A20)
#define OODAGDPHPJD_KDCPINKDNFK_OFFSET UNITYSDK_OFFSET(0xD074C50)
#define OODAGDPHPJD_OFCFJCBHKNB_OFFSET UNITYSDK_OFFSET(0xD074EF0)
#define OODAGDPHPJD_KCDBAJEGGKB_OFFSET UNITYSDK_OFFSET(0xD075000)
#define OODAGDPHPJD_APEMGFKKGLH_OFFSET UNITYSDK_OFFSET(0xD075130)

namespace offsets {
struct OODAGDPHPJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76919u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMEBFEIFHDP = 0x10u;
    static constexpr ::std::size_t kField_IKJNGHGBJMF = 0x18u;
    static constexpr ::std::size_t kField_KPOANKMDBBG = 0x20u;
    static constexpr ::std::size_t kField_NOJMBAFCOIM = 0x28u;
    static constexpr ::std::size_t kField_GCOKHMNKEDL = 0x30u;
    static constexpr ::std::size_t kField_BODFBDCLJCN = 0x38u;
    static constexpr ::std::size_t kField_DFFBFLPEKMC = 0x48u;
    static constexpr ::std::size_t kField_OBNLCGIIDLI = 0x58u;
    static constexpr ::std::size_t kField_OLANIKKEMHG = 0x68u;
    static constexpr ::std::size_t kField_LCAIFIDLAGE = 0x6Cu;
    static constexpr ::std::size_t kField_GPCEEDBJLIN = 0x6Du;
    static constexpr ::std::size_t kField_MDDFEPCEPKE = 0x70u;
    static constexpr ::std::size_t kField_GMAHPJNGHOK = 0x80u;
    static constexpr ::std::size_t kField_PGBAENDHGDA = 0x90u;
    static constexpr ::std::size_t kField_GIJGMGGJEHJ = 0xA0u;
    static constexpr ::std::uint32_t kStatic_NBDNJGMLKIG = 0x15E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD073B70u;
    static constexpr ::std::uintptr_t kRva_ACDGPABGIFE = 0xD074660u;
    static constexpr ::std::uintptr_t kRva_IHEMOMLOIAO = 0xD074930u;
    static constexpr ::std::uintptr_t kRva_IOJMFPEDAIP = 0xD074A20u;
    static constexpr ::std::uintptr_t kRva_KDCPINKDNFK = 0xD074C50u;
    static constexpr ::std::uintptr_t kRva_OFCFJCBHKNB = 0xD074EF0u;
    static constexpr ::std::uintptr_t kRva_KCDBAJEGGKB = 0xD075000u;
    static constexpr ::std::uintptr_t kRva_APEMGFKKGLH = 0xD075130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OODAGDPHPJD_TypeDefinitionIndex = 76919u;
#pragma pack(push, 1)
class OODAGDPHPJD : public ::Il2CppObject {
public:
    ::CMIJJCMEOHI* OMEBFEIFHDP; // 0x10
    ::RPG::Client::MonoEmoPlayableGraph* IKJNGHGBJMF; // 0x18
    ::CMIJJCMEOHI* KPOANKMDBBG; // 0x20
    ::CMIJJCMEOHI* NOJMBAFCOIM; // 0x28
    ::CMIJJCMEOHI* GCOKHMNKEDL; // 0x30
    ::UnityEngine::Animations::AnimationClipPlayable BODFBDCLJCN; // 0x38
    ::UnityEngine::Animations::AnimationMixerPlayable DFFBFLPEKMC; // 0x48
    ::UnityEngine::Animations::AnimationMixerPlayable OBNLCGIIDLI; // 0x58
    ::RPG::Client::Emotion::EmoPartType OLANIKKEMHG; // 0x68
    ::System::Boolean LCAIFIDLAGE; // 0x6C
    ::System::Boolean GPCEEDBJLIN; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::UnityEngine::Animations::AnimationLayerMixerPlayable MDDFEPCEPKE; // 0x70
    ::UnityEngine::Animations::AnimationClipPlayable GMAHPJNGHOK; // 0x80
    ::UnityEngine::Animations::AnimationMixerPlayable PGBAENDHGDA; // 0x90
    ::UnityEngine::Animations::AnimationMixerPlayable GIJGMGGJEHJ; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NBDNJGMLKIG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OODAGDPHPJD_TypeDefinitionIndex, 0x15E60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::RPG::Client::Emotion::EmoPartType, ::RPG::Client::MonoEmoPlayableGraph*, ::UnityEngine::AvatarMask*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD073B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Playables::PlayableGraph* a1, ::RPG::Client::Emotion::EmoPartType a2, ::RPG::Client::MonoEmoPlayableGraph* a3, ::UnityEngine::AvatarMask* a4, ::UnityEngine::AnimationClip* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::RPG::Client::Emotion::EmoPartType, ::RPG::Client::MonoEmoPlayableGraph*, ::UnityEngine::AvatarMask*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ACDGPABGIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDGPABGIFE { static constexpr ::std::uintptr_t rva = 0xD074660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDGPABGIFE"; using Fn = Fn_ACDGPABGIFE; };
    ::System::Void ACDGPABGIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_ACDGPABGIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_ACDGPABGIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEMOMLOIAO = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::Il2CppList<::GJEKJAJDBFF>*, ::Il2CppList<::GJEKJAJDBFF>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IHEMOMLOIAO { static constexpr ::std::uintptr_t rva = 0xD074930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEMOMLOIAO"; using Fn = Fn_IHEMOMLOIAO; };
    ::System::Void IHEMOMLOIAO(::UnityEngine::Playables::PlayableGraph* a1, ::Il2CppList<::GJEKJAJDBFF>* a2, ::Il2CppList<::GJEKJAJDBFF>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_IHEMOMLOIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::Il2CppList<::GJEKJAJDBFF>*, ::Il2CppList<::GJEKJAJDBFF>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_IHEMOMLOIAO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IOJMFPEDAIP = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IOJMFPEDAIP { static constexpr ::std::uintptr_t rva = 0xD074A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJMFPEDAIP"; using Fn = Fn_IOJMFPEDAIP; };
    ::System::Void IOJMFPEDAIP(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::AnimationClip* a2, ::UnityEngine::AnimationClip* a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_IOJMFPEDAIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::AnimationClip*, ::UnityEngine::AnimationClip*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_IOJMFPEDAIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KDCPINKDNFK = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KDCPINKDNFK { static constexpr ::std::uintptr_t rva = 0xD074C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCPINKDNFK"; using Fn = Fn_KDCPINKDNFK; };
    ::System::Void KDCPINKDNFK(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_KDCPINKDNFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_KDCPINKDNFK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OFCFJCBHKNB = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFCFJCBHKNB { static constexpr ::std::uintptr_t rva = 0xD074EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFCFJCBHKNB"; using Fn = Fn_OFCFJCBHKNB; };
    ::System::Void OFCFJCBHKNB(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_OFCFJCBHKNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_OFCFJCBHKNB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCDBAJEGGKB = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KCDBAJEGGKB { static constexpr ::std::uintptr_t rva = 0xD075000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCDBAJEGGKB"; using Fn = Fn_KCDBAJEGGKB; };
    ::System::Void KCDBAJEGGKB(::UnityEngine::Playables::PlayableGraph* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_KCDBAJEGGKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableGraph*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_KCDBAJEGGKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_APEMGFKKGLH = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_APEMGFKKGLH { static constexpr ::std::uintptr_t rva = 0xD075130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APEMGFKKGLH"; using Fn = Fn_APEMGFKKGLH; };
    ::System::Void APEMGFKKGLH(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OODAGDPHPJD_APEMGFKKGLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OODAGDPHPJD_APEMGFKKGLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OODAGDPHPJD) == 0xB0, "OODAGDPHPJD size mismatch");
static_assert(offsetof(OODAGDPHPJD, OMEBFEIFHDP) == 0x10, "OODAGDPHPJD.OMEBFEIFHDP offset mismatch");
static_assert(offsetof(OODAGDPHPJD, IKJNGHGBJMF) == 0x18, "OODAGDPHPJD.IKJNGHGBJMF offset mismatch");
static_assert(offsetof(OODAGDPHPJD, KPOANKMDBBG) == 0x20, "OODAGDPHPJD.KPOANKMDBBG offset mismatch");
static_assert(offsetof(OODAGDPHPJD, NOJMBAFCOIM) == 0x28, "OODAGDPHPJD.NOJMBAFCOIM offset mismatch");
static_assert(offsetof(OODAGDPHPJD, GCOKHMNKEDL) == 0x30, "OODAGDPHPJD.GCOKHMNKEDL offset mismatch");
static_assert(offsetof(OODAGDPHPJD, BODFBDCLJCN) == 0x38, "OODAGDPHPJD.BODFBDCLJCN offset mismatch");
static_assert(offsetof(OODAGDPHPJD, DFFBFLPEKMC) == 0x48, "OODAGDPHPJD.DFFBFLPEKMC offset mismatch");
static_assert(offsetof(OODAGDPHPJD, OBNLCGIIDLI) == 0x58, "OODAGDPHPJD.OBNLCGIIDLI offset mismatch");
static_assert(offsetof(OODAGDPHPJD, OLANIKKEMHG) == 0x68, "OODAGDPHPJD.OLANIKKEMHG offset mismatch");
static_assert(offsetof(OODAGDPHPJD, LCAIFIDLAGE) == 0x6C, "OODAGDPHPJD.LCAIFIDLAGE offset mismatch");
static_assert(offsetof(OODAGDPHPJD, GPCEEDBJLIN) == 0x6D, "OODAGDPHPJD.GPCEEDBJLIN offset mismatch");
static_assert(offsetof(OODAGDPHPJD, MDDFEPCEPKE) == 0x70, "OODAGDPHPJD.MDDFEPCEPKE offset mismatch");
static_assert(offsetof(OODAGDPHPJD, GMAHPJNGHOK) == 0x80, "OODAGDPHPJD.GMAHPJNGHOK offset mismatch");
static_assert(offsetof(OODAGDPHPJD, PGBAENDHGDA) == 0x90, "OODAGDPHPJD.PGBAENDHGDA offset mismatch");
static_assert(offsetof(OODAGDPHPJD, GIJGMGGJEHJ) == 0xA0, "OODAGDPHPJD.GIJGMGGJEHJ offset mismatch");
UNITYSDK_DIAG_POP
