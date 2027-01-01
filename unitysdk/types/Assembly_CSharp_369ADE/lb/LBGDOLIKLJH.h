#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LBGDOLIKLJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CB630)
#define LBGDOLIKLJH_ONBIND_OFFSET UNITYSDK_OFFSET(0xC5CB350)
#define LBGDOLIKLJH_FGICCPHJGGB_OFFSET UNITYSDK_OFFSET(0xC5CB4E0)
#define LBGDOLIKLJH_BBJICMCNCLJ_OFFSET UNITYSDK_OFFSET(0xC5CB580)

namespace offsets {
struct LBGDOLIKLJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75630u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHGAKNDLKGM = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_HPCAJDKDMEI = 0x78u;
    static constexpr ::std::size_t kField_IAPJFCPEOBL = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CB630u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC5CB350u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FGICCPHJGGB = 0xC5CB4E0u;
    static constexpr ::std::uintptr_t kRva_BBJICMCNCLJ = 0xC5CB580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBGDOLIKLJH_TypeDefinitionIndex = 75630u;
#pragma pack(push, 1)
class LBGDOLIKLJH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* GHGAKNDLKGM; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::UnityEngine::UI::Image* HPCAJDKDMEI; // 0x78
    ::std::uint8_t IAPJFCPEOBL[0x2]; // 0x80 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x82[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGDOLIKLJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGDOLIKLJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC5CB350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGDOLIKLJH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGDOLIKLJH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FGICCPHJGGB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGICCPHJGGB { static constexpr ::std::uintptr_t rva = 0xC5CB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGICCPHJGGB"; using Fn = Fn_FGICCPHJGGB; };
    ::System::Void FGICCPHJGGB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGDOLIKLJH_FGICCPHJGGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGDOLIKLJH_FGICCPHJGGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBJICMCNCLJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBJICMCNCLJ { static constexpr ::std::uintptr_t rva = 0xC5CB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJICMCNCLJ"; using Fn = Fn_BBJICMCNCLJ; };
    ::System::Void BBJICMCNCLJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGDOLIKLJH_BBJICMCNCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGDOLIKLJH_BBJICMCNCLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBGDOLIKLJH) == 0x88, "LBGDOLIKLJH size mismatch");
static_assert(offsetof(LBGDOLIKLJH, GHGAKNDLKGM) == 0x68, "LBGDOLIKLJH.GHGAKNDLKGM offset mismatch");
static_assert(offsetof(LBGDOLIKLJH, JPHOOFFIAAH) == 0x70, "LBGDOLIKLJH.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(LBGDOLIKLJH, HPCAJDKDMEI) == 0x78, "LBGDOLIKLJH.HPCAJDKDMEI offset mismatch");
static_assert(offsetof(LBGDOLIKLJH, IAPJFCPEOBL) == 0x80, "LBGDOLIKLJH.IAPJFCPEOBL offset mismatch");
UNITYSDK_DIAG_POP
