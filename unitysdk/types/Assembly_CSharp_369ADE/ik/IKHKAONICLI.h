#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKHKAONICLI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE31EE0)
#define IKHKAONICLI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBE32030)
#define IKHKAONICLI_PBGLIBBBGBA_OFFSET UNITYSDK_OFFSET(0xBE321C0)
#define IKHKAONICLI_CHGJNDEILIF_OFFSET UNITYSDK_OFFSET(0xBE322A0)
#define IKHKAONICLI_KAOIHHCJFDO_OFFSET UNITYSDK_OFFSET(0xBE31F40)
#define IKHKAONICLI_LGGGOMPGBBA_OFFSET UNITYSDK_OFFSET(0xBE32140)
#define IKHKAONICLI_PHNIPINIDNO_OFFSET UNITYSDK_OFFSET(0xBE32330)
#define IKHKAONICLI_OBICHPFIBJM_OFFSET UNITYSDK_OFFSET(0xBE32520)

namespace offsets {
struct IKHKAONICLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76448u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHFPNKOJLGB = 0x10u;
    static constexpr ::std::size_t kField_NKENHJHADAO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE31EE0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBE32030u;
    static constexpr ::std::uintptr_t kRva_PBGLIBBBGBA = 0xBE321C0u;
    static constexpr ::std::uintptr_t kRva_CHGJNDEILIF = 0xBE322A0u;
    static constexpr ::std::uintptr_t kRva_KAOIHHCJFDO = 0xBE31F40u;
    static constexpr ::std::uintptr_t kRva_LGGGOMPGBBA = 0xBE32140u;
    static constexpr ::std::uintptr_t kRva_PHNIPINIDNO = 0xBE32330u;
    static constexpr ::std::uintptr_t kRva_OBICHPFIBJM = 0xBE32520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHKAONICLI_TypeDefinitionIndex = 76448u;
#pragma pack(push, 1)
class IKHKAONICLI : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Component*>* LHFPNKOJLGB; // 0x10
    ::Il2CppList<::UnityEngine::Component*>* NKENHJHADAO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE31EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBE32030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBGLIBBBGBA = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_PBGLIBBBGBA { static constexpr ::std::uintptr_t rva = 0xBE321C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBGLIBBBGBA"; using Fn = Fn_PBGLIBBBGBA; };
    ::System::Void PBGLIBBBGBA(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_PBGLIBBBGBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_PBGLIBBBGBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHGJNDEILIF = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_CHGJNDEILIF { static constexpr ::std::uintptr_t rva = 0xBE322A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGJNDEILIF"; using Fn = Fn_CHGJNDEILIF; };
    ::System::Void CHGJNDEILIF(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_CHGJNDEILIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_CHGJNDEILIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOIHHCJFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOIHHCJFDO { static constexpr ::std::uintptr_t rva = 0xBE31F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOIHHCJFDO"; using Fn = Fn_KAOIHHCJFDO; };
    ::System::Void KAOIHHCJFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_KAOIHHCJFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_KAOIHHCJFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGGGOMPGBBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGGGOMPGBBA { static constexpr ::std::uintptr_t rva = 0xBE32140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGGGOMPGBBA"; using Fn = Fn_LGGGOMPGBBA; };
    ::System::Void LGGGOMPGBBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_LGGGOMPGBBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_LGGGOMPGBBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHNIPINIDNO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PHNIPINIDNO { static constexpr ::std::uintptr_t rva = 0xBE32330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHNIPINIDNO"; using Fn = Fn_PHNIPINIDNO; };
    ::System::Void PHNIPINIDNO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_PHNIPINIDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_PHNIPINIDNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBICHPFIBJM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBICHPFIBJM { static constexpr ::std::uintptr_t rva = 0xBE32520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBICHPFIBJM"; using Fn = Fn_OBICHPFIBJM; };
    ::System::Void OBICHPFIBJM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHKAONICLI_OBICHPFIBJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHKAONICLI_OBICHPFIBJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHKAONICLI) == 0x20, "IKHKAONICLI size mismatch");
static_assert(offsetof(IKHKAONICLI, LHFPNKOJLGB) == 0x10, "IKHKAONICLI.LHFPNKOJLGB offset mismatch");
static_assert(offsetof(IKHKAONICLI, NKENHJHADAO) == 0x18, "IKHKAONICLI.NKENHJHADAO offset mismatch");
UNITYSDK_DIAG_POP
