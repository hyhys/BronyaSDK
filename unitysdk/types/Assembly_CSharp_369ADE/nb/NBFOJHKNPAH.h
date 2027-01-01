#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBFOJHKNPAH_CTOR_OFFSET UNITYSDK_OFFSET(0xCB27260)
#define NBFOJHKNPAH_EGENFIKENLL_OFFSET UNITYSDK_OFFSET(0xCB26B40)
#define NBFOJHKNPAH_ELPMPOGCFKJ_OFFSET UNITYSDK_OFFSET(0xCB26E30)
#define NBFOJHKNPAH_PFIMFPODNHH_OFFSET UNITYSDK_OFFSET(0xCB27080)

namespace offsets {
struct NBFOJHKNPAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB27260u;
    static constexpr ::std::uintptr_t kRva_EGENFIKENLL = 0xCB26B40u;
    static constexpr ::std::uintptr_t kRva_ELPMPOGCFKJ = 0xCB26E30u;
    static constexpr ::std::uintptr_t kRva_PFIMFPODNHH = 0xCB27080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBFOJHKNPAH_TypeDefinitionIndex = 69574u;
#pragma pack(push, 1)
class NBFOJHKNPAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB27260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOJHKNPAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOJHKNPAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGENFIKENLL = ::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_EGENFIKENLL { static constexpr ::std::uintptr_t rva = 0xCB26B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGENFIKENLL"; using Fn = Fn_EGENFIKENLL; };
    static ::RPG::GameCore::LevelGraphComponent* EGENFIKENLL(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOJHKNPAH_EGENFIKENLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOJHKNPAH_EGENFIKENLL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ELPMPOGCFKJ = ::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_ELPMPOGCFKJ { static constexpr ::std::uintptr_t rva = 0xCB26E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPMPOGCFKJ"; using Fn = Fn_ELPMPOGCFKJ; };
    static ::RPG::GameCore::LevelGraphComponent* ELPMPOGCFKJ(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOJHKNPAH_ELPMPOGCFKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOJHKNPAH_ELPMPOGCFKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFIMFPODNHH = ::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_PFIMFPODNHH { static constexpr ::std::uintptr_t rva = 0xCB27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMFPODNHH"; using Fn = Fn_PFIMFPODNHH; };
    static ::RPG::GameCore::LevelGraphConfig* PFIMFPODNHH(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFOJHKNPAH_PFIMFPODNHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFOJHKNPAH_PFIMFPODNHH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBFOJHKNPAH) == 0x10, "NBFOJHKNPAH size mismatch");
UNITYSDK_DIAG_POP
