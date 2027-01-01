#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHGEGDNBEII_CTOR_OFFSET UNITYSDK_OFFSET(0xE29E500)
#define CHGEGDNBEII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE29E5C0)
#define CHGEGDNBEII_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE29E650)
#define CHGEGDNBEII_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xE29E920)
#define CHGEGDNBEII_AGKNJDPHJEG_OFFSET UNITYSDK_OFFSET(0xE29E9C0)

namespace offsets {
struct CHGEGDNBEII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54437u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::size_t kField_IAHKANFGGDM = 0x30u;
    static constexpr ::std::size_t kField_IDENJCNNPLA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE29E500u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE29E5C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE29E650u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xE29E920u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AGKNJDPHJEG = 0xE29E9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGEGDNBEII_TypeDefinitionIndex = 54437u;
#pragma pack(push, 1)
class CHGEGDNBEII : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NJFHGODIBPN* CPIIOIPAAKK; // 0x28
    ::NJFHGODIBPN__APAKABJFNJJ* IAHKANFGGDM; // 0x30
    ::System::Boolean IDENJCNNPLA; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_PlayInteract*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE29E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_PlayInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGEGDNBEII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_PlayInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGEGDNBEII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE29E5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGEGDNBEII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGEGDNBEII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE29E650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGEGDNBEII_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGEGDNBEII_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xE29E920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGEGDNBEII_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGEGDNBEII_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AGKNJDPHJEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGKNJDPHJEG { static constexpr ::std::uintptr_t rva = 0xE29E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKNJDPHJEG"; using Fn = Fn_AGKNJDPHJEG; };
    ::System::Void AGKNJDPHJEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGEGDNBEII_AGKNJDPHJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGEGDNBEII_AGKNJDPHJEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGEGDNBEII) == 0x40, "CHGEGDNBEII size mismatch");
static_assert(offsetof(CHGEGDNBEII, CPIIOIPAAKK) == 0x28, "CHGEGDNBEII.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(CHGEGDNBEII, IAHKANFGGDM) == 0x30, "CHGEGDNBEII.IAHKANFGGDM offset mismatch");
static_assert(offsetof(CHGEGDNBEII, IDENJCNNPLA) == 0x38, "CHGEGDNBEII.IDENJCNNPLA offset mismatch");
UNITYSDK_DIAG_POP
