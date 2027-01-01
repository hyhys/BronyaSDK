#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IHPKHHBCEEO_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA15A0)
#define IHPKHHBCEEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDA15B0)
#define IHPKHHBCEEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDA15F0)
#define IHPKHHBCEEO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBDA18E0)
#define IHPKHHBCEEO_TICK_OFFSET UNITYSDK_OFFSET(0xBDA1930)
#define IHPKHHBCEEO_LFIAICPGIPJ_OFFSET UNITYSDK_OFFSET(0xBDA1850)
#define IHPKHHBCEEO_JDKMMJADFEN_OFFSET UNITYSDK_OFFSET(0xBDA1990)

namespace offsets {
struct IHPKHHBCEEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61063u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDA15A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDA15B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBDA15F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBDA18E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBDA1930u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LFIAICPGIPJ = 0xBDA1850u;
    static constexpr ::std::uintptr_t kRva_JDKMMJADFEN = 0xBDA1990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHPKHHBCEEO_TypeDefinitionIndex = 61063u;
#pragma pack(push, 1)
class IHPKHHBCEEO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowGuideTextFollow3D* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideTextFollow3D*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDA15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowGuideTextFollow3D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideTextFollow3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDA15B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBDA15F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBDA18E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBDA1930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LFIAICPGIPJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LFIAICPGIPJ { static constexpr ::std::uintptr_t rva = 0xBDA1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIAICPGIPJ"; using Fn = Fn_LFIAICPGIPJ; };
    ::UnityEngine::GameObject* LFIAICPGIPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_LFIAICPGIPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_LFIAICPGIPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDKMMJADFEN = ::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JDKMMJADFEN { static constexpr ::std::uintptr_t rva = 0xBDA1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKMMJADFEN"; using Fn = Fn_JDKMMJADFEN; };
    ::UnityEngine::GameObject* JDKMMJADFEN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPKHHBCEEO_JDKMMJADFEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPKHHBCEEO_JDKMMJADFEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHPKHHBCEEO) == 0x28, "IHPKHHBCEEO size mismatch");
static_assert(offsetof(IHPKHHBCEEO, OFKGLJOAMLD) == 0x18, "IHPKHHBCEEO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IHPKHHBCEEO, DDDNLILNMKA) == 0x20, "IHPKHHBCEEO.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
