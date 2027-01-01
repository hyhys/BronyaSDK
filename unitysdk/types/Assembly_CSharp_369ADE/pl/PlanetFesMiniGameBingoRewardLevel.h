#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAE1B0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEFAE070)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_START_OFFSET UNITYSDK_OFFSET(0xEFAE1C0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_START_OFFSET UNITYSDK_OFFSET(0xEFAE1D0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_END_OFFSET UNITYSDK_OFFSET(0xEFAE1E0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_END_OFFSET UNITYSDK_OFFSET(0xEFAE1F0)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0xEFAE200)
#define RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0xEFAE210)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGameBingoRewardLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelDesc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_End_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Start_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAE1B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFAE070u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0xEFAE1C0u;
    static constexpr ::std::uintptr_t kRva_set_Start = 0xEFAE1D0u;
    static constexpr ::std::uintptr_t kRva_get_End = 0xEFAE1E0u;
    static constexpr ::std::uintptr_t kRva_set_End = 0xEFAE1F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDesc = 0xEFAE200u;
    static constexpr ::std::uintptr_t kRva_set_LevelDesc = 0xEFAE210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGameBingoRewardLevel_TypeDefinitionIndex = 69738u;
#pragma pack(push, 1)
class PlanetFesMiniGameBingoRewardLevel : public ::Il2CppObject {
public:
    ::System::String* m_LevelDesc_k_u_BackingField; // 0x10
    ::System::Int32 m_End_k_u_BackingField; // 0x18
    ::System::Int32 m_Start_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesMiniGameBingoRewardLevel* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFAE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesMiniGameBingoRewardLevel* Create(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGameBingoRewardLevel* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Start = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0xEFAE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::System::Int32 get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Start = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Start { static constexpr ::std::uintptr_t rva = 0xEFAE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Start"; using Fn = Fn_set_Start; };
    ::System::Void set_Start(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_START_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_End = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_End { static constexpr ::std::uintptr_t rva = 0xEFAE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_End"; using Fn = Fn_get_End; };
    ::System::Int32 get_End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_END_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_End = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_End { static constexpr ::std::uintptr_t rva = 0xEFAE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_End"; using Fn = Fn_set_End; };
    ::System::Void set_End(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_END_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_END_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDesc { static constexpr ::std::uintptr_t rva = 0xEFAE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDesc"; using Fn = Fn_get_LevelDesc; };
    ::System::String* get_LevelDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_LEVELDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_GET_LEVELDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LevelDesc { static constexpr ::std::uintptr_t rva = 0xEFAE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelDesc"; using Fn = Fn_set_LevelDesc; };
    ::System::Void set_LevelDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_LEVELDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAMEBINGOREWARDLEVEL_SET_LEVELDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGameBingoRewardLevel) == 0x20, "PlanetFesMiniGameBingoRewardLevel size mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoRewardLevel, m_LevelDesc_k_u_BackingField) == 0x10, "PlanetFesMiniGameBingoRewardLevel.m_LevelDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoRewardLevel, m_End_k_u_BackingField) == 0x18, "PlanetFesMiniGameBingoRewardLevel.m_End_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGameBingoRewardLevel, m_Start_k_u_BackingField) == 0x1C, "PlanetFesMiniGameBingoRewardLevel.m_Start_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
