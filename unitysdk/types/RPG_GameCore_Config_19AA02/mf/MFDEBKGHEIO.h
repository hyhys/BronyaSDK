#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueReadType.h"

#define MFDEBKGHEIO_KICKOCALNHC_OFFSET UNITYSDK_OFFSET(0x1F1E9590)

namespace offsets {
struct MFDEBKGHEIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_AIBNIIADGOA = 0x8u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::uintptr_t kRva_KICKOCALNHC = 0x1F1E9590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDEBKGHEIO_TypeDefinitionIndex = 11153u;
#pragma pack(push, 1)
struct MFDEBKGHEIO {
    ::RPG::GameCore::DynamicValueReadType GMPGDEINODK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* AIBNIIADGOA; // 0x8
    ::System::Int32 GMDBHJKEAEI; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KICKOCALNHC = ::MFDEBKGHEIO (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KICKOCALNHC { static constexpr ::std::uintptr_t rva = 0x1F1E9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICKOCALNHC"; using Fn = Fn_KICKOCALNHC; };
    static ::MFDEBKGHEIO KICKOCALNHC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDEBKGHEIO_KICKOCALNHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MFDEBKGHEIO (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDEBKGHEIO_KICKOCALNHC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDEBKGHEIO) == 0x18, "MFDEBKGHEIO size mismatch");
static_assert(offsetof(MFDEBKGHEIO, GMPGDEINODK) == 0x0, "MFDEBKGHEIO.GMPGDEINODK offset mismatch");
static_assert(offsetof(MFDEBKGHEIO, AIBNIIADGOA) == 0x8, "MFDEBKGHEIO.AIBNIIADGOA offset mismatch");
static_assert(offsetof(MFDEBKGHEIO, GMDBHJKEAEI) == 0x10, "MFDEBKGHEIO.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
