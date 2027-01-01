#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKMININJFOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E9E80)
#define MKMININJFOH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E9F00)
#define MKMININJFOH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9E9F90)
#define MKMININJFOH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9EA310)
#define MKMININJFOH_AGKNJDPHJEG_OFFSET UNITYSDK_OFFSET(0xC9EA3B0)

namespace offsets {
struct MKMININJFOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54340u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAHKANFGGDM = 0x40u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x48u;
    static constexpr ::std::size_t kField_IDENJCNNPLA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E9E80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9E9F00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9E9F90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9EA310u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AGKNJDPHJEG = 0xC9EA3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKMININJFOH_TypeDefinitionIndex = 54340u;
#pragma pack(push, 1)
class MKMININJFOH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::NJFHGODIBPN__APAKABJFNJJ* IAHKANFGGDM; // 0x40
    ::NJFHGODIBPN* CPIIOIPAAKK; // 0x48
    ::System::Boolean IDENJCNNPLA; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_PlayInteractOnPoint*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SO_PlayInteractOnPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMININJFOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SO_PlayInteractOnPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMININJFOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9E9F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMININJFOH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMININJFOH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9E9F90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMININJFOH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMININJFOH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9EA310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMININJFOH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMININJFOH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AGKNJDPHJEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGKNJDPHJEG { static constexpr ::std::uintptr_t rva = 0xC9EA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKNJDPHJEG"; using Fn = Fn_AGKNJDPHJEG; };
    ::System::Void AGKNJDPHJEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKMININJFOH_AGKNJDPHJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKMININJFOH_AGKNJDPHJEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKMININJFOH) == 0x58, "MKMININJFOH size mismatch");
static_assert(offsetof(MKMININJFOH, IAHKANFGGDM) == 0x40, "MKMININJFOH.IAHKANFGGDM offset mismatch");
static_assert(offsetof(MKMININJFOH, CPIIOIPAAKK) == 0x48, "MKMININJFOH.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(MKMININJFOH, IDENJCNNPLA) == 0x50, "MKMININJFOH.IDENJCNNPLA offset mismatch");
UNITYSDK_DIAG_POP
