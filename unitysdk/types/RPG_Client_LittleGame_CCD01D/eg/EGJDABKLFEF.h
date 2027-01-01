#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesCellType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesDirection.h"

#define EGJDABKLFEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA844E0)
#define EGJDABKLFEF_CDFLBJGENDB_OFFSET UNITYSDK_OFFSET(0x1EA84440)
#define EGJDABKLFEF_AALCCPJCBME_OFFSET UNITYSDK_OFFSET(0x1EA84490)

namespace offsets {
struct EGJDABKLFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45480u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOCNBOANONM = 0x10u;
    static constexpr ::std::size_t kField_CENIOCNLPCC = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_PDMOFFGHMJF = 0x20u;
    static constexpr ::std::size_t kField_GDIGGOLJIBJ = 0x24u;
    static constexpr ::std::size_t kField_DJCOAFFJAID = 0x28u;
    static constexpr ::std::size_t kField_MNBBCAMDGDI = 0x2Cu;
    static constexpr ::std::size_t kField_DPKBLOIGNHD = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA844E0u;
    static constexpr ::std::uintptr_t kRva_CDFLBJGENDB = 0x1EA84440u;
    static constexpr ::std::uintptr_t kRva_AALCCPJCBME = 0x1EA84490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGJDABKLFEF_TypeDefinitionIndex = 45480u;
#pragma pack(push, 1)
class EGJDABKLFEF : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingFesPosition* FOCNBOANONM; // 0x10
    ::System::UInt32 CENIOCNLPCC; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::RPG::GameCore::ChenLingFesDirection PDMOFFGHMJF; // 0x20
    ::RPG::GameCore::ChenLingFesCellType GDIGGOLJIBJ; // 0x24
    ::System::Int32 DJCOAFFJAID; // 0x28
    ::System::Boolean MNBBCAMDGDI; // 0x2C
    ::System::Boolean DPKBLOIGNHD; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA844E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJDABKLFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJDABKLFEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDFLBJGENDB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CDFLBJGENDB { static constexpr ::std::uintptr_t rva = 0x1EA84440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFLBJGENDB"; using Fn = Fn_CDFLBJGENDB; };
    ::System::Boolean CDFLBJGENDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJDABKLFEF_CDFLBJGENDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJDABKLFEF_CDFLBJGENDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AALCCPJCBME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AALCCPJCBME { static constexpr ::std::uintptr_t rva = 0x1EA84490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCCPJCBME"; using Fn = Fn_AALCCPJCBME; };
    ::System::Boolean AALCCPJCBME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGJDABKLFEF_AALCCPJCBME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGJDABKLFEF_AALCCPJCBME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGJDABKLFEF) == 0x30, "EGJDABKLFEF size mismatch");
static_assert(offsetof(EGJDABKLFEF, FOCNBOANONM) == 0x10, "EGJDABKLFEF.FOCNBOANONM offset mismatch");
static_assert(offsetof(EGJDABKLFEF, CENIOCNLPCC) == 0x18, "EGJDABKLFEF.CENIOCNLPCC offset mismatch");
static_assert(offsetof(EGJDABKLFEF, PHFMCACHFIJ) == 0x1C, "EGJDABKLFEF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(EGJDABKLFEF, PDMOFFGHMJF) == 0x20, "EGJDABKLFEF.PDMOFFGHMJF offset mismatch");
static_assert(offsetof(EGJDABKLFEF, GDIGGOLJIBJ) == 0x24, "EGJDABKLFEF.GDIGGOLJIBJ offset mismatch");
static_assert(offsetof(EGJDABKLFEF, DJCOAFFJAID) == 0x28, "EGJDABKLFEF.DJCOAFFJAID offset mismatch");
static_assert(offsetof(EGJDABKLFEF, MNBBCAMDGDI) == 0x2C, "EGJDABKLFEF.MNBBCAMDGDI offset mismatch");
static_assert(offsetof(EGJDABKLFEF, DPKBLOIGNHD) == 0x2D, "EGJDABKLFEF.DPKBLOIGNHD offset mismatch");
UNITYSDK_DIAG_POP
