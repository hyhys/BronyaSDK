#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LOMPCFJNJBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DD860)
#define LOMPCFJNJBP_ONBIND_OFFSET UNITYSDK_OFFSET(0xC7DD4B0)
#define LOMPCFJNJBP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC7DD5E0)

namespace offsets {
struct LOMPCFJNJBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75636u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBFKFBCCLKK = 0x68u;
    static constexpr ::std::size_t kField_OOBBOFLHLDH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DD860u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC7DD4B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC7DD5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOMPCFJNJBP_TypeDefinitionIndex = 75636u;
#pragma pack(push, 1)
class LOMPCFJNJBP : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* GBFKFBCCLKK; // 0x68
    ::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMPCFJNJBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMPCFJNJBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC7DD4B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMPCFJNJBP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMPCFJNJBP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC7DD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMPCFJNJBP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMPCFJNJBP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOMPCFJNJBP) == 0x78, "LOMPCFJNJBP size mismatch");
static_assert(offsetof(LOMPCFJNJBP, GBFKFBCCLKK) == 0x68, "LOMPCFJNJBP.GBFKFBCCLKK offset mismatch");
static_assert(offsetof(LOMPCFJNJBP, OOBBOFLHLDH) == 0x70, "LOMPCFJNJBP.OOBBOFLHLDH offset mismatch");
UNITYSDK_DIAG_POP
