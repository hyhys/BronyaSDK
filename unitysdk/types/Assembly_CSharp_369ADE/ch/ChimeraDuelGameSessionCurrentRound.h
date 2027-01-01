#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xDDCB610)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xDDCB520)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_SET_ROUNDID_OFFSET UNITYSDK_OFFSET(0xDDCB530)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xDDCB540)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_SET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xDDCB550)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDDATA_OFFSET UNITYSDK_OFFSET(0xDDCB560)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xDDC2CE0)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CREATE_OFFSET UNITYSDK_OFFSET(0xDDC1D50)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDC3980)
#define RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_UPDATE_OFFSET UNITYSDK_OFFSET(0xDDC3EB0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSessionCurrentRound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65940u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoundIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoundID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDCB610u;
    static constexpr ::std::uintptr_t kRva_get_RoundID = 0xDDCB520u;
    static constexpr ::std::uintptr_t kRva_set_RoundID = 0xDDCB530u;
    static constexpr ::std::uintptr_t kRva_get_RoundIndex = 0xDDCB540u;
    static constexpr ::std::uintptr_t kRva_set_RoundIndex = 0xDDCB550u;
    static constexpr ::std::uintptr_t kRva_get_RoundData = 0xDDCB560u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xDDC2CE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDC1D50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDC3980u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDDC3EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSessionCurrentRound_TypeDefinitionIndex = 65940u;
#pragma pack(push, 1)
class ChimeraDuelGameSessionCurrentRound : public ::Il2CppObject {
public:
    ::System::Int32 m_RoundIndex_k_u_BackingField; // 0x10
    ::System::UInt32 m_RoundID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDCB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundID { static constexpr ::std::uintptr_t rva = 0xDDCB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundID"; using Fn = Fn_get_RoundID; };
    ::System::UInt32 get_RoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoundID { static constexpr ::std::uintptr_t rva = 0xDDCB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundID"; using Fn = Fn_set_RoundID; };
    ::System::Void set_RoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_SET_ROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_SET_ROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIndex { static constexpr ::std::uintptr_t rva = 0xDDCB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIndex"; using Fn = Fn_get_RoundIndex; };
    ::System::Int32 get_RoundIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RoundIndex { static constexpr ::std::uintptr_t rva = 0xDDCB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundIndex"; using Fn = Fn_set_RoundIndex; };
    ::System::Void set_RoundIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_SET_ROUNDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_SET_ROUNDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundData = ::OFIAIIJCJMP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundData { static constexpr ::std::uintptr_t rva = 0xDDCB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundData"; using Fn = Fn_get_RoundData; };
    ::OFIAIIJCJMP* get_RoundData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFIAIIJCJMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_GET_ROUNDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::ChimeraDuelGameSessionCurrentRound* (*)(const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xDDC2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::ChimeraDuelGameSessionCurrentRound* CreateFake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionCurrentRound* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CREATEFAKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelGameSessionCurrentRound* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDC1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelGameSessionCurrentRound* Create(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionCurrentRound* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDC3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDDC3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSIONCURRENTROUND_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSessionCurrentRound) == 0x18, "ChimeraDuelGameSessionCurrentRound size mismatch");
static_assert(offsetof(ChimeraDuelGameSessionCurrentRound, m_RoundIndex_k_u_BackingField) == 0x10, "ChimeraDuelGameSessionCurrentRound.m_RoundIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSessionCurrentRound, m_RoundID_k_u_BackingField) == 0x14, "ChimeraDuelGameSessionCurrentRound.m_RoundID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
