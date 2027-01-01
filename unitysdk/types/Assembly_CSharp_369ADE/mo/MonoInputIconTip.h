#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINPUTICONTIP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC48DB0)
#define RPG_CLIENT_MONOINPUTICONTIP_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC486D0)
#define RPG_CLIENT_MONOINPUTICONTIP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC488A0)
#define RPG_CLIENT_MONOINPUTICONTIP_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xEC48980)
#define RPG_CLIENT_MONOINPUTICONTIP_AKMGALBKAGP_OFFSET UNITYSDK_OFFSET(0xEC487E0)
#define RPG_CLIENT_MONOINPUTICONTIP_ECEACGGFAOP_OFFSET UNITYSDK_OFFSET(0xEC489D0)
#define RPG_CLIENT_MONOINPUTICONTIP_BCLLCAAMBPC_OFFSET UNITYSDK_OFFSET(0xEC48C90)
#define RPG_CLIENT_MONOINPUTICONTIP_AALHLEOAFIH_OFFSET UNITYSDK_OFFSET(0xEC48BE0)

namespace RPG::Client {
namespace offsets {
struct MonoInputIconTip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63893u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionName = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_Phone = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath_PC = 0x28u;
    static constexpr ::std::size_t kField_m_IconPath_GamePad = 0x30u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x38u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC48DB0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC486D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC488A0u;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xEC48980u;
    static constexpr ::std::uintptr_t kRva_AKMGALBKAGP = 0xEC487E0u;
    static constexpr ::std::uintptr_t kRva_ECEACGGFAOP = 0xEC489D0u;
    static constexpr ::std::uintptr_t kRva_BCLLCAAMBPC = 0xEC48C90u;
    static constexpr ::std::uintptr_t kRva_AALHLEOAFIH = 0xEC48BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInputIconTip_TypeDefinitionIndex = 63893u;
#pragma pack(push, 1)
class MonoInputIconTip : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* m_ActionName; // 0x18
    ::System::String* m_IconPath_Phone; // 0x20
    ::System::String* m_IconPath_PC; // 0x28
    ::Il2CppList<::RPG::Client::InControlIconPathConfig*>* m_IconPath_GamePad; // 0x30
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x38
    ::EKOGCACGADH* DLALHGJDNNO; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC48DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC486D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC488A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xEC48980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKMGALBKAGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKMGALBKAGP { static constexpr ::std::uintptr_t rva = 0xEC487E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMGALBKAGP"; using Fn = Fn_AKMGALBKAGP; };
    ::System::Void AKMGALBKAGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_AKMGALBKAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_AKMGALBKAGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECEACGGFAOP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ECEACGGFAOP { static constexpr ::std::uintptr_t rva = 0xEC489D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEACGGFAOP"; using Fn = Fn_ECEACGGFAOP; };
    ::System::String* ECEACGGFAOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_ECEACGGFAOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_ECEACGGFAOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCLLCAAMBPC = ::InControl::InputControlType (*)(void*, const ::MethodInfo*);
    struct Hook_BCLLCAAMBPC { static constexpr ::std::uintptr_t rva = 0xEC48C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLLCAAMBPC"; using Fn = Fn_BCLLCAAMBPC; };
    ::InControl::InputControlType BCLLCAAMBPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_BCLLCAAMBPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_BCLLCAAMBPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AALHLEOAFIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AALHLEOAFIH { static constexpr ::std::uintptr_t rva = 0xEC48BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALHLEOAFIH"; using Fn = Fn_AALHLEOAFIH; };
    ::System::Boolean AALHLEOAFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINPUTICONTIP_AALHLEOAFIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINPUTICONTIP_AALHLEOAFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInputIconTip) == 0x48, "MonoInputIconTip size mismatch");
static_assert(offsetof(MonoInputIconTip, m_ActionName) == 0x18, "MonoInputIconTip.m_ActionName offset mismatch");
static_assert(offsetof(MonoInputIconTip, m_IconPath_Phone) == 0x20, "MonoInputIconTip.m_IconPath_Phone offset mismatch");
static_assert(offsetof(MonoInputIconTip, m_IconPath_PC) == 0x28, "MonoInputIconTip.m_IconPath_PC offset mismatch");
static_assert(offsetof(MonoInputIconTip, m_IconPath_GamePad) == 0x30, "MonoInputIconTip.m_IconPath_GamePad offset mismatch");
static_assert(offsetof(MonoInputIconTip, LPMHMLOGPPN) == 0x38, "MonoInputIconTip.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(MonoInputIconTip, DLALHGJDNNO) == 0x40, "MonoInputIconTip.DLALHGJDNNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
