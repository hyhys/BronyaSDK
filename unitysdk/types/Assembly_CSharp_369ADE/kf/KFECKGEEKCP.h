#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KFECKGEEKCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC30E190)
#define KFECKGEEKCP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC30E270)
#define KFECKGEEKCP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC30E4C0)
#define KFECKGEEKCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC30E610)
#define KFECKGEEKCP_TICK_OFFSET UNITYSDK_OFFSET(0xC30E7F0)
#define KFECKGEEKCP_IKGIDBAJFGF_OFFSET UNITYSDK_OFFSET(0xC30E970)

namespace offsets {
struct KFECKGEEKCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61356u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNMFAOJNNIC = 0x18u;
    static constexpr ::std::size_t kField_EHOAHCNLNAN = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_BBLAHCCDCDH = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30E190u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC30E270u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC30E4C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC30E610u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC30E7F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IKGIDBAJFGF = 0xC30E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFECKGEEKCP_TypeDefinitionIndex = 61356u;
#pragma pack(push, 1)
class KFECKGEEKCP : public ::GELIALJDFBL {
public:
    ::RPG::Client::Prop::WolfBroPuzzleBoard* PNMFAOJNNIC; // 0x18
    ::KFELGAIGHAP* EHOAHCNLNAN; // 0x20
    ::RPG::GameCore::WaitWolfBroPuzzleStartup* IGHAHBNLIJA; // 0x28
    ::KFELGAIGHAP* BBLAHCCDCDH; // 0x30
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitWolfBroPuzzleStartup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitWolfBroPuzzleStartup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFECKGEEKCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitWolfBroPuzzleStartup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFECKGEEKCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC30E270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFECKGEEKCP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFECKGEEKCP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC30E4C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFECKGEEKCP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFECKGEEKCP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC30E610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFECKGEEKCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFECKGEEKCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC30E7F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFECKGEEKCP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFECKGEEKCP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IKGIDBAJFGF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IKGIDBAJFGF { static constexpr ::std::uintptr_t rva = 0xC30E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKGIDBAJFGF"; using Fn = Fn_IKGIDBAJFGF; };
    ::System::Void IKGIDBAJFGF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFECKGEEKCP_IKGIDBAJFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFECKGEEKCP_IKGIDBAJFGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFECKGEEKCP) == 0x40, "KFECKGEEKCP size mismatch");
static_assert(offsetof(KFECKGEEKCP, PNMFAOJNNIC) == 0x18, "KFECKGEEKCP.PNMFAOJNNIC offset mismatch");
static_assert(offsetof(KFECKGEEKCP, EHOAHCNLNAN) == 0x20, "KFECKGEEKCP.EHOAHCNLNAN offset mismatch");
static_assert(offsetof(KFECKGEEKCP, IGHAHBNLIJA) == 0x28, "KFECKGEEKCP.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KFECKGEEKCP, BBLAHCCDCDH) == 0x30, "KFECKGEEKCP.BBLAHCCDCDH offset mismatch");
static_assert(offsetof(KFECKGEEKCP, EEFMDEHLLFI) == 0x38, "KFECKGEEKCP.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
