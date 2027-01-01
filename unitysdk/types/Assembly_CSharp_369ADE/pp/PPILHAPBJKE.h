#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PPILHAPBJKE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ECBA0)
#define PPILHAPBJKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4ECBB0)
#define PPILHAPBJKE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4ECD30)
#define PPILHAPBJKE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4ECD90)
#define PPILHAPBJKE_TICK_OFFSET UNITYSDK_OFFSET(0xD4ED1F0)
#define PPILHAPBJKE_FFFFLLOEMFO_OFFSET UNITYSDK_OFFSET(0xD4ED0D0)
#define PPILHAPBJKE_MNOBENGLOIE_OFFSET UNITYSDK_OFFSET(0xD4ECC10)
#define PPILHAPBJKE_JABKJGINOMK_OFFSET UNITYSDK_OFFSET(0xD4ECE30)
#define PPILHAPBJKE_KCNNOCNIJKB_OFFSET UNITYSDK_OFFSET(0xD4ED250)

namespace offsets {
struct PPILHAPBJKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54702u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4ECBA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4ECBB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4ECD30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4ECD90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4ED1F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FFFFLLOEMFO = 0xD4ED0D0u;
    static constexpr ::std::uintptr_t kRva_MNOBENGLOIE = 0xD4ECC10u;
    static constexpr ::std::uintptr_t kRva_JABKJGINOMK = 0xD4ECE30u;
    static constexpr ::std::uintptr_t kRva_KCNNOCNIJKB = 0xD4ED250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPILHAPBJKE_TypeDefinitionIndex = 54702u;
#pragma pack(push, 1)
class PPILHAPBJKE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::AdvRoguePhotoEntityFaceToPlayer* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvRoguePhotoEntityFaceToPlayer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4ECBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvRoguePhotoEntityFaceToPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvRoguePhotoEntityFaceToPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4ECBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4ECD30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4ECD90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4ED1F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FFFFLLOEMFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFFFLLOEMFO { static constexpr ::std::uintptr_t rva = 0xD4ED0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFFLLOEMFO"; using Fn = Fn_FFFFLLOEMFO; };
    ::System::Void FFFFLLOEMFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_FFFFLLOEMFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_FFFFLLOEMFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNOBENGLOIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNOBENGLOIE { static constexpr ::std::uintptr_t rva = 0xD4ECC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOBENGLOIE"; using Fn = Fn_MNOBENGLOIE; };
    ::System::Void MNOBENGLOIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_MNOBENGLOIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_MNOBENGLOIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JABKJGINOMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JABKJGINOMK { static constexpr ::std::uintptr_t rva = 0xD4ECE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JABKJGINOMK"; using Fn = Fn_JABKJGINOMK; };
    ::System::Void JABKJGINOMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_JABKJGINOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_JABKJGINOMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNNOCNIJKB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCNNOCNIJKB { static constexpr ::std::uintptr_t rva = 0xD4ED250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNNOCNIJKB"; using Fn = Fn_KCNNOCNIJKB; };
    ::System::Void KCNNOCNIJKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPILHAPBJKE_KCNNOCNIJKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPILHAPBJKE_KCNNOCNIJKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPILHAPBJKE) == 0x30, "PPILHAPBJKE size mismatch");
static_assert(offsetof(PPILHAPBJKE, DDDNLILNMKA) == 0x18, "PPILHAPBJKE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PPILHAPBJKE, OFKGLJOAMLD) == 0x20, "PPILHAPBJKE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PPILHAPBJKE, KAKEIDJDNHJ) == 0x28, "PPILHAPBJKE.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
