#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNIIELGAKCE_CTOR_OFFSET UNITYSDK_OFFSET(0x175B3C60)
#define GNIIELGAKCE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x175B3C00)
#define GNIIELGAKCE_GET_OFFERINGID_OFFSET UNITYSDK_OFFSET(0x175B3C70)
#define GNIIELGAKCE_SET_OFFERINGID_OFFSET UNITYSDK_OFFSET(0x175B3C80)
#define GNIIELGAKCE_MECHKEFKLJI_OFFSET UNITYSDK_OFFSET(0x175B3C90)
#define GNIIELGAKCE_CJKMMOHCAOI_OFFSET UNITYSDK_OFFSET(0x175B3D30)
#define GNIIELGAKCE_DBJELBHIPDN_OFFSET UNITYSDK_OFFSET(0x175B3D90)
#define GNIIELGAKCE_BJLHGMOIEIE_OFFSET UNITYSDK_OFFSET(0x175B3F30)

namespace offsets {
struct GNIIELGAKCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66431u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OfferingID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B3C60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x175B3C00u;
    static constexpr ::std::uintptr_t kRva_get_OfferingID = 0x175B3C70u;
    static constexpr ::std::uintptr_t kRva_set_OfferingID = 0x175B3C80u;
    static constexpr ::std::uintptr_t kRva_MECHKEFKLJI = 0x175B3C90u;
    static constexpr ::std::uintptr_t kRva_CJKMMOHCAOI = 0x175B3D30u;
    static constexpr ::std::uintptr_t kRva_DBJELBHIPDN = 0x175B3D90u;
    static constexpr ::std::uintptr_t kRva_BJLHGMOIEIE = 0x175B3F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNIIELGAKCE_TypeDefinitionIndex = 66431u;
#pragma pack(push, 1)
class GNIIELGAKCE : public ::Il2CppObject {
public:
    ::System::UInt32 m_OfferingID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GNIIELGAKCE* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x175B3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GNIIELGAKCE* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNIIELGAKCE* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_OfferingID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferingID { static constexpr ::std::uintptr_t rva = 0x175B3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferingID"; using Fn = Fn_get_OfferingID; };
    ::System::UInt32 get_OfferingID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_GET_OFFERINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_GET_OFFERINGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OfferingID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OfferingID { static constexpr ::std::uintptr_t rva = 0x175B3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OfferingID"; using Fn = Fn_set_OfferingID; };
    ::System::Void set_OfferingID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_SET_OFFERINGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_SET_OFFERINGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MECHKEFKLJI = ::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_MECHKEFKLJI { static constexpr ::std::uintptr_t rva = 0x175B3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MECHKEFKLJI"; using Fn = Fn_MECHKEFKLJI; };
    ::RPG::Client::OfferingRewardData* MECHKEFKLJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_MECHKEFKLJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OfferingRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_MECHKEFKLJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJKMMOHCAOI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CJKMMOHCAOI { static constexpr ::std::uintptr_t rva = 0x175B3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJKMMOHCAOI"; using Fn = Fn_CJKMMOHCAOI; };
    ::System::UInt32 CJKMMOHCAOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_CJKMMOHCAOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_CJKMMOHCAOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBJELBHIPDN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DBJELBHIPDN { static constexpr ::std::uintptr_t rva = 0x175B3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBJELBHIPDN"; using Fn = Fn_DBJELBHIPDN; };
    ::System::String* DBJELBHIPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_DBJELBHIPDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_DBJELBHIPDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLHGMOIEIE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJLHGMOIEIE { static constexpr ::std::uintptr_t rva = 0x175B3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLHGMOIEIE"; using Fn = Fn_BJLHGMOIEIE; };
    ::System::UInt32 BJLHGMOIEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNIIELGAKCE_BJLHGMOIEIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNIIELGAKCE_BJLHGMOIEIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNIIELGAKCE) == 0x18, "GNIIELGAKCE size mismatch");
static_assert(offsetof(GNIIELGAKCE, m_OfferingID_k_u_BackingField) == 0x10, "GNIIELGAKCE.m_OfferingID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
