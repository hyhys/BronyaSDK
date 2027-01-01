#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIDRAGEVENTRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xF800A10)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF8002D0)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_HKLBAJCKKJA_OFFSET UNITYSDK_OFFSET(0xF8003D0)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_NONEOJEBOMI_OFFSET UNITYSDK_OFFSET(0xF800430)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_LMCKPKOLGHD_OFFSET UNITYSDK_OFFSET(0xF800480)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF800530)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8006C0)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF800710)
#define RPG_CLIENT_UIDRAGEVENTRECEIVER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF800770)

namespace RPG::Client {
namespace offsets {
struct UIDragEventReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76401u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAMCDOCACHG = 0x18u;
    static constexpr ::std::size_t kField_MNKAOKGPFOE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF800A10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF8002D0u;
    static constexpr ::std::uintptr_t kRva_HKLBAJCKKJA = 0xF8003D0u;
    static constexpr ::std::uintptr_t kRva_NONEOJEBOMI = 0xF800430u;
    static constexpr ::std::uintptr_t kRva_LMCKPKOLGHD = 0xF800480u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF800530u;
    static constexpr int kSlot_OnDrag = 4;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF8006C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF800710u;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xF800770u;
    static constexpr int kSlot_OnEndDrag = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragEventReceiver_TypeDefinitionIndex = 76401u;
#pragma pack(push, 1)
class UIDragEventReceiver : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIDragScope* OAMCDOCACHG; // 0x18
    ::UnityEngine::EventSystems::PointerEventData* MNKAOKGPFOE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF800A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::UIDragEventReceiver* (*)(::RPG::Client::UIDragScope*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF8002D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::UIDragEventReceiver* BPLPBPMEODA(::RPG::Client::UIDragScope* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDragEventReceiver* (*)(::RPG::Client::UIDragScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKLBAJCKKJA = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_HKLBAJCKKJA { static constexpr ::std::uintptr_t rva = 0xF8003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLBAJCKKJA"; using Fn = Fn_HKLBAJCKKJA; };
    ::System::Void HKLBAJCKKJA(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_HKLBAJCKKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_HKLBAJCKKJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NONEOJEBOMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NONEOJEBOMI { static constexpr ::std::uintptr_t rva = 0xF800430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NONEOJEBOMI"; using Fn = Fn_NONEOJEBOMI; };
    ::System::Void NONEOJEBOMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_NONEOJEBOMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_NONEOJEBOMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCKPKOLGHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCKPKOLGHD { static constexpr ::std::uintptr_t rva = 0xF800480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCKPKOLGHD"; using Fn = Fn_LMCKPKOLGHD; };
    ::System::Void LMCKPKOLGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_LMCKPKOLGHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_LMCKPKOLGHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF800530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF8006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF800710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xF800770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGEVENTRECEIVER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGEVENTRECEIVER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragEventReceiver) == 0x28, "UIDragEventReceiver size mismatch");
static_assert(offsetof(UIDragEventReceiver, OAMCDOCACHG) == 0x18, "UIDragEventReceiver.OAMCDOCACHG offset mismatch");
static_assert(offsetof(UIDragEventReceiver, MNKAOKGPFOE) == 0x20, "UIDragEventReceiver.MNKAOKGPFOE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
