#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICNIHCKBOBD_CTOR_OFFSET UNITYSDK_OFFSET(0x179916E0)
#define ICNIHCKBOBD_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x17990FB0)
#define ICNIHCKBOBD_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x17991000)
#define ICNIHCKBOBD_ILEAOHCKLJO_OFFSET UNITYSDK_OFFSET(0x17991050)
#define ICNIHCKBOBD_KJEGJEDFIPM_OFFSET UNITYSDK_OFFSET(0x17991360)
#define ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_2 UNITYSDK_OFFSET(0x179912E0)
#define ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_3 UNITYSDK_OFFSET(0x17991680)
#define ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_4 UNITYSDK_OFFSET(0x17991400)

namespace offsets {
struct ICNIHCKBOBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58584u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_MFDPDBCCBEE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179916E0u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x17990FB0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x17991000u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_ILEAOHCKLJO = 0x17991050u;
    static constexpr ::std::uintptr_t kRva_KJEGJEDFIPM = 0x17991360u;
    static constexpr ::std::uintptr_t kRva_KJEGJEDFIPM_2 = 0x179912E0u;
    static constexpr ::std::uintptr_t kRva_KJEGJEDFIPM_3 = 0x17991680u;
    static constexpr ::std::uintptr_t kRva_KJEGJEDFIPM_4 = 0x17991400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICNIHCKBOBD_TypeDefinitionIndex = 58584u;
#pragma pack(push, 1)
class ICNIHCKBOBD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::AJPLLCFAIKH*>* MFDPDBCCBEE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179916E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x17990FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x17991000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ILEAOHCKLJO = ::AJPLLCFAIKH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ILEAOHCKLJO { static constexpr ::std::uintptr_t rva = 0x17991050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEAOHCKLJO"; using Fn = Fn_ILEAOHCKLJO; };
    ::AJPLLCFAIKH* ILEAOHCKLJO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_ILEAOHCKLJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJPLLCFAIKH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_ILEAOHCKLJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJEGJEDFIPM = ::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJEGJEDFIPM { static constexpr ::std::uintptr_t rva = 0x17991360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJEGJEDFIPM"; using Fn = Fn_KJEGJEDFIPM; };
    static ::RPG::GameCore::LineUpCharacter* KJEGJEDFIPM(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_KJEGJEDFIPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_KJEGJEDFIPM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KJEGJEDFIPM_2 = ::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KJEGJEDFIPM_2 { static constexpr ::std::uintptr_t rva = 0x179912E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJEGJEDFIPM"; using Fn = Fn_KJEGJEDFIPM_2; };
    static ::RPG::GameCore::LineUpCharacter* KJEGJEDFIPM_2(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KJEGJEDFIPM_3 = ::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::BattleLineupData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJEGJEDFIPM_3 { static constexpr ::std::uintptr_t rva = 0x17991680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJEGJEDFIPM"; using Fn = Fn_KJEGJEDFIPM_3; };
    static ::RPG::GameCore::LineUpCharacter* KJEGJEDFIPM_3(::RPG::GameCore::BattleLineupData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::BattleLineupData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KJEGJEDFIPM_4 = ::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::BattleLineupData*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KJEGJEDFIPM_4 { static constexpr ::std::uintptr_t rva = 0x17991400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJEGJEDFIPM"; using Fn = Fn_KJEGJEDFIPM_4; };
    static ::RPG::GameCore::LineUpCharacter* KJEGJEDFIPM_4(::RPG::GameCore::BattleLineupData* a1, ::System::UInt32 a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineUpCharacter* (*)(::RPG::GameCore::BattleLineupData*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICNIHCKBOBD_KJEGJEDFIPM_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICNIHCKBOBD) == 0x20, "ICNIHCKBOBD size mismatch");
static_assert(offsetof(ICNIHCKBOBD, IMMBMILPPFB) == 0x10, "ICNIHCKBOBD.IMMBMILPPFB offset mismatch");
static_assert(offsetof(ICNIHCKBOBD, MFDPDBCCBEE) == 0x18, "ICNIHCKBOBD.MFDPDBCCBEE offset mismatch");
UNITYSDK_DIAG_POP
