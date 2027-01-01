#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DDOPGDEICED_CTOR_OFFSET UNITYSDK_OFFSET(0xFB7F550)
#define DDOPGDEICED_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xFB7F290)
#define DDOPGDEICED_ONBIND_OFFSET UNITYSDK_OFFSET(0xFB7F360)

namespace offsets {
struct DDOPGDEICED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74949u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_OBGCEDPOAEF = 0x70u;
    static constexpr ::std::size_t kField_GEAHKAMKAOJ = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB7F550u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xFB7F290u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xFB7F360u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDOPGDEICED_TypeDefinitionIndex = 74949u;
#pragma pack(push, 1)
class DDOPGDEICED : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::UnityEngine::UI::Image* OBGCEDPOAEF; // 0x70
    ::UnityEngine::UI::Text* GEAHKAMKAOJ; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB7F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDOPGDEICED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDOPGDEICED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xFB7F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDOPGDEICED_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDOPGDEICED_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xFB7F360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDOPGDEICED_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDOPGDEICED_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDOPGDEICED) == 0x80, "DDOPGDEICED size mismatch");
static_assert(offsetof(DDOPGDEICED, KCOAILOHDND) == 0x68, "DDOPGDEICED.KCOAILOHDND offset mismatch");
static_assert(offsetof(DDOPGDEICED, OBGCEDPOAEF) == 0x70, "DDOPGDEICED.OBGCEDPOAEF offset mismatch");
static_assert(offsetof(DDOPGDEICED, GEAHKAMKAOJ) == 0x78, "DDOPGDEICED.GEAHKAMKAOJ offset mismatch");
UNITYSDK_DIAG_POP
