#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDMHABCELCC_CTOR_OFFSET UNITYSDK_OFFSET(0x176EEC30)
#define HDMHABCELCC_ENTER_OFFSET UNITYSDK_OFFSET(0x176EEA60)
#define HDMHABCELCC_TICK_OFFSET UNITYSDK_OFFSET(0x176EEAB0)
#define HDMHABCELCC_EXIT_OFFSET UNITYSDK_OFFSET(0x176EEB00)
#define HDMHABCELCC_ONDRAG_OFFSET UNITYSDK_OFFSET(0x176EEB40)
#define HDMHABCELCC_MLIKOLKEKGL_OFFSET UNITYSDK_OFFSET(0x176EEB90)
#define HDMHABCELCC_BFGPMMAALEC_OFFSET UNITYSDK_OFFSET(0x176EEBE0)

namespace offsets {
struct HDMHABCELCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68972u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EEC30u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x176EEA60u;
    static constexpr int kSlot_Enter = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176EEAB0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Exit = 0x176EEB00u;
    static constexpr int kSlot_Exit = 9;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x176EEB40u;
    static constexpr int kSlot_OnDrag = 10;
    static constexpr ::std::uintptr_t kRva_MLIKOLKEKGL = 0x176EEB90u;
    static constexpr int kSlot_MLIKOLKEKGL = 11;
    static constexpr ::std::uintptr_t kRva_BFGPMMAALEC = 0x176EEBE0u;
    static constexpr int kSlot_BFGPMMAALEC = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDMHABCELCC_TypeDefinitionIndex = 68972u;
#pragma pack(push, 1)
class HDMHABCELCC : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeBoard* MIPPNCGOJNM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x176EEA60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::MatchThreeBoard* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176EEAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::MatchThreeBoard* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x176EEB00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x176EEB40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MLIKOLKEKGL = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_MLIKOLKEKGL { static constexpr ::std::uintptr_t rva = 0x176EEB90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MLIKOLKEKGL"; using Fn = Fn_MLIKOLKEKGL; };
    ::System::Void MLIKOLKEKGL(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_MLIKOLKEKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_MLIKOLKEKGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MLIKOLKEKGL(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_BFGPMMAALEC = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_BFGPMMAALEC { static constexpr ::std::uintptr_t rva = 0x176EEBE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "BFGPMMAALEC"; using Fn = Fn_BFGPMMAALEC; };
    ::System::Void BFGPMMAALEC(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMHABCELCC_BFGPMMAALEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMHABCELCC_BFGPMMAALEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFGPMMAALEC(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDMHABCELCC) == 0x18, "HDMHABCELCC size mismatch");
static_assert(offsetof(HDMHABCELCC, MIPPNCGOJNM) == 0x10, "HDMHABCELCC.MIPPNCGOJNM offset mismatch");
UNITYSDK_DIAG_POP
