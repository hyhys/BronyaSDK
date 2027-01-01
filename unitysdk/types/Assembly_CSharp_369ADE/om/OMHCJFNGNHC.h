#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OMHCJFNGNHC_CTOR_OFFSET UNITYSDK_OFFSET(0xD02B9F0)
#define OMHCJFNGNHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD02BA00)
#define OMHCJFNGNHC_TICK_OFFSET UNITYSDK_OFFSET(0xD02BC70)
#define OMHCJFNGNHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD02BCD0)
#define OMHCJFNGNHC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD02BB30)
#define OMHCJFNGNHC_PGMEGIAGOLL_OFFSET UNITYSDK_OFFSET(0xD02C3A0)
#define OMHCJFNGNHC_JKLDEPIAOCO_OFFSET UNITYSDK_OFFSET(0xD02C450)
#define OMHCJFNGNHC_KODOILAFOMG_OFFSET UNITYSDK_OFFSET(0xD02C630)
#define OMHCJFNGNHC_HIFCOJOGOII_OFFSET UNITYSDK_OFFSET(0xD02C2B0)
#define OMHCJFNGNHC_ELDPILMBCKI_OFFSET UNITYSDK_OFFSET(0xD02C7C0)

namespace offsets {
struct OMHCJFNGNHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55467u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_KANMJJLKMMI = 0x28u;
    static constexpr ::std::size_t kField_HDIOLMOJFDN = 0x30u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x38u;
    static constexpr ::std::size_t kField_LFJHKGPGMKN = 0x40u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD02B9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD02BA00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD02BC70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD02BCD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD02BB30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_PGMEGIAGOLL = 0xD02C3A0u;
    static constexpr ::std::uintptr_t kRva_JKLDEPIAOCO = 0xD02C450u;
    static constexpr ::std::uintptr_t kRva_KODOILAFOMG = 0xD02C630u;
    static constexpr ::std::uintptr_t kRva_HIFCOJOGOII = 0xD02C2B0u;
    static constexpr ::std::uintptr_t kRva_ELDPILMBCKI = 0xD02C7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMHCJFNGNHC_TypeDefinitionIndex = 55467u;
#pragma pack(push, 1)
class OMHCJFNGNHC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropMoveToV2* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* KANMJJLKMMI; // 0x28
    ::EDHPIGIAOLE* HDIOLMOJFDN; // 0x30
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x38
    ::System::Boolean LFJHKGPGMKN; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single HBDJCFFDGDD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropMoveToV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD02B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropMoveToV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropMoveToV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD02BA00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD02BC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD02BCD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD02BB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PGMEGIAGOLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGMEGIAGOLL { static constexpr ::std::uintptr_t rva = 0xD02C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGMEGIAGOLL"; using Fn = Fn_PGMEGIAGOLL; };
    ::System::Void PGMEGIAGOLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_PGMEGIAGOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_PGMEGIAGOLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKLDEPIAOCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKLDEPIAOCO { static constexpr ::std::uintptr_t rva = 0xD02C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLDEPIAOCO"; using Fn = Fn_JKLDEPIAOCO; };
    ::System::Void JKLDEPIAOCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_JKLDEPIAOCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_JKLDEPIAOCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KODOILAFOMG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KODOILAFOMG { static constexpr ::std::uintptr_t rva = 0xD02C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KODOILAFOMG"; using Fn = Fn_KODOILAFOMG; };
    ::System::Void KODOILAFOMG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_KODOILAFOMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_KODOILAFOMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIFCOJOGOII = ::System::Boolean (*)(void*, ::RPG::GameCore::PropMoveToV2TargetBase*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_HIFCOJOGOII { static constexpr ::std::uintptr_t rva = 0xD02C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFCOJOGOII"; using Fn = Fn_HIFCOJOGOII; };
    ::System::Boolean HIFCOJOGOII(::RPG::GameCore::PropMoveToV2TargetBase* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_HIFCOJOGOII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropMoveToV2TargetBase*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_HIFCOJOGOII_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ELDPILMBCKI = ::System::Boolean (*)(void*, ::RPG::GameCore::PropMoveToV2TargetAnchor*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_ELDPILMBCKI { static constexpr ::std::uintptr_t rva = 0xD02C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELDPILMBCKI"; using Fn = Fn_ELDPILMBCKI; };
    ::System::Boolean ELDPILMBCKI(::RPG::GameCore::PropMoveToV2TargetAnchor* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHCJFNGNHC_ELDPILMBCKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropMoveToV2TargetAnchor*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHCJFNGNHC_ELDPILMBCKI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMHCJFNGNHC) == 0x48, "OMHCJFNGNHC size mismatch");
static_assert(offsetof(OMHCJFNGNHC, IGHAHBNLIJA) == 0x18, "OMHCJFNGNHC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OMHCJFNGNHC, DDDNLILNMKA) == 0x20, "OMHCJFNGNHC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OMHCJFNGNHC, KANMJJLKMMI) == 0x28, "OMHCJFNGNHC.KANMJJLKMMI offset mismatch");
static_assert(offsetof(OMHCJFNGNHC, HDIOLMOJFDN) == 0x30, "OMHCJFNGNHC.HDIOLMOJFDN offset mismatch");
static_assert(offsetof(OMHCJFNGNHC, KCKEHDGBGGG) == 0x38, "OMHCJFNGNHC.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(OMHCJFNGNHC, LFJHKGPGMKN) == 0x40, "OMHCJFNGNHC.LFJHKGPGMKN offset mismatch");
static_assert(offsetof(OMHCJFNGNHC, HBDJCFFDGDD) == 0x44, "OMHCJFNGNHC.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
