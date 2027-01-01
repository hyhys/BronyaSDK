#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF913780)
#define RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF913740)
#define RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF913750)
#define RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_GET_PROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0xF913760)
#define RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_SET_PROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0xF913770)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionProgressBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71414u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressPercent_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF913780u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xF913740u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xF913750u;
    static constexpr ::std::uintptr_t kRva_get_ProgressPercent = 0xF913760u;
    static constexpr ::std::uintptr_t kRva_set_ProgressPercent = 0xF913770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionProgressBuffData_TypeDefinitionIndex = 71414u;
#pragma pack(push, 1)
class VoracityInvasionProgressBuffData : public ::Il2CppObject {
public:
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double m_ProgressPercent_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF913780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xF913740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xF913750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressPercent = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressPercent { static constexpr ::std::uintptr_t rva = 0xF913760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressPercent"; using Fn = Fn_get_ProgressPercent; };
    ::System::Double get_ProgressPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_GET_PROGRESSPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_GET_PROGRESSPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressPercent = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_ProgressPercent { static constexpr ::std::uintptr_t rva = 0xF913770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressPercent"; using Fn = Fn_set_ProgressPercent; };
    ::System::Void set_ProgressPercent(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_SET_PROGRESSPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPROGRESSBUFFDATA_SET_PROGRESSPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionProgressBuffData) == 0x20, "VoracityInvasionProgressBuffData size mismatch");
static_assert(offsetof(VoracityInvasionProgressBuffData, m_BuffID_k_u_BackingField) == 0x10, "VoracityInvasionProgressBuffData.m_BuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionProgressBuffData, m_ProgressPercent_k_u_BackingField) == 0x18, "VoracityInvasionProgressBuffData.m_ProgressPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
