#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FGKJPPIIKDN_CTOR_OFFSET UNITYSDK_OFFSET(0x171B5320)
#define FGKJPPIIKDN_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0x171B5260)

namespace offsets {
struct FGKJPPIIKDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58656u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOKECJBFMCN = 0x10u;
    static constexpr ::std::size_t kField_CEMOCFBGFCM = 0x18u;
    static constexpr ::std::size_t kField_MIAMKAFBJEH = 0x1Cu;
    static constexpr ::std::size_t kField_FPCOPPLFBOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B5320u;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0x171B5260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGKJPPIIKDN_TypeDefinitionIndex = 58656u;
#pragma pack(push, 1)
class FGKJPPIIKDN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AOKECJBFMCN; // 0x10
    ::System::UInt32 CEMOCFBGFCM; // 0x18
    ::System::UInt32 MIAMKAFBJEH; // 0x1C
    ::RPG::GameCore::FixPoint FPCOPPLFBOP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKJPPIIKDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKJPPIIKDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPPBBLLBPN = ::FGKJPPIIKDN* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0x171B5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::FGKJPPIIKDN* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKJPPIIKDN_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGKJPPIIKDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKJPPIIKDN_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGKJPPIIKDN) == 0x28, "FGKJPPIIKDN size mismatch");
static_assert(offsetof(FGKJPPIIKDN, AOKECJBFMCN) == 0x10, "FGKJPPIIKDN.AOKECJBFMCN offset mismatch");
static_assert(offsetof(FGKJPPIIKDN, CEMOCFBGFCM) == 0x18, "FGKJPPIIKDN.CEMOCFBGFCM offset mismatch");
static_assert(offsetof(FGKJPPIIKDN, MIAMKAFBJEH) == 0x1C, "FGKJPPIIKDN.MIAMKAFBJEH offset mismatch");
static_assert(offsetof(FGKJPPIIKDN, FPCOPPLFBOP) == 0x20, "FGKJPPIIKDN.FPCOPPLFBOP offset mismatch");
UNITYSDK_DIAG_POP
