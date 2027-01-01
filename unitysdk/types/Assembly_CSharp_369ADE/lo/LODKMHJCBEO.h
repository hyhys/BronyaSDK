#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LODKMHJCBEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C6880)
#define LODKMHJCBEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7C6890)
#define LODKMHJCBEO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7C68D0)
#define LODKMHJCBEO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7C6F10)
#define LODKMHJCBEO_TICK_OFFSET UNITYSDK_OFFSET(0xC7C6F60)
#define LODKMHJCBEO_NDHICAKGAKF_OFFSET UNITYSDK_OFFSET(0xC7C6FC0)
#define LODKMHJCBEO_MOMKDIBDOBI_OFFSET UNITYSDK_OFFSET(0xC7C6E90)

namespace offsets {
struct LODKMHJCBEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C6880u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7C6890u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7C68D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7C6F10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7C6F60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NDHICAKGAKF = 0xC7C6FC0u;
    static constexpr ::std::uintptr_t kRva_MOMKDIBDOBI = 0xC7C6E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODKMHJCBEO_TypeDefinitionIndex = 61148u;
#pragma pack(push, 1)
class LODKMHJCBEO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SwitchCharacterAnchor* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCharacterAnchor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchCharacterAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCharacterAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7C6890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7C68D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7C6F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7C6F60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NDHICAKGAKF = ::RPG::GameCore::SwitchCharacterAnchorFindTargetPosResult (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCharacterAnchor*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_NDHICAKGAKF { static constexpr ::std::uintptr_t rva = 0xC7C6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHICAKGAKF"; using Fn = Fn_NDHICAKGAKF; };
    static ::RPG::GameCore::SwitchCharacterAnchorFindTargetPosResult NDHICAKGAKF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchCharacterAnchor* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Quaternion* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_NDHICAKGAKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SwitchCharacterAnchorFindTargetPosResult (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCharacterAnchor*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_NDHICAKGAKF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MOMKDIBDOBI = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_MOMKDIBDOBI { static constexpr ::std::uintptr_t rva = 0xC7C6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOMKDIBDOBI"; using Fn = Fn_MOMKDIBDOBI; };
    ::System::Boolean MOMKDIBDOBI(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKMHJCBEO_MOMKDIBDOBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKMHJCBEO_MOMKDIBDOBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODKMHJCBEO) == 0x28, "LODKMHJCBEO size mismatch");
static_assert(offsetof(LODKMHJCBEO, OFKGLJOAMLD) == 0x18, "LODKMHJCBEO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LODKMHJCBEO, DDDNLILNMKA) == 0x20, "LODKMHJCBEO.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
