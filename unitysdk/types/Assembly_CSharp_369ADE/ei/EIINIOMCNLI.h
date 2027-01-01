#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define EIINIOMCNLI_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC3060)
#define EIINIOMCNLI_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x16EC3070)
#define EIINIOMCNLI_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x16EC3080)
#define EIINIOMCNLI_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x16EC3090)
#define EIINIOMCNLI_JLPNHKGHFHK_OFFSET UNITYSDK_OFFSET(0x16EC30A0)
#define EIINIOMCNLI_GET_REPLAYEDCOUNT_OFFSET UNITYSDK_OFFSET(0x16EC3190)
#define EIINIOMCNLI_SET_REPLAYEDCOUNT_OFFSET UNITYSDK_OFFSET(0x16EC31A0)
#define EIINIOMCNLI_KNLKIAOBOFF_OFFSET UNITYSDK_OFFSET(0x16EC31B0)
#define EIINIOMCNLI_IJGANHAPGLC_OFFSET UNITYSDK_OFFSET(0x16EC33D0)
#define EIINIOMCNLI_GET_LASTREPLAYEDRECORD_OFFSET UNITYSDK_OFFSET(0x16EC34A0)
#define EIINIOMCNLI_SET_LASTREPLAYEDRECORD_OFFSET UNITYSDK_OFFSET(0x16EC34B0)
#define EIINIOMCNLI_PAMKIOEEOBE_OFFSET UNITYSDK_OFFSET(0x16EC34C0)
#define EIINIOMCNLI_GANAICIKMFM_OFFSET UNITYSDK_OFFSET(0x16EC3560)
#define EIINIOMCNLI_PPMNHCDHLFH_OFFSET UNITYSDK_OFFSET(0x16EC3610)
#define EIINIOMCNLI_DBJINALOEKA_OFFSET UNITYSDK_OFFSET(0x16EC3720)
#define EIINIOMCNLI_DNNHPJDFIIL_OFFSET UNITYSDK_OFFSET(0x16EC3840)
#define EIINIOMCNLI_BFOACODMENM_OFFSET UNITYSDK_OFFSET(0x16EC3AB0)
#define EIINIOMCNLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EC3B00)
#define EIINIOMCNLI_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0x16EC3330)

