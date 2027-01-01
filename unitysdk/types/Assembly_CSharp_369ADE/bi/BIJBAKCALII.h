#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIJBAKCALII_CTOR_OFFSET UNITYSDK_OFFSET(0xC557E00)
#define BIJBAKCALII_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC557DA0)
#define BIJBAKCALII_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC557E10)
#define BIJBAKCALII_FHBKKGDMPOB_OFFSET UNITYSDK_OFFSET(0xC557E60)
#define BIJBAKCALII_KEEACCOMJCF_OFFSET UNITYSDK_OFFSET(0xC557FC0)
#define BIJBAKCALII_KMDHKBIBMEG_OFFSET UNITYSDK_OFFSET(0xC557F20)
#define BIJBAKCALII_JPIOIIPEKJB_OFFSET UNITYSDK_OFFSET(0xC557F60)
#define BIJBAKCALII_GET_ID_OFFSET UNITYSDK_OFFSET(0xC558320)
#define BIJBAKCALII_SET_ID_OFFSET UNITYSDK_OFFSET(0xC558330)
#define BIJBAKCALII_LGCDANAKMJH_OFFSET UNITYSDK_OFFSET(0xC558340)
#define BIJBAKCALII_CJKMJKEODGJ_OFFSET UNITYSDK_OFFSET(0xC558180)
#define BIJBAKCALII_JKMKCDHFEFN_OFFSET UNITYSDK_OFFSET(0xC558280)
#define BIJBAKCALII_GET_COLLECTCOINNUM_OFFSET UNITYSDK_OFFSET(0xC5583E0)
#define BIJBAKCALII_SET_COLLECTCOINNUM_OFFSET UNITYSDK_OFFSET(0xC5583F0)
#define BIJBAKCALII_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC558220)

namespace offsets {
struct BIJBAKCALII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71161u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CollectCoinNum_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC557E00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC557DA0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xC557E10u;
    static constexpr ::std::uintptr_t kRva_FHBKKGDMPOB = 0xC557E60u;
    static constexpr ::std::uintptr_t kRva_KEEACCOMJCF = 0xC557FC0u;
    static constexpr ::std::uintptr_t kRva_KMDHKBIBMEG = 0xC557F20u;
    static constexpr ::std::uintptr_t kRva_JPIOIIPEKJB = 0xC557F60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC558320u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC558330u;
    static constexpr ::std::uintptr_t kRva_LGCDANAKMJH = 0xC558340u;
    static constexpr ::std::uintptr_t kRva_CJKMJKEODGJ = 0xC558180u;
    static constexpr ::std::uintptr_t kRva_JKMKCDHFEFN = 0xC558280u;
    static constexpr ::std::uintptr_t kRva_get_CollectCoinNum = 0xC5583E0u;
    static constexpr ::std::uintptr_t kRva_set_CollectCoinNum = 0xC5583F0u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC558220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIJBAKCALII_TypeDefinitionIndex = 71161u;
#pragma pack(push, 1)
class BIJBAKCALII : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::UInt32 m_CollectCoinNum_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC557E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BIJBAKCALII* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC557DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BIJBAKCALII* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIJBAKCALII* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xC557E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHBKKGDMPOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHBKKGDMPOB { static constexpr ::std::uintptr_t rva = 0xC557E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBKKGDMPOB"; using Fn = Fn_FHBKKGDMPOB; };
    ::System::Boolean FHBKKGDMPOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_FHBKKGDMPOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_FHBKKGDMPOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEEACCOMJCF = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEEACCOMJCF { static constexpr ::std::uintptr_t rva = 0xC557FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEEACCOMJCF"; using Fn = Fn_KEEACCOMJCF; };
    ::System::Boolean KEEACCOMJCF(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_KEEACCOMJCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_KEEACCOMJCF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KMDHKBIBMEG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMDHKBIBMEG { static constexpr ::std::uintptr_t rva = 0xC557F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDHKBIBMEG"; using Fn = Fn_KMDHKBIBMEG; };
    ::System::UInt32 KMDHKBIBMEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_KMDHKBIBMEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_KMDHKBIBMEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JPIOIIPEKJB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JPIOIIPEKJB { static constexpr ::std::uintptr_t rva = 0xC557F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPIOIIPEKJB"; using Fn = Fn_JPIOIIPEKJB; };
    ::System::UInt32 JPIOIIPEKJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_JPIOIIPEKJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_JPIOIIPEKJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC558320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC558330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGCDANAKMJH = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LGCDANAKMJH { static constexpr ::std::uintptr_t rva = 0xC558340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCDANAKMJH"; using Fn = Fn_LGCDANAKMJH; };
    ::Il2CppArray<::System::UInt32>* LGCDANAKMJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_LGCDANAKMJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_LGCDANAKMJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJKMJKEODGJ = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CJKMJKEODGJ { static constexpr ::std::uintptr_t rva = 0xC558180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJKMJKEODGJ"; using Fn = Fn_CJKMJKEODGJ; };
    ::Il2CppArray<::System::UInt32>* CJKMJKEODGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_CJKMJKEODGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_CJKMJKEODGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKMKCDHFEFN = ::Il2CppArray<::GIAKECJMGIF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JKMKCDHFEFN { static constexpr ::std::uintptr_t rva = 0xC558280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMKCDHFEFN"; using Fn = Fn_JKMKCDHFEFN; };
    ::Il2CppArray<::GIAKECJMGIF*>* JKMKCDHFEFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_JKMKCDHFEFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GIAKECJMGIF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_JKMKCDHFEFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectCoinNum { static constexpr ::std::uintptr_t rva = 0xC5583E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectCoinNum"; using Fn = Fn_get_CollectCoinNum; };
    ::System::UInt32 get_CollectCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_GET_COLLECTCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_GET_COLLECTCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollectCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CollectCoinNum { static constexpr ::std::uintptr_t rva = 0xC5583F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollectCoinNum"; using Fn = Fn_set_CollectCoinNum; };
    ::System::Void set_CollectCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_SET_COLLECTCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_SET_COLLECTCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::MazePuzzleSwitchMascotRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC558220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::MazePuzzleSwitchMascotRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIJBAKCALII_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazePuzzleSwitchMascotRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIJBAKCALII_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIJBAKCALII) == 0x18, "BIJBAKCALII size mismatch");
static_assert(offsetof(BIJBAKCALII, m_ID_k_u_BackingField) == 0x10, "BIJBAKCALII.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(BIJBAKCALII, m_CollectCoinNum_k_u_BackingField) == 0x14, "BIJBAKCALII.m_CollectCoinNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
