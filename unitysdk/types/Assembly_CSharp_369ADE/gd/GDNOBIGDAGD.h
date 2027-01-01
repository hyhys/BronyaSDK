#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GDNOBIGDAGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1743F910)
#define GDNOBIGDAGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x174411C0)
#define GDNOBIGDAGD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1743F9A0)
#define GDNOBIGDAGD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1743FE60)
#define GDNOBIGDAGD_TICK_OFFSET UNITYSDK_OFFSET(0x17440750)
#define GDNOBIGDAGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174407B0)
#define GDNOBIGDAGD_LHKFEMCGCNP_OFFSET UNITYSDK_OFFSET(0x17440820)
#define GDNOBIGDAGD_PEMELLLEHLE_OFFSET UNITYSDK_OFFSET(0x17440DF0)

namespace offsets {
struct GDNOBIGDAGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54715u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFBKGOCEDOG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_LNBCCNBBCIA = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_IGDHGLCHEDO = 0x38u;
    static constexpr ::std::size_t kField_IMBFLHNCLNP = 0x40u;
    static constexpr ::std::uint32_t kStatic_LBLMADFNJOC = 0x57760u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1743F910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174411C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1743F9A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1743FE60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17440750u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174407B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LHKFEMCGCNP = 0x17440820u;
    static constexpr ::std::uintptr_t kRva_PEMELLLEHLE = 0x17440DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNOBIGDAGD_TypeDefinitionIndex = 54715u;
#pragma pack(push, 1)
class GDNOBIGDAGD : public ::GELIALJDFBL {
public:
    ::Il2CppList<::UnityEngine::Collider*>* DFBKGOCEDOG; // 0x18
    ::RPG::GameCore::AdvSetIgnoreCollision* OFKGLJOAMLD; // 0x20
    ::Il2CppList<::UnityEngine::Collider*>* LNBCCNBBCIA; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::RPG::GameCore::GameEntityList* IGDHGLCHEDO; // 0x38
    ::RPG::GameCore::GameEntityList* IMBFLHNCLNP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Collider*>** StaticGet_LBLMADFNJOC() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(GDNOBIGDAGD_TypeDefinitionIndex, 0x57760u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetIgnoreCollision*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1743F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetIgnoreCollision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetIgnoreCollision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174411C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1743F9A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1743FE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17440750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174407B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LHKFEMCGCNP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LHKFEMCGCNP { static constexpr ::std::uintptr_t rva = 0x17440820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKFEMCGCNP"; using Fn = Fn_LHKFEMCGCNP; };
    ::System::Void LHKFEMCGCNP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_LHKFEMCGCNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_LHKFEMCGCNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEMELLLEHLE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PEMELLLEHLE { static constexpr ::std::uintptr_t rva = 0x17440DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMELLLEHLE"; using Fn = Fn_PEMELLLEHLE; };
    ::System::Void PEMELLLEHLE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNOBIGDAGD_PEMELLLEHLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNOBIGDAGD_PEMELLLEHLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNOBIGDAGD) == 0x48, "GDNOBIGDAGD size mismatch");
static_assert(offsetof(GDNOBIGDAGD, DFBKGOCEDOG) == 0x18, "GDNOBIGDAGD.DFBKGOCEDOG offset mismatch");
static_assert(offsetof(GDNOBIGDAGD, OFKGLJOAMLD) == 0x20, "GDNOBIGDAGD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GDNOBIGDAGD, LNBCCNBBCIA) == 0x28, "GDNOBIGDAGD.LNBCCNBBCIA offset mismatch");
static_assert(offsetof(GDNOBIGDAGD, DDDNLILNMKA) == 0x30, "GDNOBIGDAGD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GDNOBIGDAGD, IGDHGLCHEDO) == 0x38, "GDNOBIGDAGD.IGDHGLCHEDO offset mismatch");
static_assert(offsetof(GDNOBIGDAGD, IMBFLHNCLNP) == 0x40, "GDNOBIGDAGD.IMBFLHNCLNP offset mismatch");
UNITYSDK_DIAG_POP
