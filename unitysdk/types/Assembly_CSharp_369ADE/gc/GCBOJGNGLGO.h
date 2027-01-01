#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCBOJGNGLGO_CTOR_OFFSET UNITYSDK_OFFSET(0x173DA590)
#define GCBOJGNGLGO_FEAOGEMGHAP_OFFSET UNITYSDK_OFFSET(0x173DA680)
#define GCBOJGNGLGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173DA790)
#define GCBOJGNGLGO_GMNBIIJHALP_OFFSET UNITYSDK_OFFSET(0x173DA810)
#define GCBOJGNGLGO_DHAMJHICKPM_OFFSET UNITYSDK_OFFSET(0x173DA950)
#define GCBOJGNGLGO_GET_AREAID_OFFSET UNITYSDK_OFFSET(0x173DAA30)
#define GCBOJGNGLGO_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x173DAA40)
#define GCBOJGNGLGO_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0x173DAA50)
#define GCBOJGNGLGO_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0x173DAA60)
#define GCBOJGNGLGO_GET_ISWAITINGADVPHASE_OFFSET UNITYSDK_OFFSET(0x173DAA70)
#define GCBOJGNGLGO_SET_ISWAITINGADVPHASE_OFFSET UNITYSDK_OFFSET(0x173DAA80)
#define GCBOJGNGLGO_GET_ISRECONNECT_OFFSET UNITYSDK_OFFSET(0x173DAA90)
#define GCBOJGNGLGO_GET_DATA_OFFSET UNITYSDK_OFFSET(0x173DAAA0)
#define GCBOJGNGLGO_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x173DAAB0)

