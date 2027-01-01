#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fr/FrameCaptureFadeoutType.h"

#define HDEPIHNOOHF_CTOR_OFFSET UNITYSDK_OFFSET(0x176E2620)
#define HDEPIHNOOHF_CLEAR_OFFSET UNITYSDK_OFFSET(0x176E2440)
#define HDEPIHNOOHF_CJFDCDHGDDM_OFFSET UNITYSDK_OFFSET(0x176E2570)
#define HDEPIHNOOHF_IECGFFIHLMC_OFFSET UNITYSDK_OFFSET(0x176E2510)
#define HDEPIHNOOHF_GET_CAPTURETEXTURE_OFFSET UNITYSDK_OFFSET(0x176E2600)
#define HDEPIHNOOHF_SET_CAPTURETEXTURE_OFFSET UNITYSDK_OFFSET(0x176E2610)

namespace offsets {
struct HDEPIHNOOHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76098u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKNKLKMHLBB = 0x10u;
    static constexpr ::std::size_t kField_LLEBFFLOKFK = 0x18u;
    static constexpr ::std::size_t kField_COJINAIKIID = 0x20u;
    static constexpr ::std::size_t kField_m_CaptureTexture_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_FGACGGHECGO = 0x30u;
    static constexpr ::std::size_t kField_HLMHCCCJFBA = 0x38u;
    static constexpr ::std::size_t kField_PFNGCIBCAAN = 0x3Cu;
    static constexpr ::std::size_t kField_MNEMEGANFBD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E2620u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x176E2440u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CJFDCDHGDDM = 0x176E2570u;
    static constexpr ::std::uintptr_t kRva_IECGFFIHLMC = 0x176E2510u;
    static constexpr ::std::uintptr_t kRva_get_CaptureTexture = 0x176E2600u;
    static constexpr ::std::uintptr_t kRva_set_CaptureTexture = 0x176E2610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDEPIHNOOHF_TypeDefinitionIndex = 76098u;
#pragma pack(push, 1)
class HDEPIHNOOHF : public ::Il2CppObject {
public:
    ::RPG::Client::UIValueChangeAnimation* MKNKLKMHLBB; // 0x10
    ::UnityEngine::UI::RawImage* LLEBFFLOKFK; // 0x18
    ::System::Action* COJINAIKIID; // 0x20
    ::UnityEngine::RenderTexture* m_CaptureTexture_k_u_BackingField; // 0x28
    ::RPG::Client::UIMeta* FGACGGHECGO; // 0x30
    ::System::Single HLMHCCCJFBA; // 0x38
    ::RPG::GameCore::FrameCaptureFadeoutType PFNGCIBCAAN; // 0x3C
    ::System::Single MNEMEGANFBD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEPIHNOOHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEPIHNOOHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x176E2440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEPIHNOOHF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEPIHNOOHF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CJFDCDHGDDM = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_CJFDCDHGDDM { static constexpr ::std::uintptr_t rva = 0x176E2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJFDCDHGDDM"; using Fn = Fn_CJFDCDHGDDM; };
    ::System::Void CJFDCDHGDDM(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEPIHNOOHF_CJFDCDHGDDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEPIHNOOHF_CJFDCDHGDDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IECGFFIHLMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IECGFFIHLMC { static constexpr ::std::uintptr_t rva = 0x176E2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECGFFIHLMC"; using Fn = Fn_IECGFFIHLMC; };
    ::System::Void IECGFFIHLMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEPIHNOOHF_IECGFFIHLMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEPIHNOOHF_IECGFFIHLMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaptureTexture = ::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptureTexture { static constexpr ::std::uintptr_t rva = 0x176E2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureTexture"; using Fn = Fn_get_CaptureTexture; };
    ::UnityEngine::RenderTexture* get_CaptureTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEPIHNOOHF_GET_CAPTURETEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEPIHNOOHF_GET_CAPTURETEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CaptureTexture = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_set_CaptureTexture { static constexpr ::std::uintptr_t rva = 0x176E2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CaptureTexture"; using Fn = Fn_set_CaptureTexture; };
    ::System::Void set_CaptureTexture(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEPIHNOOHF_SET_CAPTURETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEPIHNOOHF_SET_CAPTURETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDEPIHNOOHF) == 0x48, "HDEPIHNOOHF size mismatch");
static_assert(offsetof(HDEPIHNOOHF, MKNKLKMHLBB) == 0x10, "HDEPIHNOOHF.MKNKLKMHLBB offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, LLEBFFLOKFK) == 0x18, "HDEPIHNOOHF.LLEBFFLOKFK offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, COJINAIKIID) == 0x20, "HDEPIHNOOHF.COJINAIKIID offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, m_CaptureTexture_k_u_BackingField) == 0x28, "HDEPIHNOOHF.m_CaptureTexture_k_u_BackingField offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, FGACGGHECGO) == 0x30, "HDEPIHNOOHF.FGACGGHECGO offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, HLMHCCCJFBA) == 0x38, "HDEPIHNOOHF.HLMHCCCJFBA offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, PFNGCIBCAAN) == 0x3C, "HDEPIHNOOHF.PFNGCIBCAAN offset mismatch");
static_assert(offsetof(HDEPIHNOOHF, MNEMEGANFBD) == 0x40, "HDEPIHNOOHF.MNEMEGANFBD offset mismatch");
UNITYSDK_DIAG_POP
