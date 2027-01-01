#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONEGHOPELAC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

#define DDDCEEBNIKK_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5E7C0)
#define DDDCEEBNIKK_OGAMKOFFLGK_OFFSET UNITYSDK_OFFSET(0xFB5DD90)
#define DDDCEEBNIKK_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFB5E0A0)
#define DDDCEEBNIKK_GJGPBPKLBEH_OFFSET UNITYSDK_OFFSET(0xFB5E2A0)
#define DDDCEEBNIKK_CNMJKDDPLBN_OFFSET UNITYSDK_OFFSET(0xFB5E400)
#define DDDCEEBNIKK_LPAAJPJGJBP_OFFSET UNITYSDK_OFFSET(0xFB5DE30)
#define DDDCEEBNIKK_JAEMFLHHDCP_OFFSET UNITYSDK_OFFSET(0xFB5E380)
#define DDDCEEBNIKK_AMNEAFILFBO_OFFSET UNITYSDK_OFFSET(0xFB5E480)
#define DDDCEEBNIKK_OOGBIKEGJPH_OFFSET UNITYSDK_OFFSET(0xFB5E610)
#define DDDCEEBNIKK_GFLBOIGGEHH_OFFSET UNITYSDK_OFFSET(0xFB5DEE0)
#define DDDCEEBNIKK_OKJFHINKGOM_OFFSET UNITYSDK_OFFSET(0xFB5E100)

namespace offsets {
struct DDDCEEBNIKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49697u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOHPJBKCIFO = 0x20u;
    static constexpr ::std::size_t kField_HLLDAGEDHKO = 0x28u;
    static constexpr ::std::size_t kField_KPHIPFOFFID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5E7C0u;
    static constexpr ::std::uintptr_t kRva_OGAMKOFFLGK = 0xFB5DD90u;
    static constexpr int kSlot_OGAMKOFFLGK = 24;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFB5E0A0u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_GJGPBPKLBEH = 0xFB5E2A0u;
    static constexpr int kSlot_GJGPBPKLBEH = 22;
    static constexpr ::std::uintptr_t kRva_CNMJKDDPLBN = 0xFB5E400u;
    static constexpr ::std::uintptr_t kRva_LPAAJPJGJBP = 0xFB5DE30u;
    static constexpr ::std::uintptr_t kRva_JAEMFLHHDCP = 0xFB5E380u;
    static constexpr ::std::uintptr_t kRva_AMNEAFILFBO = 0xFB5E480u;
    static constexpr ::std::uintptr_t kRva_OOGBIKEGJPH = 0xFB5E610u;
    static constexpr ::std::uintptr_t kRva_GFLBOIGGEHH = 0xFB5DEE0u;
    static constexpr ::std::uintptr_t kRva_OKJFHINKGOM = 0xFB5E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDDCEEBNIKK_TypeDefinitionIndex = 49697u;
#pragma pack(push, 1)
class DDDCEEBNIKK : public ::ONEGHOPELAC {
public:
    ::System::Double DOHPJBKCIFO; // 0x20
    ::System::Single HLLDAGEDHKO; // 0x28
    ::System::Single KPHIPFOFFID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGAMKOFFLGK = ::System::Void (*)(void*, ::RPGTools::Timeline::CustomEventBehaviour*, const ::MethodInfo*);
    struct Hook_OGAMKOFFLGK { static constexpr ::std::uintptr_t rva = 0xFB5DD90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OGAMKOFFLGK"; using Fn = Fn_OGAMKOFFLGK; };
    ::System::Void OGAMKOFFLGK(::RPGTools::Timeline::CustomEventBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_OGAMKOFFLGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CustomEventBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_OGAMKOFFLGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OGAMKOFFLGK(::RPGTools::Timeline::CustomEventBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFB5E0A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GJGPBPKLBEH = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_GJGPBPKLBEH { static constexpr ::std::uintptr_t rva = 0xFB5E2A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GJGPBPKLBEH"; using Fn = Fn_GJGPBPKLBEH; };
    ::System::Void GJGPBPKLBEH(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_GJGPBPKLBEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_GJGPBPKLBEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GJGPBPKLBEH(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_CNMJKDDPLBN = ::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_CNMJKDDPLBN { static constexpr ::std::uintptr_t rva = 0xFB5E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMJKDDPLBN"; using Fn = Fn_CNMJKDDPLBN; };
    ::RPG::Client::EnvironmentSystem* CNMJKDDPLBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_CNMJKDDPLBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvironmentSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_CNMJKDDPLBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPAAJPJGJBP = ::System::Void (*)(void*, ::RPGTools::Timeline::ActiveVirtualCameraBehaviour*, const ::MethodInfo*);
    struct Hook_LPAAJPJGJBP { static constexpr ::std::uintptr_t rva = 0xFB5DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPAAJPJGJBP"; using Fn = Fn_LPAAJPJGJBP; };
    ::System::Void LPAAJPJGJBP(::RPGTools::Timeline::ActiveVirtualCameraBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_LPAAJPJGJBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ActiveVirtualCameraBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_LPAAJPJGJBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAEMFLHHDCP = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_JAEMFLHHDCP { static constexpr ::std::uintptr_t rva = 0xFB5E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEMFLHHDCP"; using Fn = Fn_JAEMFLHHDCP; };
    ::System::Void JAEMFLHHDCP(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_JAEMFLHHDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_JAEMFLHHDCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMNEAFILFBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMNEAFILFBO { static constexpr ::std::uintptr_t rva = 0xFB5E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMNEAFILFBO"; using Fn = Fn_AMNEAFILFBO; };
    ::System::Void AMNEAFILFBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_AMNEAFILFBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_AMNEAFILFBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGBIKEGJPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOGBIKEGJPH { static constexpr ::std::uintptr_t rva = 0xFB5E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGBIKEGJPH"; using Fn = Fn_OOGBIKEGJPH; };
    ::System::Void OOGBIKEGJPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_OOGBIKEGJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_OOGBIKEGJPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLBOIGGEHH = ::System::Void (*)(void*, ::RPGTools::Timeline::ActiveVirtualCameraBehaviour*, const ::MethodInfo*);
    struct Hook_GFLBOIGGEHH { static constexpr ::std::uintptr_t rva = 0xFB5DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLBOIGGEHH"; using Fn = Fn_GFLBOIGGEHH; };
    ::System::Void GFLBOIGGEHH(::RPGTools::Timeline::ActiveVirtualCameraBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_GFLBOIGGEHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::ActiveVirtualCameraBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_GFLBOIGGEHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKJFHINKGOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKJFHINKGOM { static constexpr ::std::uintptr_t rva = 0xFB5E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJFHINKGOM"; using Fn = Fn_OKJFHINKGOM; };
    ::System::Void OKJFHINKGOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDDCEEBNIKK_OKJFHINKGOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDDCEEBNIKK_OKJFHINKGOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDDCEEBNIKK) == 0x30, "DDDCEEBNIKK size mismatch");
static_assert(offsetof(DDDCEEBNIKK, DOHPJBKCIFO) == 0x20, "DDDCEEBNIKK.DOHPJBKCIFO offset mismatch");
static_assert(offsetof(DDDCEEBNIKK, HLLDAGEDHKO) == 0x28, "DDDCEEBNIKK.HLLDAGEDHKO offset mismatch");
static_assert(offsetof(DDDCEEBNIKK, KPHIPFOFFID) == 0x2C, "DDDCEEBNIKK.KPHIPFOFFID offset mismatch");
UNITYSDK_DIAG_POP
