#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/IPVersion.h"

#define EHDEDFMPMFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4E340)
#define EHDEDFMPMFC_GET_FROM_OFFSET UNITYSDK_OFFSET(0x1FE543C0)
#define EHDEDFMPMFC_SET_FROM_OFFSET UNITYSDK_OFFSET(0x1FE543D0)
#define EHDEDFMPMFC_GET_TO_OFFSET UNITYSDK_OFFSET(0x1FE543E0)
#define EHDEDFMPMFC_SET_TO_OFFSET UNITYSDK_OFFSET(0x1FE543F0)
#define EHDEDFMPMFC_GET_RTT_OFFSET UNITYSDK_OFFSET(0x1FE54400)
#define EHDEDFMPMFC_SET_RTT_OFFSET UNITYSDK_OFFSET(0x1FE54410)
#define EHDEDFMPMFC_GET_PACKETLOSSRATE_OFFSET UNITYSDK_OFFSET(0x1FE54420)
#define EHDEDFMPMFC_SET_PACKETLOSSRATE_OFFSET UNITYSDK_OFFSET(0x1FE54430)

namespace offsets {
struct EHDEDFMPMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45718u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PacketLossRate_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_To_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_From_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RTT_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4E340u;
    static constexpr ::std::uintptr_t kRva_get_From = 0x1FE543C0u;
    static constexpr ::std::uintptr_t kRva_set_From = 0x1FE543D0u;
    static constexpr ::std::uintptr_t kRva_get_To = 0x1FE543E0u;
    static constexpr ::std::uintptr_t kRva_set_To = 0x1FE543F0u;
    static constexpr ::std::uintptr_t kRva_get_RTT = 0x1FE54400u;
    static constexpr ::std::uintptr_t kRva_set_RTT = 0x1FE54410u;
    static constexpr ::std::uintptr_t kRva_get_PacketLossRate = 0x1FE54420u;
    static constexpr ::std::uintptr_t kRva_set_PacketLossRate = 0x1FE54430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHDEDFMPMFC_TypeDefinitionIndex = 45718u;
#pragma pack(push, 1)
class EHDEDFMPMFC : public ::Il2CppObject {
public:
    ::System::Single m_PacketLossRate_k_u_BackingField; // 0x10
    ::RPG::Client::IPVersion m_To_k_u_BackingField; // 0x14
    ::RPG::Client::IPVersion m_From_k_u_BackingField; // 0x18
    ::System::Single m_RTT_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IPVersion, ::RPG::Client::IPVersion, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IPVersion a1, ::RPG::Client::IPVersion a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPVersion, ::RPG::Client::IPVersion, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_From = ::RPG::Client::IPVersion (*)(void*, const ::MethodInfo*);
    struct Hook_get_From { static constexpr ::std::uintptr_t rva = 0x1FE543C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_From"; using Fn = Fn_get_From; };
    ::RPG::Client::IPVersion get_From(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_GET_FROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPVersion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_GET_FROM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_From = ::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_set_From { static constexpr ::std::uintptr_t rva = 0x1FE543D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_From"; using Fn = Fn_set_From; };
    ::System::Void set_From(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_SET_FROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_SET_FROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_To = ::RPG::Client::IPVersion (*)(void*, const ::MethodInfo*);
    struct Hook_get_To { static constexpr ::std::uintptr_t rva = 0x1FE543E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_To"; using Fn = Fn_get_To; };
    ::RPG::Client::IPVersion get_To(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_GET_TO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPVersion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_GET_TO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_To = ::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_set_To { static constexpr ::std::uintptr_t rva = 0x1FE543F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_To"; using Fn = Fn_set_To; };
    ::System::Void set_To(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_SET_TO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_SET_TO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RTT = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RTT { static constexpr ::std::uintptr_t rva = 0x1FE54400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RTT"; using Fn = Fn_get_RTT; };
    ::System::Single get_RTT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_GET_RTT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_GET_RTT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RTT = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RTT { static constexpr ::std::uintptr_t rva = 0x1FE54410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RTT"; using Fn = Fn_set_RTT; };
    ::System::Void set_RTT(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_SET_RTT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_SET_RTT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PacketLossRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PacketLossRate { static constexpr ::std::uintptr_t rva = 0x1FE54420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PacketLossRate"; using Fn = Fn_get_PacketLossRate; };
    ::System::Single get_PacketLossRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_GET_PACKETLOSSRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_GET_PACKETLOSSRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PacketLossRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PacketLossRate { static constexpr ::std::uintptr_t rva = 0x1FE54430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PacketLossRate"; using Fn = Fn_set_PacketLossRate; };
    ::System::Void set_PacketLossRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHDEDFMPMFC_SET_PACKETLOSSRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHDEDFMPMFC_SET_PACKETLOSSRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHDEDFMPMFC) == 0x20, "EHDEDFMPMFC size mismatch");
static_assert(offsetof(EHDEDFMPMFC, m_PacketLossRate_k_u_BackingField) == 0x10, "EHDEDFMPMFC.m_PacketLossRate_k_u_BackingField offset mismatch");
static_assert(offsetof(EHDEDFMPMFC, m_To_k_u_BackingField) == 0x14, "EHDEDFMPMFC.m_To_k_u_BackingField offset mismatch");
static_assert(offsetof(EHDEDFMPMFC, m_From_k_u_BackingField) == 0x18, "EHDEDFMPMFC.m_From_k_u_BackingField offset mismatch");
static_assert(offsetof(EHDEDFMPMFC, m_RTT_k_u_BackingField) == 0x1C, "EHDEDFMPMFC.m_RTT_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
