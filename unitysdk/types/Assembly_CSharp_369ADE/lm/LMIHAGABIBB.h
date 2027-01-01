#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBAJLKHNLHH.h"

#define LMIHAGABIBB_CTOR_OFFSET UNITYSDK_OFFSET(0xC791D80)
#define LMIHAGABIBB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC791A40)
#define LMIHAGABIBB_MPGLJNHHKDF_OFFSET UNITYSDK_OFFSET(0xC791B80)
#define LMIHAGABIBB_JPCHJNIFDEL_OFFSET UNITYSDK_OFFSET(0xC791BE0)
#define LMIHAGABIBB_PNOLNGLHDML_OFFSET UNITYSDK_OFFSET(0xC791CB0)

namespace offsets {
struct LMIHAGABIBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74567u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x78u;
    static constexpr ::std::size_t kField_NMHICHPNEHN = 0x80u;
    static constexpr ::std::size_t kField_MEDGLNFKGDC = 0x88u;
    static constexpr ::std::size_t kField_KDODNCFEJFD = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC791D80u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC791A40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_MPGLJNHHKDF = 0xC791B80u;
    static constexpr int kSlot_MPGLJNHHKDF = 24;
    static constexpr ::std::uintptr_t kRva_JPCHJNIFDEL = 0xC791BE0u;
    static constexpr ::std::uintptr_t kRva_PNOLNGLHDML = 0xC791CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMIHAGABIBB_TypeDefinitionIndex = 74567u;
#pragma pack(push, 1)
class LMIHAGABIBB : public ::FBAJLKHNLHH {
public:
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x78
    ::System::String* NMHICHPNEHN; // 0x80
    ::RPG::Client::RPGAnimationEvent* MEDGLNFKGDC; // 0x88
    ::System::String* KDODNCFEJFD; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC791D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHAGABIBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHAGABIBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC791A40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHAGABIBB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHAGABIBB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MPGLJNHHKDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPGLJNHHKDF { static constexpr ::std::uintptr_t rva = 0xC791B80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "MPGLJNHHKDF"; using Fn = Fn_MPGLJNHHKDF; };
    ::System::Void MPGLJNHHKDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHAGABIBB_MPGLJNHHKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHAGABIBB_MPGLJNHHKDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPGLJNHHKDF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_JPCHJNIFDEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPCHJNIFDEL { static constexpr ::std::uintptr_t rva = 0xC791BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCHJNIFDEL"; using Fn = Fn_JPCHJNIFDEL; };
    ::System::Void JPCHJNIFDEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHAGABIBB_JPCHJNIFDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHAGABIBB_JPCHJNIFDEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNOLNGLHDML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNOLNGLHDML { static constexpr ::std::uintptr_t rva = 0xC791CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOLNGLHDML"; using Fn = Fn_PNOLNGLHDML; };
    ::System::Void PNOLNGLHDML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMIHAGABIBB_PNOLNGLHDML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMIHAGABIBB_PNOLNGLHDML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMIHAGABIBB) == 0x98, "LMIHAGABIBB size mismatch");
static_assert(offsetof(LMIHAGABIBB, PMOJILOJEPE) == 0x78, "LMIHAGABIBB.PMOJILOJEPE offset mismatch");
static_assert(offsetof(LMIHAGABIBB, NMHICHPNEHN) == 0x80, "LMIHAGABIBB.NMHICHPNEHN offset mismatch");
static_assert(offsetof(LMIHAGABIBB, MEDGLNFKGDC) == 0x88, "LMIHAGABIBB.MEDGLNFKGDC offset mismatch");
static_assert(offsetof(LMIHAGABIBB, KDODNCFEJFD) == 0x90, "LMIHAGABIBB.KDODNCFEJFD offset mismatch");
UNITYSDK_DIAG_POP
