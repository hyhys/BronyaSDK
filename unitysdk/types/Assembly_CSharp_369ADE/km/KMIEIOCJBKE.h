#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define KMIEIOCJBKE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4AAAD0)
#define KMIEIOCJBKE_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0xC4AAB80)
#define KMIEIOCJBKE_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0xC4AACF0)
#define KMIEIOCJBKE_ONEXITBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xC4AAD40)

namespace offsets {
struct KMIEIOCJBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67336u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBIFFNIBBDL = 0x10u;
    static constexpr ::std::size_t kField_BBELBMLHHBG = 0x18u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x20u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4AAAD0u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0xC4AAB80u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0xC4AACF0u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_m_OnExitBegin_b_u_1_0 = 0xC4AAD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMIEIOCJBKE_TypeDefinitionIndex = 67336u;
#pragma pack(push, 1)
class KMIEIOCJBKE : public ::HFACHPPOANI {
public:
    ::RPG::Client::Promises::Promise* DBIFFNIBBDL; // 0x10
    ::RPG::Client::LuaUIController* BBELBMLHHBG; // 0x18
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x20
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4AAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIEIOCJBKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIEIOCJBKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0xC4AAB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIEIOCJBKE_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIEIOCJBKE_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0xC4AACF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIEIOCJBKE_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIEIOCJBKE_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnExitBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC4AAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExitBegin>b__1_0"; using Fn = Fn_m_OnExitBegin_b_u_1_0; };
    ::System::Void m_OnExitBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIEIOCJBKE_ONEXITBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIEIOCJBKE_ONEXITBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMIEIOCJBKE) == 0x30, "KMIEIOCJBKE size mismatch");
static_assert(offsetof(KMIEIOCJBKE, DBIFFNIBBDL) == 0x10, "KMIEIOCJBKE.DBIFFNIBBDL offset mismatch");
static_assert(offsetof(KMIEIOCJBKE, BBELBMLHHBG) == 0x18, "KMIEIOCJBKE.BBELBMLHHBG offset mismatch");
static_assert(offsetof(KMIEIOCJBKE, HKJLKMCDMGB) == 0x20, "KMIEIOCJBKE.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(KMIEIOCJBKE, IBLBKLNHKLL) == 0x28, "KMIEIOCJBKE.IBLBKLNHKLL offset mismatch");
UNITYSDK_DIAG_POP
