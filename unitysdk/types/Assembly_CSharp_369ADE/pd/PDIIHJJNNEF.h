#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleTargetStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PDIIHJJNNEF_CTOR_OFFSET UNITYSDK_OFFSET(0xD165A20)
#define PDIIHJJNNEF_ONBIND_OFFSET UNITYSDK_OFFSET(0xD1656C0)
#define PDIIHJJNNEF_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD165820)
#define PDIIHJJNNEF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD165860)
#define PDIIHJJNNEF_EDIAINOHBOG_OFFSET UNITYSDK_OFFSET(0xD1659A0)

namespace offsets {
struct PDIIHJJNNEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75077u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x68u;
    static constexpr ::std::size_t kField_PCAEEEKLOJM = 0x70u;
    static constexpr ::std::size_t kField_KPJPDALFIIN = 0x78u;
    static constexpr ::std::size_t kField_LODNGAGNLCB = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD165A20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD1656C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD165820u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD165860u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_EDIAINOHBOG = 0xD1659A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDIIHJJNNEF_TypeDefinitionIndex = 75077u;
#pragma pack(push, 1)
class PDIIHJJNNEF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* HNALEMBOBFE; // 0x68
    ::UnityEngine::Transform* PCAEEEKLOJM; // 0x70
    ::UnityEngine::Transform* KPJPDALFIIN; // 0x78
    ::RPG::Client::BattleTargetStatus LODNGAGNLCB; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD165A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIIHJJNNEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIIHJJNNEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD1656C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIIHJJNNEF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIIHJJNNEF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD165820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIIHJJNNEF_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIIHJJNNEF_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::BattleTargetStatus, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD165860u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::BattleTargetStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIIHJJNNEF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleTargetStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIIHJJNNEF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::RPG::Client::BattleTargetStatus a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_EDIAINOHBOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDIAINOHBOG { static constexpr ::std::uintptr_t rva = 0xD1659A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIAINOHBOG"; using Fn = Fn_EDIAINOHBOG; };
    ::System::Void EDIAINOHBOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDIIHJJNNEF_EDIAINOHBOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDIIHJJNNEF_EDIAINOHBOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDIIHJJNNEF) == 0x88, "PDIIHJJNNEF size mismatch");
static_assert(offsetof(PDIIHJJNNEF, HNALEMBOBFE) == 0x68, "PDIIHJJNNEF.HNALEMBOBFE offset mismatch");
static_assert(offsetof(PDIIHJJNNEF, PCAEEEKLOJM) == 0x70, "PDIIHJJNNEF.PCAEEEKLOJM offset mismatch");
static_assert(offsetof(PDIIHJJNNEF, KPJPDALFIIN) == 0x78, "PDIIHJJNNEF.KPJPDALFIIN offset mismatch");
static_assert(offsetof(PDIIHJJNNEF, LODNGAGNLCB) == 0x80, "PDIIHJJNNEF.LODNGAGNLCB offset mismatch");
UNITYSDK_DIAG_POP
