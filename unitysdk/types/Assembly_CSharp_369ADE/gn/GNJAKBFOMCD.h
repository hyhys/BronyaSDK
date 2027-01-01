#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNJAKBFOMCD_CTOR_OFFSET UNITYSDK_OFFSET(0x175B40E0)
#define GNJAKBFOMCD_NBHNEJFNOOM_OFFSET UNITYSDK_OFFSET(0x175B4080)
#define GNJAKBFOMCD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x175B40C0)
#define GNJAKBFOMCD_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x175B40D0)
#define GNJAKBFOMCD_DCDMKFGAFMO_OFFSET UNITYSDK_OFFSET(0x175B4130)
#define GNJAKBFOMCD_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x175B4140)
#define GNJAKBFOMCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175B4150)

namespace offsets {
struct GNJAKBFOMCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86562u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCMJOBIDACF = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_CCAELNEPOPG = 0x20u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B40E0u;
    static constexpr ::std::uintptr_t kRva_NBHNEJFNOOM = 0x175B4080u;
    static constexpr int kSlot_NBHNEJFNOOM = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x175B40C0u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x175B40D0u;
    static constexpr ::std::uintptr_t kRva_DCDMKFGAFMO = 0x175B4130u;
    static constexpr int kSlot_DCDMKFGAFMO = 4;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0x175B4140u;
    static constexpr int kSlot_FLGICHHFDPH = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175B4150u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJAKBFOMCD_TypeDefinitionIndex = 86562u;
#pragma pack(push, 1)
class GNJAKBFOMCD : public ::Il2CppObject {
public:
    using KDJIJLJDPFE = ::GNJAKBFOMCD__KDJIJLJDPFE;
    ::R3::CompositeDisposable* MCMJOBIDACF; // 0x10
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x18
    ::Il2CppObject* CCAELNEPOPG; // 0x20
    ::Il2CppObject* FOLDPNIGGJJ; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::R3::CompositeDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::R3::CompositeDisposable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::R3::CompositeDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBHNEJFNOOM = ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType (*)(void*, const ::MethodInfo*);
    struct Hook_NBHNEJFNOOM { static constexpr ::std::uintptr_t rva = 0x175B4080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NBHNEJFNOOM"; using Fn = Fn_NBHNEJFNOOM; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType NBHNEJFNOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_NBHNEJFNOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_NBHNEJFNOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType CallVirtual_NBHNEJFNOOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x175B40C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x175B40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDMKFGAFMO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DCDMKFGAFMO { static constexpr ::std::uintptr_t rva = 0x175B4130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCDMKFGAFMO"; using Fn = Fn_DCDMKFGAFMO; };
    ::Il2CppObject* DCDMKFGAFMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_DCDMKFGAFMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_DCDMKFGAFMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DCDMKFGAFMO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0x175B4140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175B4150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJAKBFOMCD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJAKBFOMCD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJAKBFOMCD) == 0x38, "GNJAKBFOMCD size mismatch");
static_assert(offsetof(GNJAKBFOMCD, MCMJOBIDACF) == 0x10, "GNJAKBFOMCD.MCMJOBIDACF offset mismatch");
static_assert(offsetof(GNJAKBFOMCD, m_IsFinished_k_u_BackingField) == 0x18, "GNJAKBFOMCD.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(GNJAKBFOMCD, CCAELNEPOPG) == 0x20, "GNJAKBFOMCD.CCAELNEPOPG offset mismatch");
static_assert(offsetof(GNJAKBFOMCD, FOLDPNIGGJJ) == 0x28, "GNJAKBFOMCD.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(GNJAKBFOMCD, GFAMGLFOMGI) == 0x30, "GNJAKBFOMCD.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
