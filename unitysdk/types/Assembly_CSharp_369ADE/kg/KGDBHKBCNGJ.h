#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KGDBHKBCNGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC35B780)
#define KGDBHKBCNGJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xC35B240)
#define KGDBHKBCNGJ_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC35B370)
#define KGDBHKBCNGJ_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC35B410)
#define KGDBHKBCNGJ_ONTICK_OFFSET UNITYSDK_OFFSET(0xC35B450)
#define KGDBHKBCNGJ_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xC35B570)
#define KGDBHKBCNGJ_MBMEKCOIPOI_OFFSET UNITYSDK_OFFSET(0xC35B4B0)
#define KGDBHKBCNGJ_MGGKNIEMCHM_OFFSET UNITYSDK_OFFSET(0xC35B650)
#define KGDBHKBCNGJ_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xC35B740)

namespace offsets {
struct KGDBHKBCNGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74680u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x68u;
    static constexpr ::std::size_t kField_OOBBOFLHLDH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35B780u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC35B240u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xC35B370u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC35B410u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xC35B450u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_EDFDIAKEGIK = 0xC35B570u;
    static constexpr ::std::uintptr_t kRva_MBMEKCOIPOI = 0xC35B4B0u;
    static constexpr ::std::uintptr_t kRva_MGGKNIEMCHM = 0xC35B650u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xC35B740u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGDBHKBCNGJ_TypeDefinitionIndex = 74680u;
#pragma pack(push, 1)
class KGDBHKBCNGJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x68
    ::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC35B240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xC35B370u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC35B410u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xC35B450u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_EDFDIAKEGIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDFDIAKEGIK { static constexpr ::std::uintptr_t rva = 0xC35B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFDIAKEGIK"; using Fn = Fn_EDFDIAKEGIK; };
    ::System::Void EDFDIAKEGIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_EDFDIAKEGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_EDFDIAKEGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBMEKCOIPOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBMEKCOIPOI { static constexpr ::std::uintptr_t rva = 0xC35B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMEKCOIPOI"; using Fn = Fn_MBMEKCOIPOI; };
    ::System::Void MBMEKCOIPOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_MBMEKCOIPOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_MBMEKCOIPOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGGKNIEMCHM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGGKNIEMCHM { static constexpr ::std::uintptr_t rva = 0xC35B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGGKNIEMCHM"; using Fn = Fn_MGGKNIEMCHM; };
    ::System::Void MGGKNIEMCHM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_MGGKNIEMCHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_MGGKNIEMCHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xC35B740u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGDBHKBCNGJ_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGDBHKBCNGJ_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGDBHKBCNGJ) == 0x78, "KGDBHKBCNGJ size mismatch");
static_assert(offsetof(KGDBHKBCNGJ, KJIOINOOIHP) == 0x68, "KGDBHKBCNGJ.KJIOINOOIHP offset mismatch");
static_assert(offsetof(KGDBHKBCNGJ, OOBBOFLHLDH) == 0x70, "KGDBHKBCNGJ.OOBBOFLHLDH offset mismatch");
UNITYSDK_DIAG_POP
