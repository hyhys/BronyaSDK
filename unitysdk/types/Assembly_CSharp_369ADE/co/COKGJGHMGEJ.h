#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define COKGJGHMGEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF011160)
#define COKGJGHMGEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF011170)
#define COKGJGHMGEJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF011270)
#define COKGJGHMGEJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF011380)
#define COKGJGHMGEJ_TICK_OFFSET UNITYSDK_OFFSET(0xF0113D0)
#define COKGJGHMGEJ_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xF011430)
#define COKGJGHMGEJ_PBPLAMOFCMF_OFFSET UNITYSDK_OFFSET(0xF011470)
#define COKGJGHMGEJ_FIABLKFJCBF_OFFSET UNITYSDK_OFFSET(0xF0112C0)
#define COKGJGHMGEJ_DACNGFAILDK_OFFSET UNITYSDK_OFFSET(0xF0111C0)

namespace offsets {
struct COKGJGHMGEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60809u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_NJEMCPDFAOK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF011160u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF011170u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF011270u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF011380u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF0113D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xF011430u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_PBPLAMOFCMF = 0xF011470u;
    static constexpr ::std::uintptr_t kRva_FIABLKFJCBF = 0xF0112C0u;
    static constexpr ::std::uintptr_t kRva_DACNGFAILDK = 0xF0111C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COKGJGHMGEJ_TypeDefinitionIndex = 60809u;
#pragma pack(push, 1)
class COKGJGHMGEJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::RoadRashGameModifier_FallingLandingQTEAddUltimateEnergy* OFKGLJOAMLD; // 0x20
    ::System::Boolean NJEMCPDFAOK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_FallingLandingQTEAddUltimateEnergy*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF011160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_FallingLandingQTEAddUltimateEnergy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_FallingLandingQTEAddUltimateEnergy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF011170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF011270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF011380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF0113D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xF011430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PBPLAMOFCMF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBPLAMOFCMF { static constexpr ::std::uintptr_t rva = 0xF011470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBPLAMOFCMF"; using Fn = Fn_PBPLAMOFCMF; };
    ::System::Void PBPLAMOFCMF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_PBPLAMOFCMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_PBPLAMOFCMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIABLKFJCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIABLKFJCBF { static constexpr ::std::uintptr_t rva = 0xF0112C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIABLKFJCBF"; using Fn = Fn_FIABLKFJCBF; };
    ::System::Void FIABLKFJCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_FIABLKFJCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_FIABLKFJCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DACNGFAILDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DACNGFAILDK { static constexpr ::std::uintptr_t rva = 0xF0111C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACNGFAILDK"; using Fn = Fn_DACNGFAILDK; };
    ::System::Void DACNGFAILDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COKGJGHMGEJ_DACNGFAILDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COKGJGHMGEJ_DACNGFAILDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COKGJGHMGEJ) == 0x30, "COKGJGHMGEJ size mismatch");
static_assert(offsetof(COKGJGHMGEJ, DDDNLILNMKA) == 0x18, "COKGJGHMGEJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(COKGJGHMGEJ, OFKGLJOAMLD) == 0x20, "COKGJGHMGEJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(COKGJGHMGEJ, NJEMCPDFAOK) == 0x28, "COKGJGHMGEJ.NJEMCPDFAOK offset mismatch");
UNITYSDK_DIAG_POP
