#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FFKJOPOBDPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1718D790)
#define FFKJOPOBDPD_ONBIND_OFFSET UNITYSDK_OFFSET(0x1718D360)
#define FFKJOPOBDPD_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x1718D4C0)

namespace offsets {
struct FFKJOPOBDPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75570u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDFONIKBFMN = 0x68u;
    static constexpr ::std::size_t kField_CBKKKAHJANC = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718D790u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1718D360u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0x1718D4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFKJOPOBDPD_TypeDefinitionIndex = 75570u;
#pragma pack(push, 1)
class FFKJOPOBDPD : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* FDFONIKBFMN; // 0x68
    ::UnityEngine::Animation* CBKKKAHJANC; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKJOPOBDPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKJOPOBDPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1718D360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKJOPOBDPD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKJOPOBDPD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0x1718D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKJOPOBDPD_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKJOPOBDPD_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFKJOPOBDPD) == 0x78, "FFKJOPOBDPD size mismatch");
static_assert(offsetof(FFKJOPOBDPD, FDFONIKBFMN) == 0x68, "FFKJOPOBDPD.FDFONIKBFMN offset mismatch");
static_assert(offsetof(FFKJOPOBDPD, CBKKKAHJANC) == 0x70, "FFKJOPOBDPD.CBKKKAHJANC offset mismatch");
UNITYSDK_DIAG_POP