namespace offsets {
struct GCBOJGNGLGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70103u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Proto_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_Data_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Difficulty_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GEMLLCNLHHM = 0x24u;
    static constexpr ::std::size_t kField_m_IsWaitingAdvPhase_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_u_u_IsReconnect_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_LayerIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LayerID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173DA590u;
    static constexpr ::std::uintptr_t kRva_FEAOGEMGHAP = 0x173DA680u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173DA790u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GMNBIIJHALP = 0x173DA810u;
    static constexpr ::std::uintptr_t kRva_DHAMJHICKPM = 0x173DA950u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0x173DAA30u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0x173DAA40u;
    static constexpr ::std::uintptr_t kRva_get_LayerID = 0x173DAA50u;
    static constexpr ::std::uintptr_t kRva_get_LayerIndex = 0x173DAA60u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingAdvPhase = 0x173DAA70u;
    static constexpr ::std::uintptr_t kRva_set_IsWaitingAdvPhase = 0x173DAA80u;
    static constexpr ::std::uintptr_t kRva_get_u_IsReconnect = 0x173DAA90u;
    static constexpr ::std::uintptr_t kRva_get_u_Data = 0x173DAAA0u;
    static constexpr ::std::uintptr_t kRva_get_u_Proto = 0x173DAAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCBOJGNGLGO_TypeDefinitionIndex = 70103u;
#pragma pack(push, 1)
class GCBOJGNGLGO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::GCBOJGNGLGO__u_u_c_u_DisplayClass5_0;
    ::OGHPKFMNNHL* u_u_Proto_k_u_BackingField; // 0x10
    ::RPG::Client::ChessRogueData* u_u_Data_k_u_BackingField; // 0x18
    ::System::UInt32 m_Difficulty_k_u_BackingField; // 0x20
    ::System::Boolean GEMLLCNLHHM; // 0x24
    ::System::Boolean m_IsWaitingAdvPhase_k_u_BackingField; // 0x25
    ::System::Boolean u_u_IsReconnect_k_u_BackingField; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::UInt32 m_LayerIndex_k_u_BackingField; // 0x28
    ::System::UInt32 m_LayerID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChessRogueData*, ::OGHPKFMNNHL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173DA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChessRogueData* a1, ::OGHPKFMNNHL* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueData*, ::OGHPKFMNNHL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FEAOGEMGHAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEAOGEMGHAP { static constexpr ::std::uintptr_t rva = 0x173DA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEAOGEMGHAP"; using Fn = Fn_FEAOGEMGHAP; };
    ::System::Void FEAOGEMGHAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_FEAOGEMGHAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_FEAOGEMGHAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173DA790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GMNBIIJHALP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMNBIIJHALP { static constexpr ::std::uintptr_t rva = 0x173DA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNBIIJHALP"; using Fn = Fn_GMNBIIJHALP; };
    ::System::Void GMNBIIJHALP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GMNBIIJHALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GMNBIIJHALP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHAMJHICKPM = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DHAMJHICKPM { static constexpr ::std::uintptr_t rva = 0x173DA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHAMJHICKPM"; using Fn = Fn_DHAMJHICKPM; };
    ::Il2CppObject* DHAMJHICKPM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_DHAMJHICKPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_DHAMJHICKPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0x173DAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0x173DAA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerID { static constexpr ::std::uintptr_t rva = 0x173DAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerID"; using Fn = Fn_get_LayerID; };
    ::System::UInt32 get_LayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_LAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_LAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerIndex { static constexpr ::std::uintptr_t rva = 0x173DAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerIndex"; using Fn = Fn_get_LayerIndex; };
    ::System::UInt32 get_LayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_LAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_LAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingAdvPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingAdvPhase { static constexpr ::std::uintptr_t rva = 0x173DAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingAdvPhase"; using Fn = Fn_get_IsWaitingAdvPhase; };
    ::System::Boolean get_IsWaitingAdvPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_ISWAITINGADVPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_ISWAITINGADVPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWaitingAdvPhase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWaitingAdvPhase { static constexpr ::std::uintptr_t rva = 0x173DAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWaitingAdvPhase"; using Fn = Fn_set_IsWaitingAdvPhase; };
    ::System::Void set_IsWaitingAdvPhase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_SET_ISWAITINGADVPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_SET_ISWAITINGADVPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsReconnect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsReconnect { static constexpr ::std::uintptr_t rva = 0x173DAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsReconnect"; using Fn = Fn_get_u_IsReconnect; };
    ::System::Boolean get_u_IsReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_ISRECONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_ISRECONNECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Data = ::RPG::Client::ChessRogueData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Data { static constexpr ::std::uintptr_t rva = 0x173DAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Data"; using Fn = Fn_get_u_Data; };
    ::RPG::Client::ChessRogueData* get_u_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Proto = ::OGHPKFMNNHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Proto { static constexpr ::std::uintptr_t rva = 0x173DAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Proto"; using Fn = Fn_get_u_Proto; };
    ::OGHPKFMNNHL* get_u_Proto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBOJGNGLGO_GET_PROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGHPKFMNNHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBOJGNGLGO_GET_PROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCBOJGNGLGO) == 0x38, "GCBOJGNGLGO size mismatch");
static_assert(offsetof(GCBOJGNGLGO, u_u_Proto_k_u_BackingField) == 0x10, "GCBOJGNGLGO.u_u_Proto_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, u_u_Data_k_u_BackingField) == 0x18, "GCBOJGNGLGO.u_u_Data_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, m_Difficulty_k_u_BackingField) == 0x20, "GCBOJGNGLGO.m_Difficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, GEMLLCNLHHM) == 0x24, "GCBOJGNGLGO.GEMLLCNLHHM offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, m_IsWaitingAdvPhase_k_u_BackingField) == 0x25, "GCBOJGNGLGO.m_IsWaitingAdvPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, u_u_IsReconnect_k_u_BackingField) == 0x26, "GCBOJGNGLGO.u_u_IsReconnect_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, m_LayerIndex_k_u_BackingField) == 0x28, "GCBOJGNGLGO.m_LayerIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, m_LayerID_k_u_BackingField) == 0x2C, "GCBOJGNGLGO.m_LayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(GCBOJGNGLGO, m_AreaID_k_u_BackingField) == 0x30, "GCBOJGNGLGO.m_AreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
