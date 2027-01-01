#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define AEDLFHMOEID_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81DC0)
#define AEDLFHMOEID_ONBIND_OFFSET UNITYSDK_OFFSET(0xDA81B30)
#define AEDLFHMOEID_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xDA81BD0)
#define AEDLFHMOEID_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xDA81CD0)
#define AEDLFHMOEID_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xDA81C60)

namespace offsets {
struct AEDLFHMOEID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75219u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADBCGAPLGOL = 0x68u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA81DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDA81B30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xDA81BD0u;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0xDA81CD0u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xDA81C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEDLFHMOEID_TypeDefinitionIndex = 75219u;
#pragma pack(push, 1)
class AEDLFHMOEID : public ::FMPCODLIOLG {
public:
    ::UnityEngine::GameObject* ADBCGAPLGOL; // 0x68
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA81DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDLFHMOEID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDLFHMOEID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDA81B30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDLFHMOEID_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDLFHMOEID_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xDA81BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDLFHMOEID_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDLFHMOEID_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0xDA81CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDLFHMOEID_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDLFHMOEID_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xDA81C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEDLFHMOEID_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEDLFHMOEID_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEDLFHMOEID) == 0x78, "AEDLFHMOEID size mismatch");
static_assert(offsetof(AEDLFHMOEID, ADBCGAPLGOL) == 0x68, "AEDLFHMOEID.ADBCGAPLGOL offset mismatch");
static_assert(offsetof(AEDLFHMOEID, PMOJILOJEPE) == 0x70, "AEDLFHMOEID.PMOJILOJEPE offset mismatch");
UNITYSDK_DIAG_POP
