#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HENPLPFIHBK_CTOR_OFFSET UNITYSDK_OFFSET(0x177143C0)
#define HENPLPFIHBK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17713B40)
#define HENPLPFIHBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17713BA0)
#define HENPLPFIHBK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17713D20)
#define HENPLPFIHBK_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0x177140A0)
#define HENPLPFIHBK_OHDPLAMAMHF_OFFSET UNITYSDK_OFFSET(0x17714320)
#define HENPLPFIHBK_PLOGFHDCFJB_OFFSET UNITYSDK_OFFSET(0x177143B0)

namespace offsets {
struct HENPLPFIHBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71919u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKODGCDDPNI = 0x10u;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x18u;
    static constexpr ::std::size_t kField_HBCINACLEFE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177143C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17713B40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17713BA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17713D20u;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0x177140A0u;
    static constexpr ::std::uintptr_t kRva_OHDPLAMAMHF = 0x17714320u;
    static constexpr ::std::uintptr_t kRva_PLOGFHDCFJB = 0x177143B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HENPLPFIHBK_TypeDefinitionIndex = 71919u;
#pragma pack(push, 1)
class HENPLPFIHBK : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* EKODGCDDPNI; // 0x10
    ::FICJADOJGMF* LGEGKIKIPOB; // 0x18
    ::Il2CppList<::RPG::Client::WolfBroGunProjectile*>* HBCINACLEFE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177143C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::FICJADOJGMF*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17713B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::FICJADOJGMF* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17713BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17713D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EPHFABNKFGJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::WolfBroGunProjectile*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0x177140A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::System::Void EPHFABNKFGJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::Client::WolfBroGunProjectile* a3, ::KFELGAIGHAP* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_EPHFABNKFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::WolfBroGunProjectile*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_EPHFABNKFGJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OHDPLAMAMHF = ::RPG::Client::WolfBroGunProjectile* (*)(void*, ::RPG::Client::WolfBroGunProjectile*, const ::MethodInfo*);
    struct Hook_OHDPLAMAMHF { static constexpr ::std::uintptr_t rva = 0x17714320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHDPLAMAMHF"; using Fn = Fn_OHDPLAMAMHF; };
    ::RPG::Client::WolfBroGunProjectile* OHDPLAMAMHF(::RPG::Client::WolfBroGunProjectile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_OHDPLAMAMHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunProjectile* (*)(void*, ::RPG::Client::WolfBroGunProjectile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_OHDPLAMAMHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLOGFHDCFJB = ::FICJADOJGMF* (*)(void*, const ::MethodInfo*);
    struct Hook_PLOGFHDCFJB { static constexpr ::std::uintptr_t rva = 0x177143B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOGFHDCFJB"; using Fn = Fn_PLOGFHDCFJB; };
    ::FICJADOJGMF* PLOGFHDCFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENPLPFIHBK_PLOGFHDCFJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FICJADOJGMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENPLPFIHBK_PLOGFHDCFJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HENPLPFIHBK) == 0x28, "HENPLPFIHBK size mismatch");
static_assert(offsetof(HENPLPFIHBK, EKODGCDDPNI) == 0x10, "HENPLPFIHBK.EKODGCDDPNI offset mismatch");
static_assert(offsetof(HENPLPFIHBK, LGEGKIKIPOB) == 0x18, "HENPLPFIHBK.LGEGKIKIPOB offset mismatch");
static_assert(offsetof(HENPLPFIHBK, HBCINACLEFE) == 0x20, "HENPLPFIHBK.HBCINACLEFE offset mismatch");
UNITYSDK_DIAG_POP
