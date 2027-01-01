#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define MEIDOGGDELE_CTOR_OFFSET UNITYSDK_OFFSET(0xC904750)
#define MEIDOGGDELE_ONBIND_OFFSET UNITYSDK_OFFSET(0xC9044D0)
#define MEIDOGGDELE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC904650)
#define MEIDOGGDELE_HLJEBPABFAD_OFFSET UNITYSDK_OFFSET(0xC9046B0)

namespace offsets {
struct MEIDOGGDELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75594u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOKHJDHAAKP = 0x68u;
    static constexpr ::std::size_t kField_MBJJHPKBCCC = 0x70u;
    static constexpr ::std::size_t kField_DCCOIAKMMEE = 0x78u;
    static constexpr ::std::size_t kField_DAKHCIHNGBK = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC904750u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC9044D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC904650u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HLJEBPABFAD = 0xC9046B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIDOGGDELE_TypeDefinitionIndex = 75594u;
#pragma pack(push, 1)
class MEIDOGGDELE : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* AOKHJDHAAKP; // 0x68
    ::UnityEngine::ParticleSystem* MBJJHPKBCCC; // 0x70
    ::UnityEngine::Transform* DCCOIAKMMEE; // 0x78
    ::System::Boolean DAKHCIHNGBK; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC904750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIDOGGDELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIDOGGDELE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC9044D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIDOGGDELE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIDOGGDELE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC904650u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIDOGGDELE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIDOGGDELE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HLJEBPABFAD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLJEBPABFAD { static constexpr ::std::uintptr_t rva = 0xC9046B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJEBPABFAD"; using Fn = Fn_HLJEBPABFAD; };
    ::System::Void HLJEBPABFAD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIDOGGDELE_HLJEBPABFAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIDOGGDELE_HLJEBPABFAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIDOGGDELE) == 0x88, "MEIDOGGDELE size mismatch");
static_assert(offsetof(MEIDOGGDELE, AOKHJDHAAKP) == 0x68, "MEIDOGGDELE.AOKHJDHAAKP offset mismatch");
static_assert(offsetof(MEIDOGGDELE, MBJJHPKBCCC) == 0x70, "MEIDOGGDELE.MBJJHPKBCCC offset mismatch");
static_assert(offsetof(MEIDOGGDELE, DCCOIAKMMEE) == 0x78, "MEIDOGGDELE.DCCOIAKMMEE offset mismatch");
static_assert(offsetof(MEIDOGGDELE, DAKHCIHNGBK) == 0x80, "MEIDOGGDELE.DAKHCIHNGBK offset mismatch");
UNITYSDK_DIAG_POP
