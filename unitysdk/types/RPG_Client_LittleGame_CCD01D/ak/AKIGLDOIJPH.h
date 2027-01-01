#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimChestState.h"

#define AKIGLDOIJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856830)

namespace offsets {
struct AKIGLDOIJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45120u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PJNDKCMPMAO = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::size_t kField_EDCNKGHPHFC = 0x24u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E856830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKIGLDOIJPH_TypeDefinitionIndex = 45120u;
#pragma pack(push, 1)
class AKIGLDOIJPH : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimChestConfig* EABKOHGCHFP; // 0x10
    ::System::String* PJNDKCMPMAO; // 0x18
    ::RPG::GameCore::FiveDimChestState MEPFOEEGBEA; // 0x20
    ::System::Boolean EDCNKGHPHFC; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 MNMHMECGDAK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E856830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIGLDOIJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIGLDOIJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKIGLDOIJPH) == 0x30, "AKIGLDOIJPH size mismatch");
static_assert(offsetof(AKIGLDOIJPH, EABKOHGCHFP) == 0x10, "AKIGLDOIJPH.EABKOHGCHFP offset mismatch");
static_assert(offsetof(AKIGLDOIJPH, PJNDKCMPMAO) == 0x18, "AKIGLDOIJPH.PJNDKCMPMAO offset mismatch");
static_assert(offsetof(AKIGLDOIJPH, MEPFOEEGBEA) == 0x20, "AKIGLDOIJPH.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(AKIGLDOIJPH, EDCNKGHPHFC) == 0x24, "AKIGLDOIJPH.EDCNKGHPHFC offset mismatch");
static_assert(offsetof(AKIGLDOIJPH, MNMHMECGDAK) == 0x28, "AKIGLDOIJPH.MNMHMECGDAK offset mismatch");
UNITYSDK_DIAG_POP