namespace offsets {
struct EIINIOMCNLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81026u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastReplayedRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_FFPNPJMKJIE = 0x28u;
    static constexpr ::std::size_t kField_m_IsDisposed_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_BCMCHCCMOGM = 0x39u;
    static constexpr ::std::size_t kField_MCDODCGOADN = 0x3Au;
    static constexpr ::std::size_t kField_NHIPIDJCGFJ = 0x3Bu;
    static constexpr ::std::size_t kField_m_ReplayedCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC3060u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x16EC3070u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0x16EC3080u;
    static constexpr ::std::uintptr_t kRva_set_IsDisposed = 0x16EC3090u;
    static constexpr ::std::uintptr_t kRva_JLPNHKGHFHK = 0x16EC30A0u;
    static constexpr ::std::uintptr_t kRva_get_ReplayedCount = 0x16EC3190u;
    static constexpr ::std::uintptr_t kRva_set_ReplayedCount = 0x16EC31A0u;
    static constexpr ::std::uintptr_t kRva_KNLKIAOBOFF = 0x16EC31B0u;
    static constexpr ::std::uintptr_t kRva_IJGANHAPGLC = 0x16EC33D0u;
    static constexpr ::std::uintptr_t kRva_get_LastReplayedRecord = 0x16EC34A0u;
    static constexpr ::std::uintptr_t kRva_set_LastReplayedRecord = 0x16EC34B0u;
    static constexpr ::std::uintptr_t kRva_PAMKIOEEOBE = 0x16EC34C0u;
    static constexpr ::std::uintptr_t kRva_GANAICIKMFM = 0x16EC3560u;
    static constexpr ::std::uintptr_t kRva_PPMNHCDHLFH = 0x16EC3610u;
    static constexpr ::std::uintptr_t kRva_DBJINALOEKA = 0x16EC3720u;
    static constexpr ::std::uintptr_t kRva_DNNHPJDFIIL = 0x16EC3840u;
    static constexpr ::std::uintptr_t kRva_BFOACODMENM = 0x16EC3AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EC3B00u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LPIODNAIAGG = 0x16EC3330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIINIOMCNLI_TypeDefinitionIndex = 81026u;
#pragma pack(push, 1)
class EIINIOMCNLI : public ::Il2CppObject {
public:
    using m_CatchUpAsync_d_u_8 = ::EIINIOMCNLI__m_CatchUpAsync_d_u_8;
    using m_ExecuteHypotheticalCommandAsync_d_u_21 = ::EIINIOMCNLI__m_ExecuteHypotheticalCommandAsync_d_u_21;
    using m_ReplayNextAsync_d_u_14 = ::EIINIOMCNLI__m_ReplayNextAsync_d_u_14;
    using m_SettlePreviewAsync_d_u_22 = ::EIINIOMCNLI__m_SettlePreviewAsync_d_u_22;
    using m_StopLinkAsync_d_u_19 = ::EIINIOMCNLI__m_StopLinkAsync_d_u_19;
    ::CAHJOIJGAHN* m_LastReplayedRecord_k_u_BackingField; // 0x10
    ::IMPIEEHBDPL* m_Services_k_u_BackingField; // 0x18
    ::AJCINPHMKLC* FKINCGODJEP; // 0x20
    ::Cysharp::Threading::Tasks::UniTask FFPNPJMKJIE; // 0x28
    ::System::Boolean m_IsDisposed_k_u_BackingField; // 0x38
    ::System::Boolean BCMCHCCMOGM; // 0x39
    ::System::Boolean MCDODCGOADN; // 0x3A
    ::System::Boolean NHIPIDJCGFJ; // 0x3B
    ::System::Int32 m_ReplayedCount_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJCINPHMKLC*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJCINPHMKLC* a1, ::IMPIEEHBDPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Services = ::IMPIEEHBDPL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x16EC3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::IMPIEEHBDPL* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0x16EC3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisposed { static constexpr ::std::uintptr_t rva = 0x16EC3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisposed"; using Fn = Fn_set_IsDisposed; };
    ::System::Void set_IsDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLPNHKGHFHK = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_JLPNHKGHFHK { static constexpr ::std::uintptr_t rva = 0x16EC30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLPNHKGHFHK"; using Fn = Fn_JLPNHKGHFHK; };
    ::Il2CppObject* JLPNHKGHFHK(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_JLPNHKGHFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_JLPNHKGHFHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ReplayedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplayedCount { static constexpr ::std::uintptr_t rva = 0x16EC3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplayedCount"; using Fn = Fn_get_ReplayedCount; };
    ::System::Int32 get_ReplayedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_GET_REPLAYEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_GET_REPLAYEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplayedCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReplayedCount { static constexpr ::std::uintptr_t rva = 0x16EC31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayedCount"; using Fn = Fn_set_ReplayedCount; };
    ::System::Void set_ReplayedCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_SET_REPLAYEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_SET_REPLAYEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNLKIAOBOFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNLKIAOBOFF { static constexpr ::std::uintptr_t rva = 0x16EC31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLKIAOBOFF"; using Fn = Fn_KNLKIAOBOFF; };
    ::System::Void KNLKIAOBOFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_KNLKIAOBOFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_KNLKIAOBOFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJGANHAPGLC = ::Il2CppObject* (*)(void*, ::CAHJOIJGAHN*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IJGANHAPGLC { static constexpr ::std::uintptr_t rva = 0x16EC33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGANHAPGLC"; using Fn = Fn_IJGANHAPGLC; };
    ::Il2CppObject* IJGANHAPGLC(::CAHJOIJGAHN* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_IJGANHAPGLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CAHJOIJGAHN*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_IJGANHAPGLC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastReplayedRecord = ::CAHJOIJGAHN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastReplayedRecord { static constexpr ::std::uintptr_t rva = 0x16EC34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastReplayedRecord"; using Fn = Fn_get_LastReplayedRecord; };
    ::CAHJOIJGAHN* get_LastReplayedRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_GET_LASTREPLAYEDRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAHJOIJGAHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_GET_LASTREPLAYEDRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastReplayedRecord = ::System::Void (*)(void*, ::CAHJOIJGAHN*, const ::MethodInfo*);
    struct Hook_set_LastReplayedRecord { static constexpr ::std::uintptr_t rva = 0x16EC34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastReplayedRecord"; using Fn = Fn_set_LastReplayedRecord; };
    ::System::Void set_LastReplayedRecord(::CAHJOIJGAHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_SET_LASTREPLAYEDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAHJOIJGAHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_SET_LASTREPLAYEDRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMKIOEEOBE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_PAMKIOEEOBE { static constexpr ::std::uintptr_t rva = 0x16EC34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMKIOEEOBE"; using Fn = Fn_PAMKIOEEOBE; };
    ::Cysharp::Threading::Tasks::UniTask PAMKIOEEOBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_PAMKIOEEOBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_PAMKIOEEOBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GANAICIKMFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GANAICIKMFM { static constexpr ::std::uintptr_t rva = 0x16EC3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANAICIKMFM"; using Fn = Fn_GANAICIKMFM; };
    ::System::Boolean GANAICIKMFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_GANAICIKMFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_GANAICIKMFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPMNHCDHLFH = ::Il2CppObject* (*)(void*, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PPMNHCDHLFH { static constexpr ::std::uintptr_t rva = 0x16EC3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMNHCDHLFH"; using Fn = Fn_PPMNHCDHLFH; };
    ::Il2CppObject* PPMNHCDHLFH(::JJKEEKKIBEK* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_PPMNHCDHLFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_PPMNHCDHLFH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBJINALOEKA = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DBJINALOEKA { static constexpr ::std::uintptr_t rva = 0x16EC3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJINALOEKA"; using Fn = Fn_DBJINALOEKA; };
    ::Il2CppObject* DBJINALOEKA(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_DBJINALOEKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_DBJINALOEKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNNHPJDFIIL = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_DNNHPJDFIIL { static constexpr ::std::uintptr_t rva = 0x16EC3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNHPJDFIIL"; using Fn = Fn_DNNHPJDFIIL; };
    ::System::Int32 DNNHPJDFIIL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_DNNHPJDFIIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_DNNHPJDFIIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFOACODMENM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFOACODMENM { static constexpr ::std::uintptr_t rva = 0x16EC3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFOACODMENM"; using Fn = Fn_BFOACODMENM; };
    ::System::Void BFOACODMENM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_BFOACODMENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_BFOACODMENM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EC3B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LPIODNAIAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIODNAIAGG { static constexpr ::std::uintptr_t rva = 0x16EC3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIODNAIAGG"; using Fn = Fn_LPIODNAIAGG; };
    ::System::Void LPIODNAIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIINIOMCNLI_LPIODNAIAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIINIOMCNLI_LPIODNAIAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIINIOMCNLI) == 0x40, "EIINIOMCNLI size mismatch");
static_assert(offsetof(EIINIOMCNLI, m_LastReplayedRecord_k_u_BackingField) == 0x10, "EIINIOMCNLI.m_LastReplayedRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(EIINIOMCNLI, m_Services_k_u_BackingField) == 0x18, "EIINIOMCNLI.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(EIINIOMCNLI, FKINCGODJEP) == 0x20, "EIINIOMCNLI.FKINCGODJEP offset mismatch");
static_assert(offsetof(EIINIOMCNLI, FFPNPJMKJIE) == 0x28, "EIINIOMCNLI.FFPNPJMKJIE offset mismatch");
static_assert(offsetof(EIINIOMCNLI, m_IsDisposed_k_u_BackingField) == 0x38, "EIINIOMCNLI.m_IsDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(EIINIOMCNLI, BCMCHCCMOGM) == 0x39, "EIINIOMCNLI.BCMCHCCMOGM offset mismatch");
static_assert(offsetof(EIINIOMCNLI, MCDODCGOADN) == 0x3A, "EIINIOMCNLI.MCDODCGOADN offset mismatch");
static_assert(offsetof(EIINIOMCNLI, NHIPIDJCGFJ) == 0x3B, "EIINIOMCNLI.NHIPIDJCGFJ offset mismatch");
static_assert(offsetof(EIINIOMCNLI, m_ReplayedCount_k_u_BackingField) == 0x3C, "EIINIOMCNLI.m_ReplayedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
