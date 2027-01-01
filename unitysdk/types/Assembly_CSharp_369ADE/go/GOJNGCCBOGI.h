#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloatMessageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GOJNGCCBOGI_CTOR_OFFSET UNITYSDK_OFFSET(0x175E02A0)
#define GOJNGCCBOGI_GET_MERGEDCOUNT_OFFSET UNITYSDK_OFFSET(0x175DFEF0)
#define GOJNGCCBOGI_SET_MERGEDCOUNT_OFFSET UNITYSDK_OFFSET(0x175DFF00)
#define GOJNGCCBOGI_OADMODNIPPM_OFFSET UNITYSDK_OFFSET(0x175DFF10)
#define GOJNGCCBOGI_BMLMCGPJFKP_OFFSET UNITYSDK_OFFSET(0x175E0210)
#define GOJNGCCBOGI_OFAKOAMLFEC_OFFSET UNITYSDK_OFFSET(0x175E0250)
#define GOJNGCCBOGI_KLBGGOCANPP_OFFSET UNITYSDK_OFFSET(0x175E0090)

namespace offsets {
struct GOJNGCCBOGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74738u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHGOKMODGJK = 0x10u;
    static constexpr ::std::size_t kField_NJGPHAIEOBP = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::size_t kField_MOJOOLJFAIG = 0x28u;
    static constexpr ::std::size_t kField_ANAJAIHNJLK = 0x30u;
    static constexpr ::std::size_t kField_GBJBHFGLNDP = 0x40u;
    static constexpr ::std::size_t kField_BAGHDLLONAC = 0x44u;
    static constexpr ::std::size_t kField_EAMEABKBBEJ = 0x45u;
    static constexpr ::std::size_t kField_GHOOBAHOGAM = 0x48u;
    static constexpr ::std::size_t kField_HKGPLKJOCDH = 0x4Cu;
    static constexpr ::std::size_t kField_EGBFNFCEPHD = 0x50u;
    static constexpr ::std::size_t kField_m_MergedCount_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E02A0u;
    static constexpr ::std::uintptr_t kRva_get_MergedCount = 0x175DFEF0u;
    static constexpr ::std::uintptr_t kRva_set_MergedCount = 0x175DFF00u;
    static constexpr ::std::uintptr_t kRva_OADMODNIPPM = 0x175DFF10u;
    static constexpr ::std::uintptr_t kRva_BMLMCGPJFKP = 0x175E0210u;
    static constexpr ::std::uintptr_t kRva_OFAKOAMLFEC = 0x175E0250u;
    static constexpr ::std::uintptr_t kRva_KLBGGOCANPP = 0x175E0090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOJNGCCBOGI_TypeDefinitionIndex = 74738u;
#pragma pack(push, 1)
class GOJNGCCBOGI : public ::Il2CppObject {
public:
    ::System::String* GHGOKMODGJK; // 0x10
    ::FOPJIACKHCC* NJGPHAIEOBP; // 0x18
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
    ::Il2CppArray<::Il2CppObject*>* MOJOOLJFAIG; // 0x28
    ::RPG::Client::TextID ANAJAIHNJLK; // 0x30
    ::RPG::GameCore::FloatMessageType GBJBHFGLNDP; // 0x40
    ::System::Boolean BAGHDLLONAC; // 0x44
    ::System::Boolean EAMEABKBBEJ; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::Single GHOOBAHOGAM; // 0x48
    ::System::Single HKGPLKJOCDH; // 0x4C
    ::RPG::GameCore::EnumStatusType EGBFNFCEPHD; // 0x50
    ::System::UInt32 m_MergedCount_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MergedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MergedCount { static constexpr ::std::uintptr_t rva = 0x175DFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MergedCount"; using Fn = Fn_get_MergedCount; };
    ::System::UInt32 get_MergedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_GET_MERGEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_GET_MERGEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MergedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MergedCount { static constexpr ::std::uintptr_t rva = 0x175DFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MergedCount"; using Fn = Fn_set_MergedCount; };
    ::System::Void set_MergedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_SET_MERGEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_SET_MERGEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OADMODNIPPM = ::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*);
    struct Hook_OADMODNIPPM { static constexpr ::std::uintptr_t rva = 0x175DFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADMODNIPPM"; using Fn = Fn_OADMODNIPPM; };
    ::System::Boolean OADMODNIPPM(::GOJNGCCBOGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_OADMODNIPPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_OADMODNIPPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMLMCGPJFKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMLMCGPJFKP { static constexpr ::std::uintptr_t rva = 0x175E0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLMCGPJFKP"; using Fn = Fn_BMLMCGPJFKP; };
    ::System::Void BMLMCGPJFKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_BMLMCGPJFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_BMLMCGPJFKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFAKOAMLFEC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFAKOAMLFEC { static constexpr ::std::uintptr_t rva = 0x175E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFAKOAMLFEC"; using Fn = Fn_OFAKOAMLFEC; };
    ::System::Void OFAKOAMLFEC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_OFAKOAMLFEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_OFAKOAMLFEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLBGGOCANPP = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KLBGGOCANPP { static constexpr ::std::uintptr_t rva = 0x175E0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBGGOCANPP"; using Fn = Fn_KLBGGOCANPP; };
    ::System::Boolean KLBGGOCANPP(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJNGCCBOGI_KLBGGOCANPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJNGCCBOGI_KLBGGOCANPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOJNGCCBOGI) == 0x58, "GOJNGCCBOGI size mismatch");
static_assert(offsetof(GOJNGCCBOGI, GHGOKMODGJK) == 0x10, "GOJNGCCBOGI.GHGOKMODGJK offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, NJGPHAIEOBP) == 0x18, "GOJNGCCBOGI.NJGPHAIEOBP offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, GGKGFABFGFE) == 0x20, "GOJNGCCBOGI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, MOJOOLJFAIG) == 0x28, "GOJNGCCBOGI.MOJOOLJFAIG offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, ANAJAIHNJLK) == 0x30, "GOJNGCCBOGI.ANAJAIHNJLK offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, GBJBHFGLNDP) == 0x40, "GOJNGCCBOGI.GBJBHFGLNDP offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, BAGHDLLONAC) == 0x44, "GOJNGCCBOGI.BAGHDLLONAC offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, EAMEABKBBEJ) == 0x45, "GOJNGCCBOGI.EAMEABKBBEJ offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, GHOOBAHOGAM) == 0x48, "GOJNGCCBOGI.GHOOBAHOGAM offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, HKGPLKJOCDH) == 0x4C, "GOJNGCCBOGI.HKGPLKJOCDH offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, EGBFNFCEPHD) == 0x50, "GOJNGCCBOGI.EGBFNFCEPHD offset mismatch");
static_assert(offsetof(GOJNGCCBOGI, m_MergedCount_k_u_BackingField) == 0x54, "GOJNGCCBOGI.m_MergedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
