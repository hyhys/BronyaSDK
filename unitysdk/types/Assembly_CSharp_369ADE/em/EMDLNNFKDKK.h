#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EMDLNNFKDKK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F41FE0)
#define EMDLNNFKDKK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F420A0)
#define EMDLNNFKDKK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F424E0)
#define EMDLNNFKDKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F42660)
#define EMDLNNFKDKK_TICK_OFFSET UNITYSDK_OFFSET(0x16F42740)
#define EMDLNNFKDKK_EPGNFOIJHAK_OFFSET UNITYSDK_OFFSET(0x16F427A0)
#define EMDLNNFKDKK_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0x16F42570)
#define EMDLNNFKDKK_NBDFMCLLDPC_OFFSET UNITYSDK_OFFSET(0x16F42850)

namespace offsets {
struct EMDLNNFKDKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61074u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKIBAOGMADC = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F41FE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F420A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F424E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F42660u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F42740u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EPGNFOIJHAK = 0x16F427A0u;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0x16F42570u;
    static constexpr ::std::uintptr_t kRva_NBDFMCLLDPC = 0x16F42850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMDLNNFKDKK_TypeDefinitionIndex = 61074u;
#pragma pack(push, 1)
class EMDLNNFKDKK : public ::GELIALJDFBL {
public:
    ::Il2CppArray<::System::UInt32>* NKIBAOGMADC; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x28
    ::RPG::GameCore::ShowMazeBuffSelectInBattle* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMazeBuffSelectInBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F41FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowMazeBuffSelectInBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMazeBuffSelectInBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F420A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F424E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F42660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F42740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPGNFOIJHAK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_EPGNFOIJHAK { static constexpr ::std::uintptr_t rva = 0x16F427A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGNFOIJHAK"; using Fn = Fn_EPGNFOIJHAK; };
    ::System::Void EPGNFOIJHAK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_EPGNFOIJHAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_EPGNFOIJHAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0x16F42570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBDFMCLLDPC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NBDFMCLLDPC { static constexpr ::std::uintptr_t rva = 0x16F42850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDFMCLLDPC"; using Fn = Fn_NBDFMCLLDPC; };
    ::System::Void NBDFMCLLDPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMDLNNFKDKK_NBDFMCLLDPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMDLNNFKDKK_NBDFMCLLDPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMDLNNFKDKK) == 0x38, "EMDLNNFKDKK size mismatch");
static_assert(offsetof(EMDLNNFKDKK, NKIBAOGMADC) == 0x18, "EMDLNNFKDKK.NKIBAOGMADC offset mismatch");
static_assert(offsetof(EMDLNNFKDKK, DDDNLILNMKA) == 0x20, "EMDLNNFKDKK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EMDLNNFKDKK, CHOOMNGLJHI) == 0x28, "EMDLNNFKDKK.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(EMDLNNFKDKK, OFKGLJOAMLD) == 0x30, "EMDLNNFKDKK.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
