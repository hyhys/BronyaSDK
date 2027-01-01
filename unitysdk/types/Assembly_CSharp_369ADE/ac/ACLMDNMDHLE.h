#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mo/MOHNIMLCODA.h"

#define ACLMDNMDHLE_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD6160)
#define ACLMDNMDHLE_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0xBAD5E30)
#define ACLMDNMDHLE_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xBAD6200)
#define ACLMDNMDHLE_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xBAD6440)

namespace offsets {
struct ACLMDNMDHLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58431u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPEMKBPFFDN = 0x10u;
    static constexpr ::std::size_t kField_JMJMFEBBGOJ = 0x18u;
    static constexpr ::std::size_t kField_KNIHGPFFCMO = 0x20u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x24u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x28u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x2Cu;
    static constexpr ::std::size_t kField_MMNJODIJPOE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD6160u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0xBAD5E30u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xBAD6200u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xBAD6440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACLMDNMDHLE_TypeDefinitionIndex = 58431u;
#pragma pack(push, 1)
class ACLMDNMDHLE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* OPEMKBPFFDN; // 0x10
    ::FABMDCOFHCG* JMJMFEBBGOJ; // 0x18
    ::System::UInt32 KNIHGPFFCMO; // 0x20
    ::System::UInt32 DFEJABODPGM; // 0x24
    ::System::UInt32 AAGKEBFHLMC; // 0x28
    ::System::UInt32 AHGIENEMKFI; // 0x2C
    ::MOHNIMLCODA MMNJODIJPOE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACLMDNMDHLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACLMDNMDHLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF = ::ACLMDNMDHLE* (*)(::NIFPICHIDLJ*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0xBAD5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::ACLMDNMDHLE* KMJNGGGPJPF(::NIFPICHIDLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACLMDNMDHLE_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACLMDNMDHLE* (*)(::NIFPICHIDLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACLMDNMDHLE_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::NIFPICHIDLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xBAD6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::NIFPICHIDLJ* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACLMDNMDHLE_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIFPICHIDLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACLMDNMDHLE_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::ACLMDNMDHLE* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xBAD6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::ACLMDNMDHLE* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACLMDNMDHLE_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACLMDNMDHLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACLMDNMDHLE_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACLMDNMDHLE) == 0x38, "ACLMDNMDHLE size mismatch");
static_assert(offsetof(ACLMDNMDHLE, OPEMKBPFFDN) == 0x10, "ACLMDNMDHLE.OPEMKBPFFDN offset mismatch");
static_assert(offsetof(ACLMDNMDHLE, JMJMFEBBGOJ) == 0x18, "ACLMDNMDHLE.JMJMFEBBGOJ offset mismatch");
static_assert(offsetof(ACLMDNMDHLE, KNIHGPFFCMO) == 0x20, "ACLMDNMDHLE.KNIHGPFFCMO offset mismatch");
static_assert(offsetof(ACLMDNMDHLE, DFEJABODPGM) == 0x24, "ACLMDNMDHLE.DFEJABODPGM offset mismatch");
static_assert(offsetof(ACLMDNMDHLE, AAGKEBFHLMC) == 0x28, "ACLMDNMDHLE.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(ACLMDNMDHLE, AHGIENEMKFI) == 0x2C, "ACLMDNMDHLE.AHGIENEMKFI offset mismatch");
static_assert(offsetof(ACLMDNMDHLE, MMNJODIJPOE) == 0x30, "ACLMDNMDHLE.MMNJODIJPOE offset mismatch");
UNITYSDK_DIAG_POP
