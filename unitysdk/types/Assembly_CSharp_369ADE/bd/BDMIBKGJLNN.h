#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TravelShipCameraMode.h"

#define BDMIBKGJLNN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3B780)
#define BDMIBKGJLNN_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xBB3B7E0)
#define BDMIBKGJLNN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBB3B830)
#define BDMIBKGJLNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB3C280)
#define BDMIBKGJLNN_KOIPIBBKJII_OFFSET UNITYSDK_OFFSET(0xBB3C400)
#define BDMIBKGJLNN_IAIOONJJCPM_OFFSET UNITYSDK_OFFSET(0xBB3BC40)
#define BDMIBKGJLNN_GFDJEKKINHH_OFFSET UNITYSDK_OFFSET(0xBB3BD90)
#define BDMIBKGJLNN_MEKHBHLDFAF_OFFSET UNITYSDK_OFFSET(0xBB3C640)
#define BDMIBKGJLNN_NGOEHHGLJOP_OFFSET UNITYSDK_OFFSET(0xBB3C860)
#define BDMIBKGJLNN_GET_MODE_OFFSET UNITYSDK_OFFSET(0xBB3CA90)
#define BDMIBKGJLNN_SET_MODE_OFFSET UNITYSDK_OFFSET(0xBB3CAA0)

