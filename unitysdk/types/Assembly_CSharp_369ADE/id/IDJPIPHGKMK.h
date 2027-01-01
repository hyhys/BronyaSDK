#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define IDJPIPHGKMK_CTOR_OFFSET UNITYSDK_OFFSET(0x179C8D40)
#define IDJPIPHGKMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179C8D50)
#define IDJPIPHGKMK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179C8D90)
#define IDJPIPHGKMK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179C8EE0)
#define IDJPIPHGKMK_TICK_OFFSET UNITYSDK_OFFSET(0x179C8F30)
#define IDJPIPHGKMK_IBBLOPBJJJG_OFFSET UNITYSDK_OFFSET(0x179C8E30)

namespace offsets {
struct IDJPIPHGKMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61102u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C8D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179C8D50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179C8D90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179C8EE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179C8F30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IBBLOPBJJJG = 0x179C8E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDJPIPHGKMK_TypeDefinitionIndex = 61102u;
#pragma pack(push, 1)
class IDJPIPHGKMK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowTutorialBlockMask* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialBlockMask*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTutorialBlockMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJPIPHGKMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialBlockMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJPIPHGKMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179C8D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJPIPHGKMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJPIPHGKMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179C8D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJPIPHGKMK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJPIPHGKMK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179C8EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJPIPHGKMK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJPIPHGKMK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179C8F30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJPIPHGKMK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJPIPHGKMK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IBBLOPBJJJG = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_IBBLOPBJJJG { static constexpr ::std::uintptr_t rva = 0x179C8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBLOPBJJJG"; using Fn = Fn_IBBLOPBJJJG; };
    ::UnityEngine::Rect IBBLOPBJJJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDJPIPHGKMK_IBBLOPBJJJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDJPIPHGKMK_IBBLOPBJJJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDJPIPHGKMK) == 0x28, "IDJPIPHGKMK size mismatch");
static_assert(offsetof(IDJPIPHGKMK, DDDNLILNMKA) == 0x18, "IDJPIPHGKMK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IDJPIPHGKMK, OFKGLJOAMLD) == 0x20, "IDJPIPHGKMK.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
