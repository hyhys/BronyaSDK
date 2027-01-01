#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC7EA0)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC7780)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_RESULTEFFECTDATA_OFFSET UNITYSDK_OFFSET(0xDBC7EB0)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_RESULTEFFECTDATA_OFFSET UNITYSDK_OFFSET(0xDBC7EC0)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_RESULTEFFECTINDEX_OFFSET UNITYSDK_OFFSET(0xDBC7ED0)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_RESULTEFFECTINDEX_OFFSET UNITYSDK_OFFSET(0xDBC7EE0)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_SELECTEDINDEXINVOTESOFRESULTEFFECT_OFFSET UNITYSDK_OFFSET(0xDBC7EF0)
#define RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_SELECTEDINDEXINVOTESOFRESULTEFFECT_OFFSET UNITYSDK_OFFSET(0xDBC7F00)

namespace RPG::Client {
namespace offsets {
struct CakeRaceVoteResultMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65690u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultEffectData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedIndexInVotesOfResultEffect_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ResultEffectIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC7EA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC7780u;
    static constexpr ::std::uintptr_t kRva_get_ResultEffectData = 0xDBC7EB0u;
    static constexpr ::std::uintptr_t kRva_set_ResultEffectData = 0xDBC7EC0u;
    static constexpr ::std::uintptr_t kRva_get_ResultEffectIndex = 0xDBC7ED0u;
    static constexpr ::std::uintptr_t kRva_set_ResultEffectIndex = 0xDBC7EE0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedIndexInVotesOfResultEffect = 0xDBC7EF0u;
    static constexpr ::std::uintptr_t kRva_set_SelectedIndexInVotesOfResultEffect = 0xDBC7F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceVoteResultMessage_TypeDefinitionIndex = 65690u;
#pragma pack(push, 1)
class CakeRaceVoteResultMessage : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRaceEffectDataItem* m_ResultEffectData_k_u_BackingField; // 0x10
    ::System::UInt32 m_SelectedIndexInVotesOfResultEffect_k_u_BackingField; // 0x18
    ::System::UInt32 m_ResultEffectIndex_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRaceEffectDataItem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRaceEffectDataItem* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceEffectDataItem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceVoteResultMessage* (*)(::RPG::Client::CakeRaceGameVoteData*, ::RPG::Client::CakeRaceEffectDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceVoteResultMessage* Create(::RPG::Client::CakeRaceGameVoteData* a1, ::RPG::Client::CakeRaceEffectDataItem* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceVoteResultMessage* (*)(::RPG::Client::CakeRaceGameVoteData*, ::RPG::Client::CakeRaceEffectDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ResultEffectData = ::RPG::Client::CakeRaceEffectDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultEffectData { static constexpr ::std::uintptr_t rva = 0xDBC7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultEffectData"; using Fn = Fn_get_ResultEffectData; };
    ::RPG::Client::CakeRaceEffectDataItem* get_ResultEffectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_RESULTEFFECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceEffectDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_RESULTEFFECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultEffectData = ::System::Void (*)(void*, ::RPG::Client::CakeRaceEffectDataItem*, const ::MethodInfo*);
    struct Hook_set_ResultEffectData { static constexpr ::std::uintptr_t rva = 0xDBC7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultEffectData"; using Fn = Fn_set_ResultEffectData; };
    ::System::Void set_ResultEffectData(::RPG::Client::CakeRaceEffectDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_RESULTEFFECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceEffectDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_RESULTEFFECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultEffectIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultEffectIndex { static constexpr ::std::uintptr_t rva = 0xDBC7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultEffectIndex"; using Fn = Fn_get_ResultEffectIndex; };
    ::System::UInt32 get_ResultEffectIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_RESULTEFFECTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_RESULTEFFECTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultEffectIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ResultEffectIndex { static constexpr ::std::uintptr_t rva = 0xDBC7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultEffectIndex"; using Fn = Fn_set_ResultEffectIndex; };
    ::System::Void set_ResultEffectIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_RESULTEFFECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_RESULTEFFECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedIndexInVotesOfResultEffect = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedIndexInVotesOfResultEffect { static constexpr ::std::uintptr_t rva = 0xDBC7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedIndexInVotesOfResultEffect"; using Fn = Fn_get_SelectedIndexInVotesOfResultEffect; };
    ::System::UInt32 get_SelectedIndexInVotesOfResultEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_SELECTEDINDEXINVOTESOFRESULTEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_GET_SELECTEDINDEXINVOTESOFRESULTEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedIndexInVotesOfResultEffect = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedIndexInVotesOfResultEffect { static constexpr ::std::uintptr_t rva = 0xDBC7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedIndexInVotesOfResultEffect"; using Fn = Fn_set_SelectedIndexInVotesOfResultEffect; };
    ::System::Void set_SelectedIndexInVotesOfResultEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_SELECTEDINDEXINVOTESOFRESULTEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEVOTERESULTMESSAGE_SET_SELECTEDINDEXINVOTESOFRESULTEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceVoteResultMessage) == 0x20, "CakeRaceVoteResultMessage size mismatch");
static_assert(offsetof(CakeRaceVoteResultMessage, m_ResultEffectData_k_u_BackingField) == 0x10, "CakeRaceVoteResultMessage.m_ResultEffectData_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceVoteResultMessage, m_SelectedIndexInVotesOfResultEffect_k_u_BackingField) == 0x18, "CakeRaceVoteResultMessage.m_SelectedIndexInVotesOfResultEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceVoteResultMessage, m_ResultEffectIndex_k_u_BackingField) == 0x1C, "CakeRaceVoteResultMessage.m_ResultEffectIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
