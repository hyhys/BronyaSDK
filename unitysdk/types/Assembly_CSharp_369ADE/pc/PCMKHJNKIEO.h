#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAHMMEEMJOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAOEEDDAPIK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define PCMKHJNKIEO_CTOR_OFFSET UNITYSDK_OFFSET(0xD11F190)
#define PCMKHJNKIEO_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD11EBE0)
#define PCMKHJNKIEO_GIMIFKCACKH_OFFSET UNITYSDK_OFFSET(0xD11EC40)
#define PCMKHJNKIEO_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD11EC90)
#define PCMKHJNKIEO_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xD11EE10)
#define PCMKHJNKIEO_NHAPDLEIBBL_OFFSET UNITYSDK_OFFSET(0xD11EEF0)
#define PCMKHJNKIEO_ILIAIPNLMML_OFFSET UNITYSDK_OFFSET(0xD11EF60)
#define PCMKHJNKIEO_EMLFFGPEEMD_OFFSET UNITYSDK_OFFSET(0xD11EFE0)
#define PCMKHJNKIEO_PADHGKJFDGD_OFFSET UNITYSDK_OFFSET(0xD11F060)
#define PCMKHJNKIEO_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xD11F0D0)
#define PCMKHJNKIEO_GBAHJNDBPBJ_OFFSET UNITYSDK_OFFSET(0xD11ECF0)
#define PCMKHJNKIEO_GET_ROOTBTN_OFFSET UNITYSDK_OFFSET(0xD11F130)

namespace offsets {
struct PCMKHJNKIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75457u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNOIOGDDEEM = 0xE8u;
    static constexpr ::std::size_t kField_FCCHNALOIPI = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD11F190u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD11EBE0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_GIMIFKCACKH = 0xD11EC40u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD11EC90u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xD11EE10u;
    static constexpr int kSlot_PEGNJCBFPFB = 25;
    static constexpr ::std::uintptr_t kRva_NHAPDLEIBBL = 0xD11EEF0u;
    static constexpr int kSlot_NHAPDLEIBBL = 33;
    static constexpr ::std::uintptr_t kRva_ILIAIPNLMML = 0xD11EF60u;
    static constexpr int kSlot_ILIAIPNLMML = 26;
    static constexpr ::std::uintptr_t kRva_EMLFFGPEEMD = 0xD11EFE0u;
    static constexpr int kSlot_EMLFFGPEEMD = 31;
    static constexpr ::std::uintptr_t kRva_PADHGKJFDGD = 0xD11F060u;
    static constexpr int kSlot_PADHGKJFDGD = 27;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xD11F0D0u;
    static constexpr int kSlot_LJBCDJNNBJH = 24;
    static constexpr ::std::uintptr_t kRva_GBAHJNDBPBJ = 0xD11ECF0u;
    static constexpr ::std::uintptr_t kRva_get_RootBtn = 0xD11F130u;
    static constexpr int kSlot_get_RootBtn = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCMKHJNKIEO_TypeDefinitionIndex = 75457u;
#pragma pack(push, 1)
class PCMKHJNKIEO : public ::CAOEEDDAPIK {
public:
    ::IGKFNIEJGLM LNOIOGDDEEM; // 0xE8
    ::EGDHCBFEGJG* FCCHNALOIPI; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD11F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD11EBE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GIMIFKCACKH = ::System::Void (*)(void*, ::EGDHCBFEGJG*, const ::MethodInfo*);
    struct Hook_GIMIFKCACKH { static constexpr ::std::uintptr_t rva = 0xD11EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMIFKCACKH"; using Fn = Fn_GIMIFKCACKH; };
    ::System::Void GIMIFKCACKH(::EGDHCBFEGJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_GIMIFKCACKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGDHCBFEGJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_GIMIFKCACKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD11EC90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xD11EE10u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGNJCBFPFB(::GAHPNAEGACM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_NHAPDLEIBBL = ::System::Void (*)(void*, ::MADHNHEMBOJ__EPMHNAJHPBI*, const ::MethodInfo*);
    struct Hook_NHAPDLEIBBL { static constexpr ::std::uintptr_t rva = 0xD11EEF0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "NHAPDLEIBBL"; using Fn = Fn_NHAPDLEIBBL; };
    ::System::Void NHAPDLEIBBL(::MADHNHEMBOJ__EPMHNAJHPBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_NHAPDLEIBBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MADHNHEMBOJ__EPMHNAJHPBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_NHAPDLEIBBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NHAPDLEIBBL(::MADHNHEMBOJ__EPMHNAJHPBI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_ILIAIPNLMML = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_ILIAIPNLMML { static constexpr ::std::uintptr_t rva = 0xD11EF60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ILIAIPNLMML"; using Fn = Fn_ILIAIPNLMML; };
    ::System::Void ILIAIPNLMML(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_ILIAIPNLMML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_ILIAIPNLMML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ILIAIPNLMML(::UnityEngine::Vector2 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_EMLFFGPEEMD = ::System::Boolean (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*);
    struct Hook_EMLFFGPEEMD { static constexpr ::std::uintptr_t rva = 0xD11EFE0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EMLFFGPEEMD"; using Fn = Fn_EMLFFGPEEMD; };
    ::System::Boolean EMLFFGPEEMD(::BAHMMEEMJOB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_EMLFFGPEEMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_EMLFFGPEEMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EMLFFGPEEMD(::BAHMMEEMJOB a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_PADHGKJFDGD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PADHGKJFDGD { static constexpr ::std::uintptr_t rva = 0xD11F060u; static constexpr int slot = 27; static constexpr ::std::string_view name = "PADHGKJFDGD"; using Fn = Fn_PADHGKJFDGD; };
    ::System::Void PADHGKJFDGD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_PADHGKJFDGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_PADHGKJFDGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PADHGKJFDGD(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xD11F0D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GBAHJNDBPBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAHJNDBPBJ { static constexpr ::std::uintptr_t rva = 0xD11ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAHJNDBPBJ"; using Fn = Fn_GBAHJNDBPBJ; };
    ::System::Void GBAHJNDBPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_GBAHJNDBPBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_GBAHJNDBPBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootBtn = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootBtn { static constexpr ::std::uintptr_t rva = 0xD11F130u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_RootBtn"; using Fn = Fn_get_RootBtn; };
    ::RPG::Client::AnimatorButton* get_RootBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMKHJNKIEO_GET_ROOTBTN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMKHJNKIEO_GET_ROOTBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AnimatorButton* CallVirtual_get_RootBtn() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AnimatorButton*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCMKHJNKIEO) == 0xF8, "PCMKHJNKIEO size mismatch");
static_assert(offsetof(PCMKHJNKIEO, LNOIOGDDEEM) == 0xE8, "PCMKHJNKIEO.LNOIOGDDEEM offset mismatch");
static_assert(offsetof(PCMKHJNKIEO, FCCHNALOIPI) == 0xF0, "PCMKHJNKIEO.FCCHNALOIPI offset mismatch");
UNITYSDK_DIAG_POP
