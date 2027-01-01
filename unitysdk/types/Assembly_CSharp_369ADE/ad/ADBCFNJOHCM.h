#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define ADBCFNJOHCM_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE9800)
#define ADBCFNJOHCM_ONBIND_OFFSET UNITYSDK_OFFSET(0xBAE9550)
#define ADBCFNJOHCM_MDIBFNDMBGE_OFFSET UNITYSDK_OFFSET(0xBAE96C0)

namespace offsets {
struct ADBCFNJOHCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74620u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBKJKJMPJLC = 0x68u;
    static constexpr ::std::size_t kField_GJNLHFPAKAD = 0x70u;
    static constexpr ::std::size_t kField_BNCKJHCAOEA = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE9800u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBAE9550u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_MDIBFNDMBGE = 0xBAE96C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADBCFNJOHCM_TypeDefinitionIndex = 74620u;
#pragma pack(push, 1)
class ADBCFNJOHCM : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* OBKJKJMPJLC; // 0x68
    ::System::String* GJNLHFPAKAD; // 0x70
    ::UnityEngine::UI::Image* BNCKJHCAOEA; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBCFNJOHCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBCFNJOHCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBAE9550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBCFNJOHCM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBCFNJOHCM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MDIBFNDMBGE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MDIBFNDMBGE { static constexpr ::std::uintptr_t rva = 0xBAE96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDIBFNDMBGE"; using Fn = Fn_MDIBFNDMBGE; };
    ::System::Void MDIBFNDMBGE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADBCFNJOHCM_MDIBFNDMBGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADBCFNJOHCM_MDIBFNDMBGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADBCFNJOHCM) == 0x80, "ADBCFNJOHCM size mismatch");
static_assert(offsetof(ADBCFNJOHCM, OBKJKJMPJLC) == 0x68, "ADBCFNJOHCM.OBKJKJMPJLC offset mismatch");
static_assert(offsetof(ADBCFNJOHCM, GJNLHFPAKAD) == 0x70, "ADBCFNJOHCM.GJNLHFPAKAD offset mismatch");
static_assert(offsetof(ADBCFNJOHCM, BNCKJHCAOEA) == 0x78, "ADBCFNJOHCM.BNCKJHCAOEA offset mismatch");
UNITYSDK_DIAG_POP
