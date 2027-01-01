#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define HMHALKDBLNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1785D0A0)
#define HMHALKDBLNH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1785D0D0)
#define HMHALKDBLNH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1785D5F0)
#define HMHALKDBLNH_TICK_OFFSET UNITYSDK_OFFSET(0x1785D640)
#define HMHALKDBLNH_MBNOLADPNOH_OFFSET UNITYSDK_OFFSET(0x1785D350)

namespace offsets {
struct HMHALKDBLNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54358u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPOJGPNDPMD = 0x28u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0x30u;
    static constexpr ::std::size_t kField_CLFBEHPCHOE = 0x40u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x44u;
    static constexpr ::std::size_t kField_ACDOFFNEDEF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1785D0A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1785D0D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1785D5F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1785D640u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MBNOLADPNOH = 0x1785D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMHALKDBLNH_TypeDefinitionIndex = 54358u;
#pragma pack(push, 1)
class HMHALKDBLNH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* DPOJGPNDPMD; // 0x28
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0x30
    ::System::Single CLFBEHPCHOE; // 0x40
    ::System::Single PGMIOKKLHIE; // 0x44
    ::UnityEngine::Quaternion ACDOFFNEDEF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ECNBMFKIPFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1785D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ECNBMFKIPFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHALKDBLNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ECNBMFKIPFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHALKDBLNH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1785D0D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHALKDBLNH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHALKDBLNH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1785D5F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHALKDBLNH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHALKDBLNH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1785D640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHALKDBLNH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHALKDBLNH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MBNOLADPNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBNOLADPNOH { static constexpr ::std::uintptr_t rva = 0x1785D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNOLADPNOH"; using Fn = Fn_MBNOLADPNOH; };
    ::System::Void MBNOLADPNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHALKDBLNH_MBNOLADPNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHALKDBLNH_MBNOLADPNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMHALKDBLNH) == 0x58, "HMHALKDBLNH size mismatch");
static_assert(offsetof(HMHALKDBLNH, DPOJGPNDPMD) == 0x28, "HMHALKDBLNH.DPOJGPNDPMD offset mismatch");
static_assert(offsetof(HMHALKDBLNH, HBAIICJGPGC) == 0x30, "HMHALKDBLNH.HBAIICJGPGC offset mismatch");
static_assert(offsetof(HMHALKDBLNH, CLFBEHPCHOE) == 0x40, "HMHALKDBLNH.CLFBEHPCHOE offset mismatch");
static_assert(offsetof(HMHALKDBLNH, PGMIOKKLHIE) == 0x44, "HMHALKDBLNH.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(HMHALKDBLNH, ACDOFFNEDEF) == 0x48, "HMHALKDBLNH.ACDOFFNEDEF offset mismatch");
UNITYSDK_DIAG_POP
