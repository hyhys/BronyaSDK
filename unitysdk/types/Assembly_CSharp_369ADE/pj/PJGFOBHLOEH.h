#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FeixiaoSPPointState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PJGFOBHLOEH_CTOR_OFFSET UNITYSDK_OFFSET(0xD3CB3F0)
#define PJGFOBHLOEH_ONBIND_OFFSET UNITYSDK_OFFSET(0xD3CAA80)
#define PJGFOBHLOEH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD3CAD10)
#define PJGFOBHLOEH_LEFDKGKPDBG_OFFSET UNITYSDK_OFFSET(0xD3CB2C0)

namespace offsets {
struct PJGFOBHLOEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75156u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_FJIBCEKMCBP = 0x70u;
    static constexpr ::std::size_t kField_OLBMACDBDPC = 0x78u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x80u;
    static constexpr ::std::size_t kField_BHCJFANHLNL = 0x88u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3CB3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD3CAA80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD3CAD10u;
    static constexpr ::std::uintptr_t kRva_LEFDKGKPDBG = 0xD3CB2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJGFOBHLOEH_TypeDefinitionIndex = 75156u;
#pragma pack(push, 1)
class PJGFOBHLOEH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::UnityEngine::Transform* FJIBCEKMCBP; // 0x70
    ::UnityEngine::Transform* OLBMACDBDPC; // 0x78
    ::UnityEngine::Transform* HNALEMBOBFE; // 0x80
    ::UnityEngine::Transform* BHCJFANHLNL; // 0x88
    ::RPG::Client::FeixiaoSPPointState DLNIGFGLPLJ; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3CB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGFOBHLOEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGFOBHLOEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD3CAA80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGFOBHLOEH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGFOBHLOEH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::FeixiaoSPPointState, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD3CAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::FeixiaoSPPointState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGFOBHLOEH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FeixiaoSPPointState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGFOBHLOEH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEFDKGKPDBG = ::System::String* (*)(void*, ::RPG::Client::FeixiaoSPPointState, ::RPG::Client::FeixiaoSPPointState, const ::MethodInfo*);
    struct Hook_LEFDKGKPDBG { static constexpr ::std::uintptr_t rva = 0xD3CB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFDKGKPDBG"; using Fn = Fn_LEFDKGKPDBG; };
    ::System::String* LEFDKGKPDBG(::RPG::Client::FeixiaoSPPointState a1, ::RPG::Client::FeixiaoSPPointState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGFOBHLOEH_LEFDKGKPDBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::FeixiaoSPPointState, ::RPG::Client::FeixiaoSPPointState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGFOBHLOEH_LEFDKGKPDBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJGFOBHLOEH) == 0x98, "PJGFOBHLOEH size mismatch");
static_assert(offsetof(PJGFOBHLOEH, KCOAILOHDND) == 0x68, "PJGFOBHLOEH.KCOAILOHDND offset mismatch");
static_assert(offsetof(PJGFOBHLOEH, FJIBCEKMCBP) == 0x70, "PJGFOBHLOEH.FJIBCEKMCBP offset mismatch");
static_assert(offsetof(PJGFOBHLOEH, OLBMACDBDPC) == 0x78, "PJGFOBHLOEH.OLBMACDBDPC offset mismatch");
static_assert(offsetof(PJGFOBHLOEH, HNALEMBOBFE) == 0x80, "PJGFOBHLOEH.HNALEMBOBFE offset mismatch");
static_assert(offsetof(PJGFOBHLOEH, BHCJFANHLNL) == 0x88, "PJGFOBHLOEH.BHCJFANHLNL offset mismatch");
static_assert(offsetof(PJGFOBHLOEH, DLNIGFGLPLJ) == 0x90, "PJGFOBHLOEH.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
