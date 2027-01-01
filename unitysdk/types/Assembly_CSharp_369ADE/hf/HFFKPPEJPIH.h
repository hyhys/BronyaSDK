#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HFFKPPEJPIH_CTOR_OFFSET UNITYSDK_OFFSET(0x17731C80)
#define HFFKPPEJPIH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17731DE0)
#define HFFKPPEJPIH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17731F10)
#define HFFKPPEJPIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17732020)
#define HFFKPPEJPIH_PIJIAKLEJPN_OFFSET UNITYSDK_OFFSET(0x17732330)
#define HFFKPPEJPIH_KGJDLLOBEBO_OFFSET UNITYSDK_OFFSET(0x177326A0)
#define HFFKPPEJPIH_TICK_OFFSET UNITYSDK_OFFSET(0x17732880)

namespace offsets {
struct HFFKPPEJPIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55040u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_JGGJMMFGGLD = 0x20u;
    static constexpr ::std::size_t kField_GIFCBACDIOC = 0x28u;
    static constexpr ::std::size_t kField_ENDDMKOHKAI = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_HPPIMDBIDKA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17731C80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17731DE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17731F10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17732020u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PIJIAKLEJPN = 0x17732330u;
    static constexpr ::std::uintptr_t kRva_KGJDLLOBEBO = 0x177326A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17732880u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFFKPPEJPIH_TypeDefinitionIndex = 55040u;
#pragma pack(push, 1)
class HFFKPPEJPIH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::KFELGAIGHAP* JGGJMMFGGLD; // 0x20
    ::KFELGAIGHAP* GIFCBACDIOC; // 0x28
    ::KFELGAIGHAP* ENDDMKOHKAI; // 0x30
    ::RPG::GameCore::OnControlEraFlipperLightDeviceListener* IGHAHBNLIJA; // 0x38
    ::System::Boolean HPPIMDBIDKA; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17731C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnControlEraFlipperLightDeviceListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17731DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17731F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17732020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PIJIAKLEJPN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIJIAKLEJPN { static constexpr ::std::uintptr_t rva = 0x17732330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIJIAKLEJPN"; using Fn = Fn_PIJIAKLEJPN; };
    ::System::Void PIJIAKLEJPN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_PIJIAKLEJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_PIJIAKLEJPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGJDLLOBEBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KGJDLLOBEBO { static constexpr ::std::uintptr_t rva = 0x177326A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJDLLOBEBO"; using Fn = Fn_KGJDLLOBEBO; };
    ::System::Void KGJDLLOBEBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_KGJDLLOBEBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_KGJDLLOBEBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17732880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFKPPEJPIH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFKPPEJPIH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFFKPPEJPIH) == 0x48, "HFFKPPEJPIH size mismatch");
static_assert(offsetof(HFFKPPEJPIH, EEFMDEHLLFI) == 0x18, "HFFKPPEJPIH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HFFKPPEJPIH, JGGJMMFGGLD) == 0x20, "HFFKPPEJPIH.JGGJMMFGGLD offset mismatch");
static_assert(offsetof(HFFKPPEJPIH, GIFCBACDIOC) == 0x28, "HFFKPPEJPIH.GIFCBACDIOC offset mismatch");
static_assert(offsetof(HFFKPPEJPIH, ENDDMKOHKAI) == 0x30, "HFFKPPEJPIH.ENDDMKOHKAI offset mismatch");
static_assert(offsetof(HFFKPPEJPIH, IGHAHBNLIJA) == 0x38, "HFFKPPEJPIH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HFFKPPEJPIH, HPPIMDBIDKA) == 0x40, "HFFKPPEJPIH.HPPIMDBIDKA offset mismatch");
UNITYSDK_DIAG_POP
