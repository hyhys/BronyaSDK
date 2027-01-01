#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HFIKGIODACP_CTOR_OFFSET UNITYSDK_OFFSET(0x17736570)
#define HFIKGIODACP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17736580)
#define HFIKGIODACP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177367E0)
#define HFIKGIODACP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17736C30)
#define HFIKGIODACP_TICK_OFFSET UNITYSDK_OFFSET(0x17736C80)
#define HFIKGIODACP_CKMECJOLLFB_OFFSET UNITYSDK_OFFSET(0x17736CE0)
#define HFIKGIODACP_EJBFCOJNMHC_OFFSET UNITYSDK_OFFSET(0x17736DF0)
#define HFIKGIODACP_OBFAHCBHFLP_OFFSET UNITYSDK_OFFSET(0x17736830)
#define HFIKGIODACP_KBCBIPHIBAG_OFFSET UNITYSDK_OFFSET(0x177365E0)

namespace offsets {
struct HFIKGIODACP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55711u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_GJDJPGBBACF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17736570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17736580u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177367E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17736C30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17736C80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CKMECJOLLFB = 0x17736CE0u;
    static constexpr ::std::uintptr_t kRva_EJBFCOJNMHC = 0x17736DF0u;
    static constexpr ::std::uintptr_t kRva_OBFAHCBHFLP = 0x17736830u;
    static constexpr ::std::uintptr_t kRva_KBCBIPHIBAG = 0x177365E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIKGIODACP_TypeDefinitionIndex = 55711u;
#pragma pack(push, 1)
class HFIKGIODACP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
    ::RPG::GameCore::TrainPartyCreateAvatarEntity* OFKGLJOAMLD; // 0x28
    ::System::Boolean GJDJPGBBACF; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TrainPartyCreateAvatarEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17736570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TrainPartyCreateAvatarEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TrainPartyCreateAvatarEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17736580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177367E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17736C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17736C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CKMECJOLLFB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CKMECJOLLFB { static constexpr ::std::uintptr_t rva = 0x17736CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMECJOLLFB"; using Fn = Fn_CKMECJOLLFB; };
    ::System::UInt32 CKMECJOLLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_CKMECJOLLFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_CKMECJOLLFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJBFCOJNMHC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EJBFCOJNMHC { static constexpr ::std::uintptr_t rva = 0x17736DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJBFCOJNMHC"; using Fn = Fn_EJBFCOJNMHC; };
    ::System::Void EJBFCOJNMHC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_EJBFCOJNMHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_EJBFCOJNMHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBFAHCBHFLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBFAHCBHFLP { static constexpr ::std::uintptr_t rva = 0x17736830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFAHCBHFLP"; using Fn = Fn_OBFAHCBHFLP; };
    ::System::Void OBFAHCBHFLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_OBFAHCBHFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_OBFAHCBHFLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCBIPHIBAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBCBIPHIBAG { static constexpr ::std::uintptr_t rva = 0x177365E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCBIPHIBAG"; using Fn = Fn_KBCBIPHIBAG; };
    ::System::Void KBCBIPHIBAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKGIODACP_KBCBIPHIBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKGIODACP_KBCBIPHIBAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIKGIODACP) == 0x38, "HFIKGIODACP size mismatch");
static_assert(offsetof(HFIKGIODACP, DDDNLILNMKA) == 0x18, "HFIKGIODACP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HFIKGIODACP, KAKEIDJDNHJ) == 0x20, "HFIKGIODACP.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(HFIKGIODACP, OFKGLJOAMLD) == 0x28, "HFIKGIODACP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HFIKGIODACP, GJDJPGBBACF) == 0x30, "HFIKGIODACP.GJDJPGBBACF offset mismatch");
UNITYSDK_DIAG_POP
