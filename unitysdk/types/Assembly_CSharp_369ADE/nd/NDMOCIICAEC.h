#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDMOCIICAEC_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCE540)
#define NDMOCIICAEC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCBCEAE0)
#define NDMOCIICAEC_JMMLHADMHJK_OFFSET UNITYSDK_OFFSET(0xCBCEB20)
#define NDMOCIICAEC_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xCBCEBF0)

namespace offsets {
struct NDMOCIICAEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65998u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPNJONIFBNH = 0x10u;
    static constexpr ::std::size_t kField_ANEGPMAIBPF = 0x18u;
    static constexpr ::std::size_t kField_MGCGMKBDPLL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBCE540u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCBCEAE0u;
    static constexpr ::std::uintptr_t kRva_JMMLHADMHJK = 0xCBCEB20u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xCBCEBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMOCIICAEC_TypeDefinitionIndex = 65998u;
#pragma pack(push, 1)
class NDMOCIICAEC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelMasterRecommendationData*>* GPNJONIFBNH; // 0x10
    ::Il2CppList<::RPG::Client::ChimeraDuelMasterRecommendationData*>* ANEGPMAIBPF; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ChimeraDuelMasterRecommendationData*>*>* MGCGMKBDPLL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBCE540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMOCIICAEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMOCIICAEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCBCEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMOCIICAEC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMOCIICAEC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMMLHADMHJK = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMMLHADMHJK { static constexpr ::std::uintptr_t rva = 0xCBCEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMLHADMHJK"; using Fn = Fn_JMMLHADMHJK; };
    ::Il2CppObject* JMMLHADMHJK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMOCIICAEC_JMMLHADMHJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMOCIICAEC_JMMLHADMHJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::Client::ChimeraDuelMasterRecommendationData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xCBCEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::RPG::Client::ChimeraDuelMasterRecommendationData* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMOCIICAEC_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelMasterRecommendationData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMOCIICAEC_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMOCIICAEC) == 0x28, "NDMOCIICAEC size mismatch");
static_assert(offsetof(NDMOCIICAEC, GPNJONIFBNH) == 0x10, "NDMOCIICAEC.GPNJONIFBNH offset mismatch");
static_assert(offsetof(NDMOCIICAEC, ANEGPMAIBPF) == 0x18, "NDMOCIICAEC.ANEGPMAIBPF offset mismatch");
static_assert(offsetof(NDMOCIICAEC, MGCGMKBDPLL) == 0x20, "NDMOCIICAEC.MGCGMKBDPLL offset mismatch");
UNITYSDK_DIAG_POP
