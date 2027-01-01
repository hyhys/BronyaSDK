#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNGKJFAMKLI_CTOR_OFFSET UNITYSDK_OFFSET(0x172DBE20)
#define FNGKJFAMKLI_GET_ROW_OFFSET UNITYSDK_OFFSET(0x172DBB60)
#define FNGKJFAMKLI_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x172DBB70)
#define FNGKJFAMKLI_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x172DBBC0)
#define FNGKJFAMKLI_CAPBIMAEKPK_OFFSET UNITYSDK_OFFSET(0x172DBC10)
#define FNGKJFAMKLI_FFICHBCNMLP_OFFSET UNITYSDK_OFFSET(0x172DBC60)
#define FNGKJFAMKLI_CIHIACBANKF_OFFSET UNITYSDK_OFFSET(0x172DBCB0)
#define FNGKJFAMKLI_DHNMAKMLGHP_OFFSET UNITYSDK_OFFSET(0x172DBD00)
#define FNGKJFAMKLI_AHEMAHCNALB_OFFSET UNITYSDK_OFFSET(0x172DBD50)
#define FNGKJFAMKLI_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x172DBDA0)

namespace offsets {
struct FNGKJFAMKLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65980u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DBE20u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0x172DBB60u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x172DBB70u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x172DBBC0u;
    static constexpr ::std::uintptr_t kRva_CAPBIMAEKPK = 0x172DBC10u;
    static constexpr ::std::uintptr_t kRva_FFICHBCNMLP = 0x172DBC60u;
    static constexpr ::std::uintptr_t kRva_CIHIACBANKF = 0x172DBCB0u;
    static constexpr ::std::uintptr_t kRva_DHNMAKMLGHP = 0x172DBD00u;
    static constexpr ::std::uintptr_t kRva_AHEMAHCNALB = 0x172DBD50u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0x172DBDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNGKJFAMKLI_TypeDefinitionIndex = 65980u;
#pragma pack(push, 1)
class FNGKJFAMKLI : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelEffectRow* u_u_Row_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0x172DBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelEffectRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x172DBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::ChimeraDuelServerEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x172DBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::ChimeraDuelServerEffectType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelServerEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAPBIMAEKPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CAPBIMAEKPK { static constexpr ::std::uintptr_t rva = 0x172DBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPBIMAEKPK"; using Fn = Fn_CAPBIMAEKPK; };
    ::System::Int32 CAPBIMAEKPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_CAPBIMAEKPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_CAPBIMAEKPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFICHBCNMLP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFICHBCNMLP { static constexpr ::std::uintptr_t rva = 0x172DBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFICHBCNMLP"; using Fn = Fn_FFICHBCNMLP; };
    ::System::Int32 FFICHBCNMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_FFICHBCNMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_FFICHBCNMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHIACBANKF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CIHIACBANKF { static constexpr ::std::uintptr_t rva = 0x172DBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHIACBANKF"; using Fn = Fn_CIHIACBANKF; };
    ::System::Int32 CIHIACBANKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_CIHIACBANKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_CIHIACBANKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHNMAKMLGHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DHNMAKMLGHP { static constexpr ::std::uintptr_t rva = 0x172DBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHNMAKMLGHP"; using Fn = Fn_DHNMAKMLGHP; };
    ::System::Boolean DHNMAKMLGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_DHNMAKMLGHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_DHNMAKMLGHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHEMAHCNALB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AHEMAHCNALB { static constexpr ::std::uintptr_t rva = 0x172DBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHEMAHCNALB"; using Fn = Fn_AHEMAHCNALB; };
    ::System::Int32 AHEMAHCNALB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_AHEMAHCNALB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_AHEMAHCNALB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::FNGKJFAMKLI* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0x172DBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::FNGKJFAMKLI* LHLALAKKKKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNGKJFAMKLI_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNGKJFAMKLI* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNGKJFAMKLI_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNGKJFAMKLI) == 0x18, "FNGKJFAMKLI size mismatch");
static_assert(offsetof(FNGKJFAMKLI, u_u_Row_k_u_BackingField) == 0x10, "FNGKJFAMKLI.u_u_Row_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
