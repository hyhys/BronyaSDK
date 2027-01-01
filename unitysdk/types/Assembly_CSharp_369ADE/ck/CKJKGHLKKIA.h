#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define CKJKGHLKKIA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA8720)
#define CKJKGHLKKIA_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xEAA7B20)
#define CKJKGHLKKIA_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xEAA7C50)
#define CKJKGHLKKIA_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xEAA7EF0)
#define CKJKGHLKKIA_FHJAKFDIMJM_OFFSET UNITYSDK_OFFSET(0xEAA8110)
#define CKJKGHLKKIA_FDFMEDHBOIA_OFFSET UNITYSDK_OFFSET(0xEAA82E0)
#define CKJKGHLKKIA_DOKCLHGDCMP_OFFSET UNITYSDK_OFFSET(0xEAA84C0)
#define CKJKGHLKKIA_IEDOJGCLPJM_OFFSET UNITYSDK_OFFSET(0xEAA8690)
#define CKJKGHLKKIA_JIAALNOLBKG_OFFSET UNITYSDK_OFFSET(0xEAA7D00)

namespace offsets {
struct CKJKGHLKKIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNKFEIJGFNE = 0x10u;
    static constexpr ::std::size_t kField_OPNHINPCKOJ = 0x18u;
    static constexpr ::std::size_t kField_OCMJKGEDMGD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA8720u;
    static constexpr ::std::uintptr_t kRva_OnPlayableCreate = 0xEAA7B20u;
    static constexpr int kSlot_OnPlayableCreate = 15;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xEAA7C50u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xEAA7EF0u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_FHJAKFDIMJM = 0xEAA8110u;
    static constexpr ::std::uintptr_t kRva_FDFMEDHBOIA = 0xEAA82E0u;
    static constexpr ::std::uintptr_t kRva_DOKCLHGDCMP = 0xEAA84C0u;
    static constexpr ::std::uintptr_t kRva_IEDOJGCLPJM = 0xEAA8690u;
    static constexpr ::std::uintptr_t kRva_JIAALNOLBKG = 0xEAA7D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKJKGHLKKIA_TypeDefinitionIndex = 50754u;
#pragma pack(push, 1)
class CKJKGHLKKIA : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using KDDLGFFLKIA = ::CKJKGHLKKIA__KDDLGFFLKIA;
    using u_u_c_u_DisplayClass4_0 = ::CKJKGHLKKIA__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::CKJKGHLKKIA__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::CKJKGHLKKIA__KDDLGFFLKIA>* NNKFEIJGFNE; // 0x10
    ::UnityEngine::Playables::PlayableDirector* OPNHINPCKOJ; // 0x18
    ::Il2CppList<::CKJKGHLKKIA__KDDLGFFLKIA>* OCMJKGEDMGD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableCreate = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableCreate { static constexpr ::std::uintptr_t rva = 0xEAA7B20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPlayableCreate"; using Fn = Fn_OnPlayableCreate; };
    ::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_ONPLAYABLECREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_ONPLAYABLECREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableCreate(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xEAA7C50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xEAA7EF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FHJAKFDIMJM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHJAKFDIMJM { static constexpr ::std::uintptr_t rva = 0xEAA8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJAKFDIMJM"; using Fn = Fn_FHJAKFDIMJM; };
    ::System::Void FHJAKFDIMJM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_FHJAKFDIMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_FHJAKFDIMJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDFMEDHBOIA = ::System::Void (*)(void*, ::System::UInt32, ::System::Double, const ::MethodInfo*);
    struct Hook_FDFMEDHBOIA { static constexpr ::std::uintptr_t rva = 0xEAA82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFMEDHBOIA"; using Fn = Fn_FDFMEDHBOIA; };
    ::System::Void FDFMEDHBOIA(::System::UInt32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_FDFMEDHBOIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_FDFMEDHBOIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOKCLHGDCMP = ::System::Void (*)(void*, ::System::UInt32, ::System::Double, const ::MethodInfo*);
    struct Hook_DOKCLHGDCMP { static constexpr ::std::uintptr_t rva = 0xEAA84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKCLHGDCMP"; using Fn = Fn_DOKCLHGDCMP; };
    ::System::Void DOKCLHGDCMP(::System::UInt32 a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_DOKCLHGDCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_DOKCLHGDCMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEDOJGCLPJM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEDOJGCLPJM { static constexpr ::std::uintptr_t rva = 0xEAA8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDOJGCLPJM"; using Fn = Fn_IEDOJGCLPJM; };
    ::System::Void IEDOJGCLPJM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_IEDOJGCLPJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_IEDOJGCLPJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIAALNOLBKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIAALNOLBKG { static constexpr ::std::uintptr_t rva = 0xEAA7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIAALNOLBKG"; using Fn = Fn_JIAALNOLBKG; };
    ::System::Void JIAALNOLBKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKJKGHLKKIA_JIAALNOLBKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKJKGHLKKIA_JIAALNOLBKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKJKGHLKKIA) == 0x28, "CKJKGHLKKIA size mismatch");
static_assert(offsetof(CKJKGHLKKIA, NNKFEIJGFNE) == 0x10, "CKJKGHLKKIA.NNKFEIJGFNE offset mismatch");
static_assert(offsetof(CKJKGHLKKIA, OPNHINPCKOJ) == 0x18, "CKJKGHLKKIA.OPNHINPCKOJ offset mismatch");
static_assert(offsetof(CKJKGHLKKIA, OCMJKGEDMGD) == 0x20, "CKJKGHLKKIA.OCMJKGEDMGD offset mismatch");
UNITYSDK_DIAG_POP
