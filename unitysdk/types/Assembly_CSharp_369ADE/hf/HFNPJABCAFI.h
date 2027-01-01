#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFNPJABCAFI_CTOR_OFFSET UNITYSDK_OFFSET(0x17748B80)
#define HFNPJABCAFI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x177485A0)
#define HFNPJABCAFI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17748640)
#define HFNPJABCAFI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17748680)
#define HFNPJABCAFI_KBPPLONEOOA_OFFSET UNITYSDK_OFFSET(0x177486C0)
#define HFNPJABCAFI_DDPJHDKJEFG_OFFSET UNITYSDK_OFFSET(0x17748780)
#define HFNPJABCAFI_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0x17748840)
#define HFNPJABCAFI_OOAIEKKHDBM_OFFSET UNITYSDK_OFFSET(0x17748880)
#define HFNPJABCAFI_MKAANNENHFL_OFFSET UNITYSDK_OFFSET(0x17748970)
#define HFNPJABCAFI_GPPKOGIFDEL_OFFSET UNITYSDK_OFFSET(0x177489B0)
#define HFNPJABCAFI_HAPEGOBAIFF_OFFSET UNITYSDK_OFFSET(0x17748A10)
#define HFNPJABCAFI_MICFELJLFDD_OFFSET UNITYSDK_OFFSET(0x17748A50)
#define HFNPJABCAFI_NHKIHIILCOH_OFFSET UNITYSDK_OFFSET(0x17748A90)
#define HFNPJABCAFI_LOHFBNOMCLD_OFFSET UNITYSDK_OFFSET(0x17748B10)

namespace offsets {
struct HFNPJABCAFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNPNAEJCMNB = 0x10u;
    static constexpr ::std::size_t kField_MGMLPPCOONF = 0x18u;
    static constexpr ::std::size_t kField_MHEBKIOKMCG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17748B80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x177485A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17748640u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17748680u;
    static constexpr ::std::uintptr_t kRva_KBPPLONEOOA = 0x177486C0u;
    static constexpr ::std::uintptr_t kRva_DDPJHDKJEFG = 0x17748780u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0x17748840u;
    static constexpr int kSlot_get_GameMode = 4;
    static constexpr ::std::uintptr_t kRva_OOAIEKKHDBM = 0x17748880u;
    static constexpr int kSlot_OOAIEKKHDBM = 5;
    static constexpr ::std::uintptr_t kRva_MKAANNENHFL = 0x17748970u;
    static constexpr int kSlot_MKAANNENHFL = 6;
    static constexpr ::std::uintptr_t kRva_GPPKOGIFDEL = 0x177489B0u;
    static constexpr int kSlot_GPPKOGIFDEL = 7;
    static constexpr ::std::uintptr_t kRva_HAPEGOBAIFF = 0x17748A10u;
    static constexpr int kSlot_HAPEGOBAIFF = 8;
    static constexpr ::std::uintptr_t kRva_MICFELJLFDD = 0x17748A50u;
    static constexpr int kSlot_MICFELJLFDD = 9;
    static constexpr ::std::uintptr_t kRva_NHKIHIILCOH = 0x17748A90u;
    static constexpr int kSlot_NHKIHIILCOH = 10;
    static constexpr ::std::uintptr_t kRva_LOHFBNOMCLD = 0x17748B10u;
    static constexpr int kSlot_LOHFBNOMCLD = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFNPJABCAFI_TypeDefinitionIndex = 79529u;
#pragma pack(push, 1)
class HFNPJABCAFI : public ::Il2CppObject {
public:
    ::Il2CppObject* FNPNAEJCMNB; // 0x10
    ::Il2CppObject* MGMLPPCOONF; // 0x18
    ::System::Action* MHEBKIOKMCG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17748B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x177485A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17748640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17748680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBPPLONEOOA = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBPPLONEOOA { static constexpr ::std::uintptr_t rva = 0x177486C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPPLONEOOA"; using Fn = Fn_KBPPLONEOOA; };
    ::System::Void KBPPLONEOOA(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_KBPPLONEOOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_KBPPLONEOOA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DDPJHDKJEFG = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDPJHDKJEFG { static constexpr ::std::uintptr_t rva = 0x17748780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPJHDKJEFG"; using Fn = Fn_DDPJHDKJEFG; };
    ::System::Void DDPJHDKJEFG(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_DDPJHDKJEFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_DDPJHDKJEFG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0x17748840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJPMJPEKLJL CallVirtual_get_GameMode() {
        return ::unitysdk::invoke_virtual<::FJPMJPEKLJL>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOAIEKKHDBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOAIEKKHDBM { static constexpr ::std::uintptr_t rva = 0x17748880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOAIEKKHDBM"; using Fn = Fn_OOAIEKKHDBM; };
    ::System::Void OOAIEKKHDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_OOAIEKKHDBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_OOAIEKKHDBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OOAIEKKHDBM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MKAANNENHFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKAANNENHFL { static constexpr ::std::uintptr_t rva = 0x17748970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MKAANNENHFL"; using Fn = Fn_MKAANNENHFL; };
    ::System::Void MKAANNENHFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_MKAANNENHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_MKAANNENHFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MKAANNENHFL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GPPKOGIFDEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPPKOGIFDEL { static constexpr ::std::uintptr_t rva = 0x177489B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GPPKOGIFDEL"; using Fn = Fn_GPPKOGIFDEL; };
    ::System::Void GPPKOGIFDEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_GPPKOGIFDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_GPPKOGIFDEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GPPKOGIFDEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HAPEGOBAIFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAPEGOBAIFF { static constexpr ::std::uintptr_t rva = 0x17748A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HAPEGOBAIFF"; using Fn = Fn_HAPEGOBAIFF; };
    ::System::Void HAPEGOBAIFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_HAPEGOBAIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_HAPEGOBAIFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HAPEGOBAIFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MICFELJLFDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MICFELJLFDD { static constexpr ::std::uintptr_t rva = 0x17748A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MICFELJLFDD"; using Fn = Fn_MICFELJLFDD; };
    ::System::Void MICFELJLFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_MICFELJLFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_MICFELJLFDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MICFELJLFDD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NHKIHIILCOH = ::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_NHKIHIILCOH { static constexpr ::std::uintptr_t rva = 0x17748A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NHKIHIILCOH"; using Fn = Fn_NHKIHIILCOH; };
    ::System::Void NHKIHIILCOH(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_NHKIHIILCOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_NHKIHIILCOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NHKIHIILCOH(::System::UInt32 a1, ::Google::Protobuf::ByteString* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_LOHFBNOMCLD = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_LOHFBNOMCLD { static constexpr ::std::uintptr_t rva = 0x17748B10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LOHFBNOMCLD"; using Fn = Fn_LOHFBNOMCLD; };
    ::System::Void LOHFBNOMCLD(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFNPJABCAFI_LOHFBNOMCLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFNPJABCAFI_LOHFBNOMCLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LOHFBNOMCLD(::COMJKPOMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFNPJABCAFI) == 0x28, "HFNPJABCAFI size mismatch");
static_assert(offsetof(HFNPJABCAFI, FNPNAEJCMNB) == 0x10, "HFNPJABCAFI.FNPNAEJCMNB offset mismatch");
static_assert(offsetof(HFNPJABCAFI, MGMLPPCOONF) == 0x18, "HFNPJABCAFI.MGMLPPCOONF offset mismatch");
static_assert(offsetof(HFNPJABCAFI, MHEBKIOKMCG) == 0x20, "HFNPJABCAFI.MHEBKIOKMCG offset mismatch");
UNITYSDK_DIAG_POP
