#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define CABMJIHCEFC_CTOR_OFFSET UNITYSDK_OFFSET(0xD51D6D0)
#define CABMJIHCEFC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD51D6F0)
#define CABMJIHCEFC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD51DEC0)
#define CABMJIHCEFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD51DF60)
#define CABMJIHCEFC_TICK_OFFSET UNITYSDK_OFFSET(0xD51E020)
#define CABMJIHCEFC_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0xD51E080)
#define CABMJIHCEFC_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0xD51DA80)

namespace offsets {
struct CABMJIHCEFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60713u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IKCHDCCFADG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD51D6D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD51D6F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD51DEC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD51DF60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD51E020u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0xD51E080u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 10;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0xD51DA80u;
    static constexpr int kSlot_OnAfterModelArtLoad = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CABMJIHCEFC_TypeDefinitionIndex = 60713u;
#pragma pack(push, 1)
class CABMJIHCEFC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropFastDeliverInitEntity* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::UnityEngine::Quaternion IKCHDCCFADG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropFastDeliverInitEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD51D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropFastDeliverInitEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropFastDeliverInitEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD51D6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD51DEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD51DF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD51E020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0xD51E080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0xD51DA80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CABMJIHCEFC_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CABMJIHCEFC_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CABMJIHCEFC) == 0x38, "CABMJIHCEFC size mismatch");
static_assert(offsetof(CABMJIHCEFC, OFKGLJOAMLD) == 0x18, "CABMJIHCEFC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CABMJIHCEFC, DDDNLILNMKA) == 0x20, "CABMJIHCEFC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CABMJIHCEFC, IKCHDCCFADG) == 0x28, "CABMJIHCEFC.IKCHDCCFADG offset mismatch");
UNITYSDK_DIAG_POP
