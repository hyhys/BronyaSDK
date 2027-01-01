#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLPDPEMHNOA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD14C70)
#define NLPDPEMHNOA_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xCD14AE0)
#define NLPDPEMHNOA_SET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xCD14AF0)
#define NLPDPEMHNOA_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0xCD14B00)
#define NLPDPEMHNOA_SET_ISENDED_OFFSET UNITYSDK_OFFSET(0xCD14B10)
#define NLPDPEMHNOA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCD14B20)
#define NLPDPEMHNOA_GAFJELFLGAE_OFFSET UNITYSDK_OFFSET(0xCD14DA0)
#define NLPDPEMHNOA_ICLMPLKMNOO_OFFSET UNITYSDK_OFFSET(0xCD14CC0)

namespace offsets {
struct NLPDPEMHNOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78920u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJDEBDGGGJL = 0x10u;
    static constexpr ::std::size_t kField_PHCCMACKMNO = 0x18u;
    static constexpr ::std::size_t kField_AINKFBPJMOB = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsEnded_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EAMEIJKODBG = 0x24u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x28u;
    static constexpr ::std::size_t kField_m_Interval_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_IBEIJHJAELJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD14C70u;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0xCD14AE0u;
    static constexpr ::std::uintptr_t kRva_set_Interval = 0xCD14AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnded = 0xCD14B00u;
    static constexpr ::std::uintptr_t kRva_set_IsEnded = 0xCD14B10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCD14B20u;
    static constexpr ::std::uintptr_t kRva_GAFJELFLGAE = 0xCD14DA0u;
    static constexpr ::std::uintptr_t kRva_ICLMPLKMNOO = 0xCD14CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLPDPEMHNOA_TypeDefinitionIndex = 78920u;
#pragma pack(push, 1)
class NLPDPEMHNOA : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveImageContentData* NJDEBDGGGJL; // 0x10
    ::System::UInt32 PHCCMACKMNO; // 0x18
    ::System::UInt32 AINKFBPJMOB; // 0x1C
    ::System::Boolean m_IsEnded_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single EAMEIJKODBG; // 0x24
    ::System::Single FLBLLMPABOJ; // 0x28
    ::System::Single m_Interval_k_u_BackingField; // 0x2C
    ::System::UInt32 IBEIJHJAELJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveImgDanmuRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD14C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveImgDanmuRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveImgDanmuRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0xCD14AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::Single get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Interval { static constexpr ::std::uintptr_t rva = 0xCD14AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interval"; using Fn = Fn_set_Interval; };
    ::System::Void set_Interval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_SET_INTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_SET_INTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnded { static constexpr ::std::uintptr_t rva = 0xCD14B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnded"; using Fn = Fn_get_IsEnded; };
    ::System::Boolean get_IsEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_GET_ISENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_GET_ISENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnded { static constexpr ::std::uintptr_t rva = 0xCD14B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnded"; using Fn = Fn_set_IsEnded; };
    ::System::Void set_IsEnded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_SET_ISENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_SET_ISENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NLPDPEMHNOA* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCD14B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NLPDPEMHNOA* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLPDPEMHNOA* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAFJELFLGAE = ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_GAFJELFLGAE { static constexpr ::std::uintptr_t rva = 0xCD14DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFJELFLGAE"; using Fn = Fn_GAFJELFLGAE; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* GAFJELFLGAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_GAFJELFLGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_GAFJELFLGAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICLMPLKMNOO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ICLMPLKMNOO { static constexpr ::std::uintptr_t rva = 0xCD14CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLMPLKMNOO"; using Fn = Fn_ICLMPLKMNOO; };
    ::System::Void ICLMPLKMNOO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPDPEMHNOA_ICLMPLKMNOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPDPEMHNOA_ICLMPLKMNOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLPDPEMHNOA) == 0x38, "NLPDPEMHNOA size mismatch");
static_assert(offsetof(NLPDPEMHNOA, NJDEBDGGGJL) == 0x10, "NLPDPEMHNOA.NJDEBDGGGJL offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, PHCCMACKMNO) == 0x18, "NLPDPEMHNOA.PHCCMACKMNO offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, AINKFBPJMOB) == 0x1C, "NLPDPEMHNOA.AINKFBPJMOB offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, m_IsEnded_k_u_BackingField) == 0x20, "NLPDPEMHNOA.m_IsEnded_k_u_BackingField offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, EAMEIJKODBG) == 0x24, "NLPDPEMHNOA.EAMEIJKODBG offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, FLBLLMPABOJ) == 0x28, "NLPDPEMHNOA.FLBLLMPABOJ offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, m_Interval_k_u_BackingField) == 0x2C, "NLPDPEMHNOA.m_Interval_k_u_BackingField offset mismatch");
static_assert(offsetof(NLPDPEMHNOA, IBEIJHJAELJ) == 0x30, "NLPDPEMHNOA.IBEIJHJAELJ offset mismatch");
UNITYSDK_DIAG_POP
