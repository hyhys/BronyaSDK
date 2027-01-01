#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTitanType.h"

#define EDGNLGIJLOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x15CFDC60)
#define EDGNLGIJLOJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x15CFDCB0)
#define EDGNLGIJLOJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x15CFCE60)
#define EDGNLGIJLOJ_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x15CFD070)
#define EDGNLGIJLOJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x15CFD130)
#define EDGNLGIJLOJ_BGJELKENAGM_OFFSET UNITYSDK_OFFSET(0x15CFDB80)
#define EDGNLGIJLOJ_BIKKEFDJOEA_OFFSET UNITYSDK_OFFSET(0x15CFD810)
#define EDGNLGIJLOJ_FNEMCFLNINI_OFFSET UNITYSDK_OFFSET(0x15CFD7B0)

namespace offsets {
struct EDGNLGIJLOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75612u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x68u;
    static constexpr ::std::size_t kField_MPBEGICPCAI = 0x70u;
    static constexpr ::std::size_t kField_DLNBAPDCFLI = 0x78u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x80u;
    static constexpr ::std::size_t kField_IACHHFMCKMC = 0x88u;
    static constexpr ::std::size_t kField_EOPLFIBLPHF = 0x8Cu;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x90u;
    static constexpr ::std::uint32_t kStatic_NLGNEJMAGIG = 0x15570u;
    static constexpr ::std::uint32_t kStatic_PAFPPCAMLDF = 0x15574u;
    static constexpr ::std::uint32_t kStatic_HEFPDOBFKGF = 0x15578u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15CFDC60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x15CFDCB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x15CFCE60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x15CFD070u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x15CFD130u;
    static constexpr ::std::uintptr_t kRva_BGJELKENAGM = 0x15CFDB80u;
    static constexpr ::std::uintptr_t kRva_BIKKEFDJOEA = 0x15CFD810u;
    static constexpr ::std::uintptr_t kRva_FNEMCFLNINI = 0x15CFD7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDGNLGIJLOJ_TypeDefinitionIndex = 75612u;
#pragma pack(push, 1)
class EDGNLGIJLOJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x68
    ::Il2CppObject* MPBEGICPCAI; // 0x70
    ::RPG::Client::LocalizedText* DLNBAPDCFLI; // 0x78
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x80
    ::System::UInt32 IACHHFMCKMC; // 0x88
    ::RPG::GameCore::RogueTitanType EOPLFIBLPHF; // 0x8C
    ::System::Boolean FMNEEONAMNO; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NLGNEJMAGIG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDGNLGIJLOJ_TypeDefinitionIndex, 0x15570u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PAFPPCAMLDF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDGNLGIJLOJ_TypeDefinitionIndex, 0x15574u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HEFPDOBFKGF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EDGNLGIJLOJ_TypeDefinitionIndex, 0x15578u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15CFDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x15CFDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x15CFCE60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x15CFD070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::RogueTitanType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x15CFD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::RogueTitanType a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTitanType, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BGJELKENAGM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BGJELKENAGM { static constexpr ::std::uintptr_t rva = 0x15CFDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGJELKENAGM"; using Fn = Fn_BGJELKENAGM; };
    ::System::Void BGJELKENAGM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_BGJELKENAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_BGJELKENAGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIKKEFDJOEA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIKKEFDJOEA { static constexpr ::std::uintptr_t rva = 0x15CFD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKKEFDJOEA"; using Fn = Fn_BIKKEFDJOEA; };
    ::System::Void BIKKEFDJOEA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_BIKKEFDJOEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_BIKKEFDJOEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNEMCFLNINI = ::RPG::GameCore::RogueTournTitanTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_FNEMCFLNINI { static constexpr ::std::uintptr_t rva = 0x15CFD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEMCFLNINI"; using Fn = Fn_FNEMCFLNINI; };
    ::RPG::GameCore::RogueTournTitanTypeRow* FNEMCFLNINI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDGNLGIJLOJ_FNEMCFLNINI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournTitanTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDGNLGIJLOJ_FNEMCFLNINI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDGNLGIJLOJ) == 0x98, "EDGNLGIJLOJ size mismatch");
static_assert(offsetof(EDGNLGIJLOJ, HPCAJDKDMEI) == 0x68, "EDGNLGIJLOJ.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(EDGNLGIJLOJ, MPBEGICPCAI) == 0x70, "EDGNLGIJLOJ.MPBEGICPCAI offset mismatch");
static_assert(offsetof(EDGNLGIJLOJ, DLNBAPDCFLI) == 0x78, "EDGNLGIJLOJ.DLNBAPDCFLI offset mismatch");
static_assert(offsetof(EDGNLGIJLOJ, APPGGMLEPLN) == 0x80, "EDGNLGIJLOJ.APPGGMLEPLN offset mismatch");
static_assert(offsetof(EDGNLGIJLOJ, IACHHFMCKMC) == 0x88, "EDGNLGIJLOJ.IACHHFMCKMC offset mismatch");
static_assert(offsetof(EDGNLGIJLOJ, EOPLFIBLPHF) == 0x8C, "EDGNLGIJLOJ.EOPLFIBLPHF offset mismatch");
static_assert(offsetof(EDGNLGIJLOJ, FMNEEONAMNO) == 0x90, "EDGNLGIJLOJ.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
