#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PEPMBAEBOJL_CTOR_OFFSET UNITYSDK_OFFSET(0xD32B870)
#define PEPMBAEBOJL_PAGLLPFNJED_OFFSET UNITYSDK_OFFSET(0xD32AD20)
#define PEPMBAEBOJL_OEGEJANKEJP_OFFSET UNITYSDK_OFFSET(0xD32AD80)
#define PEPMBAEBOJL_GGGEICEJCBC_OFFSET UNITYSDK_OFFSET(0xD32B000)
#define PEPMBAEBOJL_LMEBAKEPDHJ_OFFSET UNITYSDK_OFFSET(0xD32B070)
#define PEPMBAEBOJL_HJHGABLJPMN_OFFSET UNITYSDK_OFFSET(0xD32B110)
#define PEPMBAEBOJL_ONTICK_OFFSET UNITYSDK_OFFSET(0xD32B280)
#define PEPMBAEBOJL_FBOMHBFNCGB_OFFSET UNITYSDK_OFFSET(0xD32AFB0)
#define PEPMBAEBOJL_FIMAAJNPKDA_OFFSET UNITYSDK_OFFSET(0xD32B5C0)
#define PEPMBAEBOJL_ONBIND_OFFSET UNITYSDK_OFFSET(0xD32B610)
#define PEPMBAEBOJL_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xD32B830)

namespace offsets {
struct PEPMBAEBOJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74948u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_CNICLEDFLFF = 0x70u;
    static constexpr ::std::size_t kField_LOPDDKFEJEH = 0x78u;
    static constexpr ::std::size_t kField_IFFIKGMJFIJ = 0x80u;
    static constexpr ::std::size_t kField_MMOCIIJHFHL = 0x88u;
    static constexpr ::std::size_t kField_GHHFHLIBPGA = 0x90u;
    static constexpr ::std::size_t kField_AHILIHNBCPB = 0x91u;
    static constexpr ::std::size_t kField_DLGFMPNEHGO = 0x92u;
    static constexpr ::std::size_t kField_GIDLIKPCPPB = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD32B870u;
    static constexpr ::std::uintptr_t kRva_PAGLLPFNJED = 0xD32AD20u;
    static constexpr ::std::uintptr_t kRva_OEGEJANKEJP = 0xD32AD80u;
    static constexpr ::std::uintptr_t kRva_GGGEICEJCBC = 0xD32B000u;
    static constexpr ::std::uintptr_t kRva_LMEBAKEPDHJ = 0xD32B070u;
    static constexpr ::std::uintptr_t kRva_HJHGABLJPMN = 0xD32B110u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD32B280u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_FBOMHBFNCGB = 0xD32AFB0u;
    static constexpr ::std::uintptr_t kRva_FIMAAJNPKDA = 0xD32B5C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD32B610u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xD32B830u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEPMBAEBOJL_TypeDefinitionIndex = 74948u;
#pragma pack(push, 1)
class PEPMBAEBOJL : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::UnityEngine::UI::Text* CNICLEDFLFF; // 0x70
    ::RPG::Client::UIStateCtrl* LOPDDKFEJEH; // 0x78
    ::RPG::GameCore::GameEntity* IFFIKGMJFIJ; // 0x80
    ::RPG::GameCore::FixPoint MMOCIIJHFHL; // 0x88
    ::System::Boolean GHHFHLIBPGA; // 0x90
    ::System::Boolean AHILIHNBCPB; // 0x91
    ::System::Boolean DLGFMPNEHGO; // 0x92
    ::std::uint8_t _pad_0x93[0x1];
    ::System::Int32 GIDLIKPCPPB; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD32B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGLLPFNJED = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PAGLLPFNJED { static constexpr ::std::uintptr_t rva = 0xD32AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGLLPFNJED"; using Fn = Fn_PAGLLPFNJED; };
    ::System::Void PAGLLPFNJED(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_PAGLLPFNJED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_PAGLLPFNJED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEGEJANKEJP = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_OEGEJANKEJP { static constexpr ::std::uintptr_t rva = 0xD32AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGEJANKEJP"; using Fn = Fn_OEGEJANKEJP; };
    ::System::Void OEGEJANKEJP(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_OEGEJANKEJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_OEGEJANKEJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGGEICEJCBC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGGEICEJCBC { static constexpr ::std::uintptr_t rva = 0xD32B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGEICEJCBC"; using Fn = Fn_GGGEICEJCBC; };
    ::System::Void GGGEICEJCBC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_GGGEICEJCBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_GGGEICEJCBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMEBAKEPDHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMEBAKEPDHJ { static constexpr ::std::uintptr_t rva = 0xD32B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEBAKEPDHJ"; using Fn = Fn_LMEBAKEPDHJ; };
    ::System::Void LMEBAKEPDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_LMEBAKEPDHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_LMEBAKEPDHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJHGABLJPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJHGABLJPMN { static constexpr ::std::uintptr_t rva = 0xD32B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJHGABLJPMN"; using Fn = Fn_HJHGABLJPMN; };
    ::System::Void HJHGABLJPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_HJHGABLJPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_HJHGABLJPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD32B280u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FBOMHBFNCGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBOMHBFNCGB { static constexpr ::std::uintptr_t rva = 0xD32AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBOMHBFNCGB"; using Fn = Fn_FBOMHBFNCGB; };
    ::System::Void FBOMHBFNCGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_FBOMHBFNCGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_FBOMHBFNCGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIMAAJNPKDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIMAAJNPKDA { static constexpr ::std::uintptr_t rva = 0xD32B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMAAJNPKDA"; using Fn = Fn_FIMAAJNPKDA; };
    ::System::Void FIMAAJNPKDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_FIMAAJNPKDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_FIMAAJNPKDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD32B610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xD32B830u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPMBAEBOJL_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPMBAEBOJL_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEPMBAEBOJL) == 0x98, "PEPMBAEBOJL size mismatch");
static_assert(offsetof(PEPMBAEBOJL, KCOAILOHDND) == 0x68, "PEPMBAEBOJL.KCOAILOHDND offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, CNICLEDFLFF) == 0x70, "PEPMBAEBOJL.CNICLEDFLFF offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, LOPDDKFEJEH) == 0x78, "PEPMBAEBOJL.LOPDDKFEJEH offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, IFFIKGMJFIJ) == 0x80, "PEPMBAEBOJL.IFFIKGMJFIJ offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, MMOCIIJHFHL) == 0x88, "PEPMBAEBOJL.MMOCIIJHFHL offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, GHHFHLIBPGA) == 0x90, "PEPMBAEBOJL.GHHFHLIBPGA offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, AHILIHNBCPB) == 0x91, "PEPMBAEBOJL.AHILIHNBCPB offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, DLGFMPNEHGO) == 0x92, "PEPMBAEBOJL.DLGFMPNEHGO offset mismatch");
static_assert(offsetof(PEPMBAEBOJL, GIDLIKPCPPB) == 0x94, "PEPMBAEBOJL.GIDLIKPCPPB offset mismatch");
UNITYSDK_DIAG_POP
