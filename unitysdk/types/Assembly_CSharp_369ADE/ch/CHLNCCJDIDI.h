#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CHLNCCJDIDI_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B67A0)
#define CHLNCCJDIDI_ONBIND_OFFSET UNITYSDK_OFFSET(0xE2B6440)
#define CHLNCCJDIDI_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xE2B64E0)
#define CHLNCCJDIDI_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xE2B6610)
#define CHLNCCJDIDI_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xE2B6700)
#define CHLNCCJDIDI_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xE2B6550)

namespace offsets {
struct CHLNCCJDIDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75234u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADBCGAPLGOL = 0x68u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x70u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2B67A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xE2B6440u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xE2B64E0u;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0xE2B6610u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xE2B6700u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xE2B6550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHLNCCJDIDI_TypeDefinitionIndex = 75234u;
#pragma pack(push, 1)
class CHLNCCJDIDI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::GameObject* ADBCGAPLGOL; // 0x68
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x70
    ::System::Boolean FMNEEONAMNO; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2B67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLNCCJDIDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLNCCJDIDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xE2B6440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLNCCJDIDI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLNCCJDIDI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xE2B64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLNCCJDIDI_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLNCCJDIDI_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0xE2B6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLNCCJDIDI_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLNCCJDIDI_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xE2B6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLNCCJDIDI_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLNCCJDIDI_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xE2B6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLNCCJDIDI_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLNCCJDIDI_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHLNCCJDIDI) == 0x80, "CHLNCCJDIDI size mismatch");
static_assert(offsetof(CHLNCCJDIDI, ADBCGAPLGOL) == 0x68, "CHLNCCJDIDI.ADBCGAPLGOL offset mismatch");
static_assert(offsetof(CHLNCCJDIDI, PMOJILOJEPE) == 0x70, "CHLNCCJDIDI.PMOJILOJEPE offset mismatch");
static_assert(offsetof(CHLNCCJDIDI, FMNEEONAMNO) == 0x78, "CHLNCCJDIDI.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
