#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCJAGJBBHOL_CTOR_OFFSET UNITYSDK_OFFSET(0x173FC7E0)
#define GCJAGJBBHOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x173FC920)
#define GCJAGJBBHOL_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0x173FB5E0)
#define GCJAGJBBHOL_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0x173FBA20)
#define GCJAGJBBHOL_MGNNIPNAOKI_OFFSET UNITYSDK_OFFSET(0x173FBD80)
#define GCJAGJBBHOL_EIODGBOEACH_OFFSET UNITYSDK_OFFSET(0x173FBF50)
#define GCJAGJBBHOL_EEAKNHEIOAP_OFFSET UNITYSDK_OFFSET(0x173FBFE0)
#define GCJAGJBBHOL_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x173FC070)
#define GCJAGJBBHOL_EPOLDGPEFPO_OFFSET UNITYSDK_OFFSET(0x173FC4F0)
#define GCJAGJBBHOL_HNKBEBMODFP_OFFSET UNITYSDK_OFFSET(0x173FC6B0)

namespace offsets {
struct GCJAGJBBHOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76599u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAJCPNKLDID = 0x10u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x18u;
    static constexpr ::std::size_t kField_KNLPBDKAGLP = 0x20u;
    static constexpr ::std::uint32_t kStatic_MOKNCFJICIC = 0x12920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173FC7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173FC920u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0x173FB5E0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0x173FBA20u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_MGNNIPNAOKI = 0x173FBD80u;
    static constexpr ::std::uintptr_t kRva_EIODGBOEACH = 0x173FBF50u;
    static constexpr ::std::uintptr_t kRva_EEAKNHEIOAP = 0x173FBFE0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x173FC070u;
    static constexpr int kSlot_DFFCHNLKELO = 6;
    static constexpr ::std::uintptr_t kRva_EPOLDGPEFPO = 0x173FC4F0u;
    static constexpr ::std::uintptr_t kRva_HNKBEBMODFP = 0x173FC6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCJAGJBBHOL_TypeDefinitionIndex = 76599u;
#pragma pack(push, 1)
class GCJAGJBBHOL : public ::Il2CppObject {
public:
    ::Il2CppObject* EAJCPNKLDID; // 0x10
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::LBILCOPLPPF*>* KNLPBDKAGLP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_MOKNCFJICIC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GCJAGJBBHOL_TypeDefinitionIndex, 0x12920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173FC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173FC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0x173FB5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0x173FBA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MGNNIPNAOKI = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MGNNIPNAOKI { static constexpr ::std::uintptr_t rva = 0x173FBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNNIPNAOKI"; using Fn = Fn_MGNNIPNAOKI; };
    ::System::Void MGNNIPNAOKI(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_MGNNIPNAOKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_MGNNIPNAOKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIODGBOEACH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIODGBOEACH { static constexpr ::std::uintptr_t rva = 0x173FBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIODGBOEACH"; using Fn = Fn_EIODGBOEACH; };
    ::System::Void EIODGBOEACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_EIODGBOEACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_EIODGBOEACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEAKNHEIOAP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EEAKNHEIOAP { static constexpr ::std::uintptr_t rva = 0x173FBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEAKNHEIOAP"; using Fn = Fn_EEAKNHEIOAP; };
    ::System::Void EEAKNHEIOAP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_EEAKNHEIOAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_EEAKNHEIOAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x173FC070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EPOLDGPEFPO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EPOLDGPEFPO { static constexpr ::std::uintptr_t rva = 0x173FC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOLDGPEFPO"; using Fn = Fn_EPOLDGPEFPO; };
    ::System::Void EPOLDGPEFPO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_EPOLDGPEFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_EPOLDGPEFPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNKBEBMODFP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_HNKBEBMODFP { static constexpr ::std::uintptr_t rva = 0x173FC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNKBEBMODFP"; using Fn = Fn_HNKBEBMODFP; };
    ::System::Void HNKBEBMODFP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJAGJBBHOL_HNKBEBMODFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJAGJBBHOL_HNKBEBMODFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCJAGJBBHOL) == 0x28, "GCJAGJBBHOL size mismatch");
static_assert(offsetof(GCJAGJBBHOL, EAJCPNKLDID) == 0x10, "GCJAGJBBHOL.EAJCPNKLDID offset mismatch");
static_assert(offsetof(GCJAGJBBHOL, IMMBMILPPFB) == 0x18, "GCJAGJBBHOL.IMMBMILPPFB offset mismatch");
static_assert(offsetof(GCJAGJBBHOL, KNLPBDKAGLP) == 0x20, "GCJAGJBBHOL.KNLPBDKAGLP offset mismatch");
UNITYSDK_DIAG_POP
