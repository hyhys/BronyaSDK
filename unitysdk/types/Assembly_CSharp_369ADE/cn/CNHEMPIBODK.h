#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CNHEMPIBODK_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF35C0)
#define CNHEMPIBODK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEFF35D0)
#define CNHEMPIBODK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEFF3610)
#define CNHEMPIBODK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEFF4C90)
#define CNHEMPIBODK_TICK_OFFSET UNITYSDK_OFFSET(0xEFF4CE0)
#define CNHEMPIBODK_JFJDJKNONHO_OFFSET UNITYSDK_OFFSET(0xEFF36B0)
#define CNHEMPIBODK_LCFENHCPIGP_OFFSET UNITYSDK_OFFSET(0xEFF3840)
#define CNHEMPIBODK_NMFEHIMCPCM_OFFSET UNITYSDK_OFFSET(0xEFF4D40)

namespace offsets {
struct CNHEMPIBODK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60426u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF35C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEFF35D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEFF3610u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEFF4C90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEFF4CE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JFJDJKNONHO = 0xEFF36B0u;
    static constexpr ::std::uintptr_t kRva_LCFENHCPIGP = 0xEFF3840u;
    static constexpr ::std::uintptr_t kRva_NMFEHIMCPCM = 0xEFF4D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHEMPIBODK_TypeDefinitionIndex = 60426u;
#pragma pack(push, 1)
class CNHEMPIBODK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::CreatePlayerTeam* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePlayerTeam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreatePlayerTeam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreatePlayerTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEFF35D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEFF3610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEFF4C90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEFF4CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JFJDJKNONHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFJDJKNONHO { static constexpr ::std::uintptr_t rva = 0xEFF36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJDJKNONHO"; using Fn = Fn_JFJDJKNONHO; };
    ::System::Void JFJDJKNONHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_JFJDJKNONHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_JFJDJKNONHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCFENHCPIGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCFENHCPIGP { static constexpr ::std::uintptr_t rva = 0xEFF3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFENHCPIGP"; using Fn = Fn_LCFENHCPIGP; };
    ::System::Void LCFENHCPIGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_LCFENHCPIGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_LCFENHCPIGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMFEHIMCPCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMFEHIMCPCM { static constexpr ::std::uintptr_t rva = 0xEFF4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMFEHIMCPCM"; using Fn = Fn_NMFEHIMCPCM; };
    ::System::Void NMFEHIMCPCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHEMPIBODK_NMFEHIMCPCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHEMPIBODK_NMFEHIMCPCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHEMPIBODK) == 0x28, "CNHEMPIBODK size mismatch");
static_assert(offsetof(CNHEMPIBODK, DDDNLILNMKA) == 0x18, "CNHEMPIBODK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CNHEMPIBODK, OFKGLJOAMLD) == 0x20, "CNHEMPIBODK.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