namespace offsets {
struct BDMIBKGJLNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71943u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCCHOIPFHHD = 0x10u;
    static constexpr ::std::size_t kField_ILFCKOFPHGH = 0x18u;
    static constexpr ::std::size_t kField_MDALBHBADBJ = 0x20u;
    static constexpr ::std::size_t kField_KALMIGLCEAP = 0x24u;
    static constexpr ::std::size_t kField_EILFNDNFIFK = 0x28u;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_CNPIJNIMJHA = 0x30u;
    static constexpr ::std::size_t kField_JDLCCIPIHEM = 0x34u;
    static constexpr ::std::size_t kField_GMJHMBDAAID = 0x38u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x39u;
    static constexpr ::std::size_t kField_DBNPPMOPFNG = 0x3Cu;
    static constexpr ::std::size_t kField_EMFNDEMFDAE = 0x40u;
    static constexpr ::std::size_t kField_BAAHCPEDNDO = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3B780u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xBB3B7E0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBB3B830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB3C280u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KOIPIBBKJII = 0xBB3C400u;
    static constexpr ::std::uintptr_t kRva_IAIOONJJCPM = 0xBB3BC40u;
    static constexpr ::std::uintptr_t kRva_GFDJEKKINHH = 0xBB3BD90u;
    static constexpr ::std::uintptr_t kRva_MEKHBHLDFAF = 0xBB3C640u;
    static constexpr ::std::uintptr_t kRva_NGOEHHGLJOP = 0xBB3C860u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xBB3CA90u;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0xBB3CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDMIBKGJLNN_TypeDefinitionIndex = 71943u;
#pragma pack(push, 1)
class BDMIBKGJLNN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* JCCHOIPFHHD; // 0x10
    ::UnityEngine::Transform* ILFCKOFPHGH; // 0x18
    ::System::Single MDALBHBADBJ; // 0x20
    ::System::Single KALMIGLCEAP; // 0x24
    ::System::Single EILFNDNFIFK; // 0x28
    ::RPG::Client::TravelShipCameraMode m_Mode_k_u_BackingField; // 0x2C
    ::System::Single CNPIJNIMJHA; // 0x30
    ::System::Single JDLCCIPIHEM; // 0x34
    ::System::Boolean GMJHMBDAAID; // 0x38
    ::System::Boolean MHEAIOMEGCA; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single DBNPPMOPFNG; // 0x3C
    ::System::Single EMFNDEMFDAE; // 0x40
    ::System::Single BAAHCPEDNDO; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xBB3B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_MOKNCFJICIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBB3B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB3C280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KOIPIBBKJII = ::System::Void (*)(void*, ::RPG::Client::TravelShipCameraMode, const ::MethodInfo*);
    struct Hook_KOIPIBBKJII { static constexpr ::std::uintptr_t rva = 0xBB3C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIPIBBKJII"; using Fn = Fn_KOIPIBBKJII; };
    ::System::Void KOIPIBBKJII(::RPG::Client::TravelShipCameraMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_KOIPIBBKJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TravelShipCameraMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_KOIPIBBKJII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAIOONJJCPM = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAIOONJJCPM { static constexpr ::std::uintptr_t rva = 0xBB3BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAIOONJJCPM"; using Fn = Fn_IAIOONJJCPM; };
    ::System::Boolean IAIOONJJCPM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_IAIOONJJCPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_IAIOONJJCPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFDJEKKINHH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GFDJEKKINHH { static constexpr ::std::uintptr_t rva = 0xBB3BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDJEKKINHH"; using Fn = Fn_GFDJEKKINHH; };
    ::System::Single GFDJEKKINHH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_GFDJEKKINHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_GFDJEKKINHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEKHBHLDFAF = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MEKHBHLDFAF { static constexpr ::std::uintptr_t rva = 0xBB3C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEKHBHLDFAF"; using Fn = Fn_MEKHBHLDFAF; };
    ::System::Single MEKHBHLDFAF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_MEKHBHLDFAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_MEKHBHLDFAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGOEHHGLJOP = ::System::Single (*)(void*, ::RPG::Client::Freelook3rdRigParams*, ::System::Single, const ::MethodInfo*);
    struct Hook_NGOEHHGLJOP { static constexpr ::std::uintptr_t rva = 0xBB3C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGOEHHGLJOP"; using Fn = Fn_NGOEHHGLJOP; };
    ::System::Single NGOEHHGLJOP(::RPG::Client::Freelook3rdRigParams* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_NGOEHHGLJOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::Freelook3rdRigParams*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_NGOEHHGLJOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::TravelShipCameraMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xBB3CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::TravelShipCameraMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TravelShipCameraMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::RPG::Client::TravelShipCameraMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0xBB3CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::RPG::Client::TravelShipCameraMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIBKGJLNN_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TravelShipCameraMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIBKGJLNN_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDMIBKGJLNN) == 0x48, "BDMIBKGJLNN size mismatch");
static_assert(offsetof(BDMIBKGJLNN, JCCHOIPFHHD) == 0x10, "BDMIBKGJLNN.JCCHOIPFHHD offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, ILFCKOFPHGH) == 0x18, "BDMIBKGJLNN.ILFCKOFPHGH offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, MDALBHBADBJ) == 0x20, "BDMIBKGJLNN.MDALBHBADBJ offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, KALMIGLCEAP) == 0x24, "BDMIBKGJLNN.KALMIGLCEAP offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, EILFNDNFIFK) == 0x28, "BDMIBKGJLNN.EILFNDNFIFK offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, m_Mode_k_u_BackingField) == 0x2C, "BDMIBKGJLNN.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, CNPIJNIMJHA) == 0x30, "BDMIBKGJLNN.CNPIJNIMJHA offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, JDLCCIPIHEM) == 0x34, "BDMIBKGJLNN.JDLCCIPIHEM offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, GMJHMBDAAID) == 0x38, "BDMIBKGJLNN.GMJHMBDAAID offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, MHEAIOMEGCA) == 0x39, "BDMIBKGJLNN.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, DBNPPMOPFNG) == 0x3C, "BDMIBKGJLNN.DBNPPMOPFNG offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, EMFNDEMFDAE) == 0x40, "BDMIBKGJLNN.EMFNDEMFDAE offset mismatch");
static_assert(offsetof(BDMIBKGJLNN, BAAHCPEDNDO) == 0x44, "BDMIBKGJLNN.BAAHCPEDNDO offset mismatch");
UNITYSDK_DIAG_POP
