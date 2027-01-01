#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BDOPGBJHDKF_CTOR_OFFSET UNITYSDK_OFFSET(0xBB40930)
#define BDOPGBJHDKF_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBB40530)
#define BDOPGBJHDKF_ONBIND_OFFSET UNITYSDK_OFFSET(0xBB40710)
#define BDOPGBJHDKF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBB40770)
#define BDOPGBJHDKF_PACMHPGMNAM_OFFSET UNITYSDK_OFFSET(0xBB405D0)
#define BDOPGBJHDKF_CKCJMAHPDCK_OFFSET UNITYSDK_OFFSET(0xBB407D0)

namespace offsets {
struct BDOPGBJHDKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75003u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x68u;
    static constexpr ::std::size_t kField_HLMNPOPCCAG = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB40930u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xBB40530u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBB40710u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBB40770u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_PACMHPGMNAM = 0xBB405D0u;
    static constexpr ::std::uintptr_t kRva_CKCJMAHPDCK = 0xBB407D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDOPGBJHDKF_TypeDefinitionIndex = 75003u;
#pragma pack(push, 1)
class BDOPGBJHDKF : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass3_0 = ::BDOPGBJHDKF__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::BattleMonsterCustomizedWeaknessSource* BPKKKMOCFIP; // 0x68
    ::Il2CppObject* HLMNPOPCCAG; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB40930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::Client::BattleMonsterCustomizedWeaknessSource*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xBB40530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::Client::BattleMonsterCustomizedWeaknessSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleMonsterCustomizedWeaknessSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBB40710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBB40770u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PACMHPGMNAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PACMHPGMNAM { static constexpr ::std::uintptr_t rva = 0xBB405D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACMHPGMNAM"; using Fn = Fn_PACMHPGMNAM; };
    ::System::Void PACMHPGMNAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_PACMHPGMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_PACMHPGMNAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKCJMAHPDCK = ::System::Boolean (*)(::KILLLKIAIDO*, ::Il2CppList<::KILLLKIAIDO*>*, const ::MethodInfo*);
    struct Hook_CKCJMAHPDCK { static constexpr ::std::uintptr_t rva = 0xBB407D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKCJMAHPDCK"; using Fn = Fn_CKCJMAHPDCK; };
    static ::System::Boolean CKCJMAHPDCK(::KILLLKIAIDO* a1, ::Il2CppList<::KILLLKIAIDO*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDOPGBJHDKF_CKCJMAHPDCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KILLLKIAIDO*, ::Il2CppList<::KILLLKIAIDO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDOPGBJHDKF_CKCJMAHPDCK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDOPGBJHDKF) == 0x78, "BDOPGBJHDKF size mismatch");
static_assert(offsetof(BDOPGBJHDKF, BPKKKMOCFIP) == 0x68, "BDOPGBJHDKF.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(BDOPGBJHDKF, HLMNPOPCCAG) == 0x70, "BDOPGBJHDKF.HLMNPOPCCAG offset mismatch");
UNITYSDK_DIAG_POP
