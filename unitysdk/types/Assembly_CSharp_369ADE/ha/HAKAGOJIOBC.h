#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAKAGOJIOBC_CTOR_OFFSET UNITYSDK_OFFSET(0x17631670)
#define HAKAGOJIOBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17631710)
#define HAKAGOJIOBC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176317E0)
#define HAKAGOJIOBC_BCKFENGGOCF_OFFSET UNITYSDK_OFFSET(0x17631A50)

namespace offsets {
struct HAKAGOJIOBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57975u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOEAGBGOOMO = 0x28u;
    static constexpr ::std::size_t kField_LKDIMCCENOI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17631670u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17631710u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176317E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BCKFENGGOCF = 0x17631A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAKAGOJIOBC_TypeDefinitionIndex = 57975u;
#pragma pack(push, 1)
class HAKAGOJIOBC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* NOEAGBGOOMO; // 0x28
    ::KFELGAIGHAP* LKDIMCCENOI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackRedirectSkillTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17631670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StackRedirectSkillTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKAGOJIOBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackRedirectSkillTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKAGOJIOBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17631710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKAGOJIOBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKAGOJIOBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176317E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKAGOJIOBC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKAGOJIOBC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BCKFENGGOCF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BCKFENGGOCF { static constexpr ::std::uintptr_t rva = 0x17631A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKFENGGOCF"; using Fn = Fn_BCKFENGGOCF; };
    ::System::Void BCKFENGGOCF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAKAGOJIOBC_BCKFENGGOCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAKAGOJIOBC_BCKFENGGOCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAKAGOJIOBC) == 0x38, "HAKAGOJIOBC size mismatch");
static_assert(offsetof(HAKAGOJIOBC, NOEAGBGOOMO) == 0x28, "HAKAGOJIOBC.NOEAGBGOOMO offset mismatch");
static_assert(offsetof(HAKAGOJIOBC, LKDIMCCENOI) == 0x30, "HAKAGOJIOBC.LKDIMCCENOI offset mismatch");
UNITYSDK_DIAG_POP
