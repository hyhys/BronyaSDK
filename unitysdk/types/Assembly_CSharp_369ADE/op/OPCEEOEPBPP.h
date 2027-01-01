#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OPCEEOEPBPP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0AAB70)
#define OPCEEOEPBPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0AAB90)
#define OPCEEOEPBPP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0AABD0)
#define OPCEEOEPBPP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD0AB1F0)
#define OPCEEOEPBPP_TICK_OFFSET UNITYSDK_OFFSET(0xD0AB260)
#define OPCEEOEPBPP_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xD0AB760)
#define OPCEEOEPBPP_FCDJKDHNEEH_OFFSET UNITYSDK_OFFSET(0xD0AACD0)
#define OPCEEOEPBPP_ODEBPJPACKB_OFFSET UNITYSDK_OFFSET(0xD0AAE30)
#define OPCEEOEPBPP_NDNAIEKBOJM_OFFSET UNITYSDK_OFFSET(0xD0AB470)
#define OPCEEOEPBPP_HEFNAOFELLG_OFFSET UNITYSDK_OFFSET(0xD0AB570)
#define OPCEEOEPBPP_CBLOPKOPFBP_OFFSET UNITYSDK_OFFSET(0xD0AB6E0)
#define OPCEEOEPBPP_GCIFFBOKJML_OFFSET UNITYSDK_OFFSET(0xD0AB7A0)

namespace offsets {
struct OPCEEOEPBPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60819u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_CHOHLHGCKNF = 0x28u;
    static constexpr ::std::size_t kField_IGEEODNKPGD = 0x2Cu;
    static constexpr ::std::size_t kField_KDADBKCLLMJ = 0x2Du;
    static constexpr ::std::size_t kField_NHPMGCIEECA = 0x2Eu;
    static constexpr ::std::size_t kField_EHNAKFFHPLA = 0x30u;
    static constexpr ::std::size_t kField_EKINFIKNFOM = 0x34u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x38u;
    static constexpr ::std::size_t kField_BKPDHAJKFCE = 0x3Cu;
    static constexpr ::std::size_t kField_DFLCFKMHNEP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0AAB70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0AAB90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0AABD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD0AB1F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD0AB260u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xD0AB760u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_FCDJKDHNEEH = 0xD0AACD0u;
    static constexpr ::std::uintptr_t kRva_ODEBPJPACKB = 0xD0AAE30u;
    static constexpr ::std::uintptr_t kRva_NDNAIEKBOJM = 0xD0AB470u;
    static constexpr ::std::uintptr_t kRva_HEFNAOFELLG = 0xD0AB570u;
    static constexpr ::std::uintptr_t kRva_CBLOPKOPFBP = 0xD0AB6E0u;
    static constexpr ::std::uintptr_t kRva_GCIFFBOKJML = 0xD0AB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPCEEOEPBPP_TypeDefinitionIndex = 60819u;
#pragma pack(push, 1)
class OPCEEOEPBPP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE* OFKGLJOAMLD; // 0x20
    ::System::Single CHOHLHGCKNF; // 0x28
    ::System::Boolean IGEEODNKPGD; // 0x2C
    ::System::Boolean KDADBKCLLMJ; // 0x2D
    ::System::Boolean NHPMGCIEECA; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::Single EHNAKFFHPLA; // 0x30
    ::System::Single EKINFIKNFOM; // 0x34
    ::System::Single BPAIDCADMDO; // 0x38
    ::System::Int32 BKPDHAJKFCE; // 0x3C
    ::System::Single DFLCFKMHNEP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0AAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_PlayerUltimateQTE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0AAB90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0AABD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD0AB1F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD0AB260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xD0AB760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FCDJKDHNEEH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FCDJKDHNEEH { static constexpr ::std::uintptr_t rva = 0xD0AACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDJKDHNEEH"; using Fn = Fn_FCDJKDHNEEH; };
    ::System::Single FCDJKDHNEEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_FCDJKDHNEEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_FCDJKDHNEEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEBPJPACKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ODEBPJPACKB { static constexpr ::std::uintptr_t rva = 0xD0AAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEBPJPACKB"; using Fn = Fn_ODEBPJPACKB; };
    ::System::Void ODEBPJPACKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_ODEBPJPACKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_ODEBPJPACKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDNAIEKBOJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDNAIEKBOJM { static constexpr ::std::uintptr_t rva = 0xD0AB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNAIEKBOJM"; using Fn = Fn_NDNAIEKBOJM; };
    ::System::Void NDNAIEKBOJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_NDNAIEKBOJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_NDNAIEKBOJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEFNAOFELLG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEFNAOFELLG { static constexpr ::std::uintptr_t rva = 0xD0AB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFNAOFELLG"; using Fn = Fn_HEFNAOFELLG; };
    ::System::Void HEFNAOFELLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_HEFNAOFELLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_HEFNAOFELLG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBLOPKOPFBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBLOPKOPFBP { static constexpr ::std::uintptr_t rva = 0xD0AB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLOPKOPFBP"; using Fn = Fn_CBLOPKOPFBP; };
    ::System::Void CBLOPKOPFBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_CBLOPKOPFBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_CBLOPKOPFBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCIFFBOKJML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCIFFBOKJML { static constexpr ::std::uintptr_t rva = 0xD0AB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCIFFBOKJML"; using Fn = Fn_GCIFFBOKJML; };
    ::System::Void GCIFFBOKJML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPCEEOEPBPP_GCIFFBOKJML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPCEEOEPBPP_GCIFFBOKJML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPCEEOEPBPP) == 0x48, "OPCEEOEPBPP size mismatch");
static_assert(offsetof(OPCEEOEPBPP, DDDNLILNMKA) == 0x18, "OPCEEOEPBPP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, OFKGLJOAMLD) == 0x20, "OPCEEOEPBPP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, CHOHLHGCKNF) == 0x28, "OPCEEOEPBPP.CHOHLHGCKNF offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, IGEEODNKPGD) == 0x2C, "OPCEEOEPBPP.IGEEODNKPGD offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, KDADBKCLLMJ) == 0x2D, "OPCEEOEPBPP.KDADBKCLLMJ offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, NHPMGCIEECA) == 0x2E, "OPCEEOEPBPP.NHPMGCIEECA offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, EHNAKFFHPLA) == 0x30, "OPCEEOEPBPP.EHNAKFFHPLA offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, EKINFIKNFOM) == 0x34, "OPCEEOEPBPP.EKINFIKNFOM offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, BPAIDCADMDO) == 0x38, "OPCEEOEPBPP.BPAIDCADMDO offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, BKPDHAJKFCE) == 0x3C, "OPCEEOEPBPP.BKPDHAJKFCE offset mismatch");
static_assert(offsetof(OPCEEOEPBPP, DFLCFKMHNEP) == 0x40, "OPCEEOEPBPP.DFLCFKMHNEP offset mismatch");
UNITYSDK_DIAG_POP
