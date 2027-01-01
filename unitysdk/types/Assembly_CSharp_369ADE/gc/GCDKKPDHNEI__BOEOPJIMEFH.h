#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCDKKPDHNEI_BOEOPJIMEFH_CTOR_OFFSET UNITYSDK_OFFSET(0x173E5620)
#define GCDKKPDHNEI_BOEOPJIMEFH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x173E5830)
#define GCDKKPDHNEI_BOEOPJIMEFH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x173E55B0)

namespace offsets {
struct GCDKKPDHNEI__BOEOPJIMEFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62938u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAEAHJNDFLM = 0x10u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E5620u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x173E5830u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x173E55B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCDKKPDHNEI__BOEOPJIMEFH_TypeDefinitionIndex = 62938u;
#pragma pack(push, 1)
class GCDKKPDHNEI__BOEOPJIMEFH : public ::Il2CppObject {
public:
    ::RPG::Client::CableProcedural* KAEAHJNDFLM; // 0x10
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDKKPDHNEI_BOEOPJIMEFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDKKPDHNEI_BOEOPJIMEFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x173E5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDKKPDHNEI_BOEOPJIMEFH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDKKPDHNEI_BOEOPJIMEFH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x173E55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCDKKPDHNEI_BOEOPJIMEFH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCDKKPDHNEI_BOEOPJIMEFH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCDKKPDHNEI__BOEOPJIMEFH) == 0x20, "GCDKKPDHNEI__BOEOPJIMEFH size mismatch");
static_assert(offsetof(GCDKKPDHNEI__BOEOPJIMEFH, KAEAHJNDFLM) == 0x10, "GCDKKPDHNEI__BOEOPJIMEFH.KAEAHJNDFLM offset mismatch");
static_assert(offsetof(GCDKKPDHNEI__BOEOPJIMEFH, BBMMBAKDJBC) == 0x18, "GCDKKPDHNEI__BOEOPJIMEFH.BBMMBAKDJBC offset mismatch");
UNITYSDK_DIAG_POP
