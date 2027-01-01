#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define IAKIFFBLMEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17903B30)
#define IAKIFFBLMEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17903B40)
#define IAKIFFBLMEE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17903B80)
#define IAKIFFBLMEE_TICK_OFFSET UNITYSDK_OFFSET(0x17903BD0)
#define IAKIFFBLMEE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17903C30)
#define IAKIFFBLMEE_NHMFJHLHGFD_OFFSET UNITYSDK_OFFSET(0x179041B0)
#define IAKIFFBLMEE_ICIPLODEPFA_OFFSET UNITYSDK_OFFSET(0x17903FF0)
#define IAKIFFBLMEE_IOGAOALHJFP_OFFSET UNITYSDK_OFFSET(0x179044B0)

namespace offsets {
struct IAKIFFBLMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58096u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17903B30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17903B40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17903B80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17903BD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17903C30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NHMFJHLHGFD = 0x179041B0u;
    static constexpr ::std::uintptr_t kRva_ICIPLODEPFA = 0x17903FF0u;
    static constexpr ::std::uintptr_t kRva_IOGAOALHJFP = 0x179044B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAKIFFBLMEE_TypeDefinitionIndex = 58096u;
#pragma pack(push, 1)
class IAKIFFBLMEE : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass5_0 = ::IAKIFFBLMEE__u_u_c_u_DisplayClass5_0;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TriggerReplaceCharacterPresetEffect* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerReplaceCharacterPresetEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17903B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerReplaceCharacterPresetEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerReplaceCharacterPresetEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17903B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17903B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17903BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17903C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHMFJHLHGFD = ::System::Void (*)(::System::String*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_NHMFJHLHGFD { static constexpr ::std::uintptr_t rva = 0x179041B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMFJHLHGFD"; using Fn = Fn_NHMFJHLHGFD; };
    static ::System::Void NHMFJHLHGFD(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::Client::MonoEffect* a3, ::RPG::Client::TriggerEffectCallbackParams a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_NHMFJHLHGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_NHMFJHLHGFD_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ICIPLODEPFA = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ICIPLODEPFA { static constexpr ::std::uintptr_t rva = 0x17903FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICIPLODEPFA"; using Fn = Fn_ICIPLODEPFA; };
    static ::System::Void ICIPLODEPFA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_ICIPLODEPFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_ICIPLODEPFA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOGAOALHJFP = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOGAOALHJFP { static constexpr ::std::uintptr_t rva = 0x179044B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGAOALHJFP"; using Fn = Fn_IOGAOALHJFP; };
    static ::System::Void IOGAOALHJFP(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAKIFFBLMEE_IOGAOALHJFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAKIFFBLMEE_IOGAOALHJFP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAKIFFBLMEE) == 0x28, "IAKIFFBLMEE size mismatch");
static_assert(offsetof(IAKIFFBLMEE, DDDNLILNMKA) == 0x18, "IAKIFFBLMEE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IAKIFFBLMEE, OFKGLJOAMLD) == 0x20, "IAKIFFBLMEE.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
