#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define DKJPADJLJKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1105D310)
#define DKJPADJLJKI_ONBIND_OFFSET UNITYSDK_OFFSET(0x1105CE90)
#define DKJPADJLJKI_PLBBBPJGBMH_OFFSET UNITYSDK_OFFSET(0x1105D080)
#define DKJPADJLJKI_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0x1105D140)
#define DKJPADJLJKI_IDMOBNIGBDP_OFFSET UNITYSDK_OFFSET(0x1105D1C0)
#define DKJPADJLJKI_HCOIAPLKJPG_OFFSET UNITYSDK_OFFSET(0x1105D270)

namespace offsets {
struct DKJPADJLJKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75233u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDJGLKECPHI = 0x68u;
    static constexpr ::std::size_t kField_GHGAKNDLKGM = 0x70u;
    static constexpr ::std::size_t kField_FIACEDOMPEA = 0x78u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1105D310u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1105CE90u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_PLBBBPJGBMH = 0x1105D080u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0x1105D140u;
    static constexpr ::std::uintptr_t kRva_IDMOBNIGBDP = 0x1105D1C0u;
    static constexpr ::std::uintptr_t kRva_HCOIAPLKJPG = 0x1105D270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKJPADJLJKI_TypeDefinitionIndex = 75233u;
#pragma pack(push, 1)
class DKJPADJLJKI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* CDJGLKECPHI; // 0x68
    ::UnityEngine::Transform* GHGAKNDLKGM; // 0x70
    ::UnityEngine::Transform* FIACEDOMPEA; // 0x78
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1105D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJPADJLJKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJPADJLJKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1105CE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJPADJLJKI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJPADJLJKI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PLBBBPJGBMH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PLBBBPJGBMH { static constexpr ::std::uintptr_t rva = 0x1105D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLBBBPJGBMH"; using Fn = Fn_PLBBBPJGBMH; };
    ::System::Void PLBBBPJGBMH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJPADJLJKI_PLBBBPJGBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJPADJLJKI_PLBBBPJGBMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0x1105D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJPADJLJKI_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJPADJLJKI_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IDMOBNIGBDP = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDMOBNIGBDP { static constexpr ::std::uintptr_t rva = 0x1105D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMOBNIGBDP"; using Fn = Fn_IDMOBNIGBDP; };
    ::System::Void IDMOBNIGBDP(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJPADJLJKI_IDMOBNIGBDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJPADJLJKI_IDMOBNIGBDP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCOIAPLKJPG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HCOIAPLKJPG { static constexpr ::std::uintptr_t rva = 0x1105D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOIAPLKJPG"; using Fn = Fn_HCOIAPLKJPG; };
    ::System::Void HCOIAPLKJPG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKJPADJLJKI_HCOIAPLKJPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKJPADJLJKI_HCOIAPLKJPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKJPADJLJKI) == 0x88, "DKJPADJLJKI size mismatch");
static_assert(offsetof(DKJPADJLJKI, CDJGLKECPHI) == 0x68, "DKJPADJLJKI.CDJGLKECPHI offset mismatch");
static_assert(offsetof(DKJPADJLJKI, GHGAKNDLKGM) == 0x70, "DKJPADJLJKI.GHGAKNDLKGM offset mismatch");
static_assert(offsetof(DKJPADJLJKI, FIACEDOMPEA) == 0x78, "DKJPADJLJKI.FIACEDOMPEA offset mismatch");
static_assert(offsetof(DKJPADJLJKI, JPHOOFFIAAH) == 0x80, "DKJPADJLJKI.JPHOOFFIAAH offset mismatch");
UNITYSDK_DIAG_POP
