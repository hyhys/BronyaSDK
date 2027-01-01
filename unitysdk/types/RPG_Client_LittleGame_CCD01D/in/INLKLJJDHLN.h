#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/de/DestructState.h"

#define INLKLJJDHLN_OMICPBOIPOE_OFFSET UNITYSDK_OFFSET(0x3ED0610)
#define INLKLJJDHLN_FCBIJCOLNIC_OFFSET UNITYSDK_OFFSET(0x3ED0680)
#define INLKLJJDHLN_EPFHPMHIDEG_OFFSET UNITYSDK_OFFSET(0x3ED06F0)
#define INLKLJJDHLN_MIDJJIPGBCK_OFFSET UNITYSDK_OFFSET(0x3ED0700)
#define INLKLJJDHLN_KAPJAHBPPML_OFFSET UNITYSDK_OFFSET(0x3ED0770)

namespace offsets {
struct INLKLJJDHLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45092u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJCKCNENACO = 0x0u;
    static constexpr ::std::size_t kField_AHMBCNKJNKE = 0x4u;
    static constexpr ::std::size_t kField_OFFPCNHILAE = 0x8u;
    static constexpr ::std::size_t kField_BFDFNEMONKH = 0xCu;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x10u;
    static constexpr ::std::uintptr_t kRva_OMICPBOIPOE = 0x3ED0610u;
    static constexpr ::std::uintptr_t kRva_FCBIJCOLNIC = 0x3ED0680u;
    static constexpr ::std::uintptr_t kRva_EPFHPMHIDEG = 0x3ED06F0u;
    static constexpr ::std::uintptr_t kRva_MIDJJIPGBCK = 0x3ED0700u;
    static constexpr ::std::uintptr_t kRva_KAPJAHBPPML = 0x3ED0770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INLKLJJDHLN_TypeDefinitionIndex = 45092u;
#pragma pack(push, 1)
struct INLKLJJDHLN {
    ::RPG::Client::LittleGame::FiveDim::DestructState MJCKCNENACO; // 0x0
    ::System::Single AHMBCNKJNKE; // 0x4
    ::System::Single OFFPCNHILAE; // 0x8
    ::System::Boolean BFDFNEMONKH; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Int32 MNMHMECGDAK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OMICPBOIPOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMICPBOIPOE { static constexpr ::std::uintptr_t rva = 0x3ED0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMICPBOIPOE"; using Fn = Fn_OMICPBOIPOE; };
    ::System::Void OMICPBOIPOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLKLJJDHLN_OMICPBOIPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLKLJJDHLN_OMICPBOIPOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCBIJCOLNIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCBIJCOLNIC { static constexpr ::std::uintptr_t rva = 0x3ED0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBIJCOLNIC"; using Fn = Fn_FCBIJCOLNIC; };
    ::System::Boolean FCBIJCOLNIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLKLJJDHLN_FCBIJCOLNIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLKLJJDHLN_FCBIJCOLNIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPFHPMHIDEG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPFHPMHIDEG { static constexpr ::std::uintptr_t rva = 0x3ED06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFHPMHIDEG"; using Fn = Fn_EPFHPMHIDEG; };
    ::System::Boolean EPFHPMHIDEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLKLJJDHLN_EPFHPMHIDEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLKLJJDHLN_EPFHPMHIDEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIDJJIPGBCK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIDJJIPGBCK { static constexpr ::std::uintptr_t rva = 0x3ED0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDJJIPGBCK"; using Fn = Fn_MIDJJIPGBCK; };
    ::System::Boolean MIDJJIPGBCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLKLJJDHLN_MIDJJIPGBCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLKLJJDHLN_MIDJJIPGBCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAPJAHBPPML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAPJAHBPPML { static constexpr ::std::uintptr_t rva = 0x3ED0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAPJAHBPPML"; using Fn = Fn_KAPJAHBPPML; };
    ::System::Boolean KAPJAHBPPML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLKLJJDHLN_KAPJAHBPPML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLKLJJDHLN_KAPJAHBPPML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INLKLJJDHLN) == 0x14, "INLKLJJDHLN size mismatch");
static_assert(offsetof(INLKLJJDHLN, MJCKCNENACO) == 0x0, "INLKLJJDHLN.MJCKCNENACO offset mismatch");
static_assert(offsetof(INLKLJJDHLN, AHMBCNKJNKE) == 0x4, "INLKLJJDHLN.AHMBCNKJNKE offset mismatch");
static_assert(offsetof(INLKLJJDHLN, OFFPCNHILAE) == 0x8, "INLKLJJDHLN.OFFPCNHILAE offset mismatch");
static_assert(offsetof(INLKLJJDHLN, BFDFNEMONKH) == 0xC, "INLKLJJDHLN.BFDFNEMONKH offset mismatch");
static_assert(offsetof(INLKLJJDHLN, MNMHMECGDAK) == 0x10, "INLKLJJDHLN.MNMHMECGDAK offset mismatch");
UNITYSDK_DIAG_POP
