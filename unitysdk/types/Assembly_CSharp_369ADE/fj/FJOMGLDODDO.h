#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJOMGLDODDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1723CB20)
#define FJOMGLDODDO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1723CBE0)
#define FJOMGLDODDO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1723CDF0)
#define FJOMGLDODDO_HNALGDBPDMB_OFFSET UNITYSDK_OFFSET(0x1723CC70)

namespace offsets {
struct FJOMGLDODDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54451u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJLGDHFHFLO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723CB20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1723CBE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1723CDF0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_HNALGDBPDMB = 0x1723CC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJOMGLDODDO_TypeDefinitionIndex = 54451u;
#pragma pack(push, 1)
class FJOMGLDODDO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BACCOPOCMPC* PJLGDHFHFLO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_EnableDialogue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_EnableDialogue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOMGLDODDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_EnableDialogue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOMGLDODDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1723CBE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOMGLDODDO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOMGLDODDO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1723CDF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOMGLDODDO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOMGLDODDO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HNALGDBPDMB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNALGDBPDMB { static constexpr ::std::uintptr_t rva = 0x1723CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNALGDBPDMB"; using Fn = Fn_HNALGDBPDMB; };
    ::System::Void HNALGDBPDMB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJOMGLDODDO_HNALGDBPDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJOMGLDODDO_HNALGDBPDMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJOMGLDODDO) == 0x30, "FJOMGLDODDO size mismatch");
static_assert(offsetof(FJOMGLDODDO, PJLGDHFHFLO) == 0x28, "FJOMGLDODDO.PJLGDHFHFLO offset mismatch");
UNITYSDK_DIAG_POP
