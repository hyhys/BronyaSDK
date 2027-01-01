#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EBHIPAOMDOF_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2E1A0)
#define EBHIPAOMDOF_GMKENGMMLKP_OFFSET UNITYSDK_OFFSET(0x14B2E190)

namespace offsets {
struct EBHIPAOMDOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57703u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x10u;
    static constexpr ::std::size_t kField_FEGAGJHIKLO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B2E1A0u;
    static constexpr ::std::uintptr_t kRva_GMKENGMMLKP = 0x14B2E190u;
    static constexpr int kSlot_GMKENGMMLKP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHIPAOMDOF_TypeDefinitionIndex = 57703u;
#pragma pack(push, 1)
class EBHIPAOMDOF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint FIJLEDEKBJP; // 0x10
    ::RPG::GameCore::FixPoint FEGAGJHIKLO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B2E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHIPAOMDOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHIPAOMDOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMKENGMMLKP = ::RPG::GameCore::DawnsEyeWeatherUIType (*)(void*, const ::MethodInfo*);
    struct Hook_GMKENGMMLKP { static constexpr ::std::uintptr_t rva = 0x14B2E190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GMKENGMMLKP"; using Fn = Fn_GMKENGMMLKP; };
    ::RPG::GameCore::DawnsEyeWeatherUIType GMKENGMMLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHIPAOMDOF_GMKENGMMLKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DawnsEyeWeatherUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHIPAOMDOF_GMKENGMMLKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::DawnsEyeWeatherUIType CallVirtual_GMKENGMMLKP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::DawnsEyeWeatherUIType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHIPAOMDOF) == 0x20, "EBHIPAOMDOF size mismatch");
static_assert(offsetof(EBHIPAOMDOF, FIJLEDEKBJP) == 0x10, "EBHIPAOMDOF.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(EBHIPAOMDOF, FEGAGJHIKLO) == 0x18, "EBHIPAOMDOF.FEGAGJHIKLO offset mismatch");
UNITYSDK_DIAG_POP
