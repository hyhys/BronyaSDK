#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingDisplayCarType.h"

#define PLEKDDGOMHO_CTOR_OFFSET UNITYSDK_OFFSET(0xD445220)
#define PLEKDDGOMHO_GET_DIAPLAYCARTYPE_OFFSET UNITYSDK_OFFSET(0xD445230)

namespace offsets {
struct PLEKDDGOMHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiaplayCarType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD445220u;
    static constexpr ::std::uintptr_t kRva_get_DiaplayCarType = 0xD445230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLEKDDGOMHO_TypeDefinitionIndex = 87153u;
#pragma pack(push, 1)
class PLEKDDGOMHO : public ::Il2CppObject {
public:
    ::RPG::GameCore::B51RacingDisplayCarType m_DiaplayCarType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingDisplayCarType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD445220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::B51RacingDisplayCarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEKDDGOMHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingDisplayCarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEKDDGOMHO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiaplayCarType = ::RPG::GameCore::B51RacingDisplayCarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiaplayCarType { static constexpr ::std::uintptr_t rva = 0xD445230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiaplayCarType"; using Fn = Fn_get_DiaplayCarType; };
    ::RPG::GameCore::B51RacingDisplayCarType get_DiaplayCarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEKDDGOMHO_GET_DIAPLAYCARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::B51RacingDisplayCarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEKDDGOMHO_GET_DIAPLAYCARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLEKDDGOMHO) == 0x18, "PLEKDDGOMHO size mismatch");
static_assert(offsetof(PLEKDDGOMHO, m_DiaplayCarType_k_u_BackingField) == 0x10, "PLEKDDGOMHO.m_DiaplayCarType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
