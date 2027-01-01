#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD58030)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_GET_STREAMINGSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0xFD56CB0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_SET_STREAMINGSOURCEINDEX_OFFSET UNITYSDK_OFFSET(0xFD56CC0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFD56CD0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_BOBNJFKAJDC_OFFSET UNITYSDK_OFFSET(0xFD572A0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_MNHBGJMJLPM_OFFSET UNITYSDK_OFFSET(0xFD57CA0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_FOILLOKMKPG_OFFSET UNITYSDK_OFFSET(0xFD57D20)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_EPLAMACOAKJ_OFFSET UNITYSDK_OFFSET(0xFD578D0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_PDOOLECJLHI_OFFSET UNITYSDK_OFFSET(0xFD573F0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_LFGNAPBBOGK_OFFSET UNITYSDK_OFFSET(0xFD57F90)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_EFLNDNGCCGN_OFFSET UNITYSDK_OFFSET(0xFD570F0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_DIJDNJPMIFF_OFFSET UNITYSDK_OFFSET(0xFD57850)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_KFDIOGHHHLK_OFFSET UNITYSDK_OFFSET(0xFD575D0)
#define RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_JHDMCEEOBPJ_OFFSET UNITYSDK_OFFSET(0xFD57680)

namespace RPGTools::Timeline {
namespace offsets {
struct ActiveVirtualCameraBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49692u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CameraConfig = 0x20u;
    static constexpr ::std::size_t kField_BlendConfig = 0x28u;
    static constexpr ::std::size_t kField_m_StreamingSourceIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD58030u;
    static constexpr ::std::uintptr_t kRva_get_StreamingSourceIndex = 0xFD56CB0u;
    static constexpr ::std::uintptr_t kRva_set_StreamingSourceIndex = 0xFD56CC0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFD56CD0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
    static constexpr ::std::uintptr_t kRva_BOBNJFKAJDC = 0xFD572A0u;
    static constexpr ::std::uintptr_t kRva_MNHBGJMJLPM = 0xFD57CA0u;
    static constexpr ::std::uintptr_t kRva_FOILLOKMKPG = 0xFD57D20u;
    static constexpr ::std::uintptr_t kRva_EPLAMACOAKJ = 0xFD578D0u;
    static constexpr ::std::uintptr_t kRva_PDOOLECJLHI = 0xFD573F0u;
    static constexpr ::std::uintptr_t kRva_LFGNAPBBOGK = 0xFD57F90u;
    static constexpr ::std::uintptr_t kRva_EFLNDNGCCGN = 0xFD570F0u;
    static constexpr ::std::uintptr_t kRva_DIJDNJPMIFF = 0xFD57850u;
    static constexpr ::std::uintptr_t kRva_KFDIOGHHHLK = 0xFD575D0u;
    static constexpr ::std::uintptr_t kRva_JHDMCEEOBPJ = 0xFD57680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveVirtualCameraBehaviour_TypeDefinitionIndex = 49692u;
#pragma pack(push, 1)
class ActiveVirtualCameraBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPGTools::Timeline::ActiveVirtualCameraConfig* CameraConfig; // 0x20
    ::RPG::GameCore::VCameraBlend* BlendConfig; // 0x28
    ::System::Int32 m_StreamingSourceIndex_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD58030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StreamingSourceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StreamingSourceIndex { static constexpr ::std::uintptr_t rva = 0xFD56CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StreamingSourceIndex"; using Fn = Fn_get_StreamingSourceIndex; };
    ::System::Int32 get_StreamingSourceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_GET_STREAMINGSOURCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_GET_STREAMINGSOURCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StreamingSourceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StreamingSourceIndex { static constexpr ::std::uintptr_t rva = 0xFD56CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StreamingSourceIndex"; using Fn = Fn_set_StreamingSourceIndex; };
    ::System::Void set_StreamingSourceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_SET_STREAMINGSOURCEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_SET_STREAMINGSOURCEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFD56CD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_BOBNJFKAJDC = ::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_BOBNJFKAJDC { static constexpr ::std::uintptr_t rva = 0xFD572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOBNJFKAJDC"; using Fn = Fn_BOBNJFKAJDC; };
    ::Cinemachine::CinemachineBrain* BOBNJFKAJDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_BOBNJFKAJDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_BOBNJFKAJDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNHBGJMJLPM = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_MNHBGJMJLPM { static constexpr ::std::uintptr_t rva = 0xFD57CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHBGJMJLPM"; using Fn = Fn_MNHBGJMJLPM; };
    ::System::Void MNHBGJMJLPM(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_MNHBGJMJLPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_MNHBGJMJLPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOILLOKMKPG = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_FOILLOKMKPG { static constexpr ::std::uintptr_t rva = 0xFD57D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOILLOKMKPG"; using Fn = Fn_FOILLOKMKPG; };
    ::System::Void FOILLOKMKPG(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_FOILLOKMKPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_FOILLOKMKPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPLAMACOAKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPLAMACOAKJ { static constexpr ::std::uintptr_t rva = 0xFD578D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLAMACOAKJ"; using Fn = Fn_EPLAMACOAKJ; };
    ::System::Void EPLAMACOAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_EPLAMACOAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_EPLAMACOAKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDOOLECJLHI = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_PDOOLECJLHI { static constexpr ::std::uintptr_t rva = 0xFD573F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOOLECJLHI"; using Fn = Fn_PDOOLECJLHI; };
    ::System::Void PDOOLECJLHI(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_PDOOLECJLHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_PDOOLECJLHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFGNAPBBOGK = ::Il2CppList<::RPG::Client::CameraBlendCurve*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LFGNAPBBOGK { static constexpr ::std::uintptr_t rva = 0xFD57F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGNAPBBOGK"; using Fn = Fn_LFGNAPBBOGK; };
    ::Il2CppList<::RPG::Client::CameraBlendCurve*>* LFGNAPBBOGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_LFGNAPBBOGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CameraBlendCurve*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_LFGNAPBBOGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFLNDNGCCGN = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EFLNDNGCCGN { static constexpr ::std::uintptr_t rva = 0xFD570F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLNDNGCCGN"; using Fn = Fn_EFLNDNGCCGN; };
    ::UnityEngine::GameObject* EFLNDNGCCGN(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_EFLNDNGCCGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_EFLNDNGCCGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIJDNJPMIFF = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_DIJDNJPMIFF { static constexpr ::std::uintptr_t rva = 0xFD57850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIJDNJPMIFF"; using Fn = Fn_DIJDNJPMIFF; };
    ::UnityEngine::Camera* DIJDNJPMIFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_DIJDNJPMIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_DIJDNJPMIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDIOGHHHLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFDIOGHHHLK { static constexpr ::std::uintptr_t rva = 0xFD575D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFDIOGHHHLK"; using Fn = Fn_KFDIOGHHHLK; };
    ::System::Void KFDIOGHHHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_KFDIOGHHHLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_KFDIOGHHHLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHDMCEEOBPJ = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JHDMCEEOBPJ { static constexpr ::std::uintptr_t rva = 0xFD57680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHDMCEEOBPJ"; using Fn = Fn_JHDMCEEOBPJ; };
    ::System::Void JHDMCEEOBPJ(::System::String* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_JHDMCEEOBPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ACTIVEVIRTUALCAMERABEHAVIOUR_JHDMCEEOBPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveVirtualCameraBehaviour) == 0x38, "ActiveVirtualCameraBehaviour size mismatch");
static_assert(offsetof(ActiveVirtualCameraBehaviour, CameraConfig) == 0x20, "ActiveVirtualCameraBehaviour.CameraConfig offset mismatch");
static_assert(offsetof(ActiveVirtualCameraBehaviour, BlendConfig) == 0x28, "ActiveVirtualCameraBehaviour.BlendConfig offset mismatch");
static_assert(offsetof(ActiveVirtualCameraBehaviour, m_StreamingSourceIndex_k_u_BackingField) == 0x30, "ActiveVirtualCameraBehaviour.m_StreamingSourceIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
