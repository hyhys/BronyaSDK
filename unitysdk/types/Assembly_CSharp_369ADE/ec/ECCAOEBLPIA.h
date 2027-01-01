#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ECCAOEBLPIA_CTOR_OFFSET UNITYSDK_OFFSET(0x15221720)
#define ECCAOEBLPIA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x15221730)
#define ECCAOEBLPIA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x152228C0)
#define ECCAOEBLPIA_FHCKGDFAPFN_OFFSET UNITYSDK_OFFSET(0x15222440)
#define ECCAOEBLPIA_HCBNFOEDAIA_OFFSET UNITYSDK_OFFSET(0x15222500)
#define ECCAOEBLPIA_DGEPNNEEABE_OFFSET UNITYSDK_OFFSET(0x15222920)
#define ECCAOEBLPIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15222B50)
#define ECCAOEBLPIA_TICK_OFFSET UNITYSDK_OFFSET(0x15222B90)

namespace offsets {
struct ECCAOEBLPIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60682u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15221720u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x15221730u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x152228C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FHCKGDFAPFN = 0x15222440u;
    static constexpr ::std::uintptr_t kRva_HCBNFOEDAIA = 0x15222500u;
    static constexpr ::std::uintptr_t kRva_DGEPNNEEABE = 0x15222920u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15222B50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x15222B90u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECCAOEBLPIA_TypeDefinitionIndex = 60682u;
#pragma pack(push, 1)
class ECCAOEBLPIA : public ::GELIALJDFBL {
public:
    using u_u_DelayCancelControl_d_u_3 = ::ECCAOEBLPIA__u_u_DelayCancelControl_d_u_3;
    ::RPG::GameCore::PlayerRemoteControlOtherEntity* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayerRemoteControlOtherEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15221720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayerRemoteControlOtherEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayerRemoteControlOtherEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x15221730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x152228C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FHCKGDFAPFN = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHCKGDFAPFN { static constexpr ::std::uintptr_t rva = 0x15222440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCKGDFAPFN"; using Fn = Fn_FHCKGDFAPFN; };
    ::System::Collections::IEnumerator* FHCKGDFAPFN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_FHCKGDFAPFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_FHCKGDFAPFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCBNFOEDAIA = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HCBNFOEDAIA { static constexpr ::std::uintptr_t rva = 0x15222500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBNFOEDAIA"; using Fn = Fn_HCBNFOEDAIA; };
    ::System::Void HCBNFOEDAIA(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::System::Boolean a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::String* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_HCBNFOEDAIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_HCBNFOEDAIA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DGEPNNEEABE = ::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGEPNNEEABE { static constexpr ::std::uintptr_t rva = 0x15222920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGEPNNEEABE"; using Fn = Fn_DGEPNNEEABE; };
    static ::System::Void DGEPNNEEABE(::System::Boolean a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_DGEPNNEEABE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_DGEPNNEEABE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15222B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x15222B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECCAOEBLPIA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECCAOEBLPIA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECCAOEBLPIA) == 0x28, "ECCAOEBLPIA size mismatch");
static_assert(offsetof(ECCAOEBLPIA, OFKGLJOAMLD) == 0x18, "ECCAOEBLPIA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ECCAOEBLPIA, DDDNLILNMKA) == 0x20, "ECCAOEBLPIA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
