#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFACHPPOANI.h"

#define LLDMBKHPHFG_CTOR_OFFSET UNITYSDK_OFFSET(0xC76C640)
#define LLDMBKHPHFG_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0xC76C6F0)
#define LLDMBKHPHFG_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0xC76C860)
#define LLDMBKHPHFG_ONEXITBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xC76C8B0)

namespace offsets {
struct LLDMBKHPHFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69206u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x10u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x18u;
    static constexpr ::std::size_t kField_DBIFFNIBBDL = 0x20u;
    static constexpr ::std::size_t kField_BBELBMLHHBG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC76C640u;
    static constexpr ::std::uintptr_t kRva_OnExitBegin = 0xC76C6F0u;
    static constexpr int kSlot_OnExitBegin = 4;
    static constexpr ::std::uintptr_t kRva_OnEnterBegin = 0xC76C860u;
    static constexpr int kSlot_OnEnterBegin = 6;
    static constexpr ::std::uintptr_t kRva_m_OnExitBegin_b_u_1_0 = 0xC76C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLDMBKHPHFG_TypeDefinitionIndex = 69206u;
#pragma pack(push, 1)
class LLDMBKHPHFG : public ::HFACHPPOANI {
public:
    ::RPG::Client::UIController* HKJLKMCDMGB; // 0x10
    ::RPG::Client::UIController* IBLBKLNHKLL; // 0x18
    ::RPG::Client::Promises::Promise* DBIFFNIBBDL; // 0x20
    ::RPG::Client::LuaUIController* BBELBMLHHBG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC76C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDMBKHPHFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDMBKHPHFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnExitBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitBegin { static constexpr ::std::uintptr_t rva = 0xC76C6F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnExitBegin"; using Fn = Fn_OnExitBegin; };
    ::System::Void OnExitBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDMBKHPHFG_ONEXITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDMBKHPHFG_ONEXITBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExitBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnterBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterBegin { static constexpr ::std::uintptr_t rva = 0xC76C860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnterBegin"; using Fn = Fn_OnEnterBegin; };
    ::System::Void OnEnterBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDMBKHPHFG_ONENTERBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDMBKHPHFG_ONENTERBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnterBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnExitBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC76C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExitBegin>b__1_0"; using Fn = Fn_m_OnExitBegin_b_u_1_0; };
    ::System::Void m_OnExitBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDMBKHPHFG_ONEXITBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDMBKHPHFG_ONEXITBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLDMBKHPHFG) == 0x30, "LLDMBKHPHFG size mismatch");
static_assert(offsetof(LLDMBKHPHFG, HKJLKMCDMGB) == 0x10, "LLDMBKHPHFG.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(LLDMBKHPHFG, IBLBKLNHKLL) == 0x18, "LLDMBKHPHFG.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(LLDMBKHPHFG, DBIFFNIBBDL) == 0x20, "LLDMBKHPHFG.DBIFFNIBBDL offset mismatch");
static_assert(offsetof(LLDMBKHPHFG, BBELBMLHHBG) == 0x28, "LLDMBKHPHFG.BBELBMLHHBG offset mismatch");
UNITYSDK_DIAG_POP
