#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF92E6A0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_GETWAITMISSTIME_OFFSET UNITYSDK_OFFSET(0xF92E240)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF92E290)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_JMFJILBEPBG_OFFSET UNITYSDK_OFFSET(0xF92E2D0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_IHAOPJPAEIF_OFFSET UNITYSDK_OFFSET(0xF92E420)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_IJCCAJDIDGO_OFFSET UNITYSDK_OFFSET(0xF92E570)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_MDNCLDAFLLJ_OFFSET UNITYSDK_OFFSET(0xF92E5C0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0xF92E610)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_Hostage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71884u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_removeScore = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92E6A0u;
    static constexpr ::std::uintptr_t kRva_GetWaitMissTime = 0xF92E240u;
    static constexpr int kSlot_GetWaitMissTime = 11;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF92E290u;
    static constexpr ::std::uintptr_t kRva_JMFJILBEPBG = 0xF92E2D0u;
    static constexpr int kSlot_JMFJILBEPBG = 14;
    static constexpr ::std::uintptr_t kRva_IHAOPJPAEIF = 0xF92E420u;
    static constexpr int kSlot_IHAOPJPAEIF = 16;
    static constexpr ::std::uintptr_t kRva_IJCCAJDIDGO = 0xF92E570u;
    static constexpr int kSlot_IJCCAJDIDGO = 19;
    static constexpr ::std::uintptr_t kRva_MDNCLDAFLLJ = 0xF92E5C0u;
    static constexpr int kSlot_MDNCLDAFLLJ = 20;
    static constexpr ::std::uintptr_t kRva_HLFAPFCOBGJ = 0xF92E610u;
    static constexpr int kSlot_HLFAPFCOBGJ = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_Hostage_TypeDefinitionIndex = 71884u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_Hostage : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    ::System::Single removeScore; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWaitMissTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaitMissTime { static constexpr ::std::uintptr_t rva = 0xF92E240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetWaitMissTime"; using Fn = Fn_GetWaitMissTime; };
    ::System::Single GetWaitMissTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_GETWAITMISSTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_GETWAITMISSTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetWaitMissTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF92E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMFJILBEPBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMFJILBEPBG { static constexpr ::std::uintptr_t rva = 0xF92E2D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JMFJILBEPBG"; using Fn = Fn_JMFJILBEPBG; };
    ::System::Void JMFJILBEPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_JMFJILBEPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_JMFJILBEPBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFJILBEPBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IHAOPJPAEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHAOPJPAEIF { static constexpr ::std::uintptr_t rva = 0xF92E420u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IHAOPJPAEIF"; using Fn = Fn_IHAOPJPAEIF; };
    ::System::Void IHAOPJPAEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_IHAOPJPAEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_IHAOPJPAEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IHAOPJPAEIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IJCCAJDIDGO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IJCCAJDIDGO { static constexpr ::std::uintptr_t rva = 0xF92E570u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IJCCAJDIDGO"; using Fn = Fn_IJCCAJDIDGO; };
    ::System::Boolean IJCCAJDIDGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_IJCCAJDIDGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_IJCCAJDIDGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJCCAJDIDGO(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_MDNCLDAFLLJ = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MDNCLDAFLLJ { static constexpr ::std::uintptr_t rva = 0xF92E5C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MDNCLDAFLLJ"; using Fn = Fn_MDNCLDAFLLJ; };
    ::System::Boolean MDNCLDAFLLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_MDNCLDAFLLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_MDNCLDAFLLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MDNCLDAFLLJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_HLFAPFCOBGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLFAPFCOBGJ { static constexpr ::std::uintptr_t rva = 0xF92E610u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HLFAPFCOBGJ"; using Fn = Fn_HLFAPFCOBGJ; };
    ::System::Void HLFAPFCOBGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_HLFAPFCOBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_HOSTAGE_HLFAPFCOBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HLFAPFCOBGJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_Hostage) == 0xE0, "WolfBroGunPlayTarget_Hostage size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_Hostage, removeScore) == 0xD8, "WolfBroGunPlayTarget_Hostage.removeScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
