#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNNPEPDNFEA_BKEPHBMODBH_EPPHBPMCIGL_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEEF90)

namespace offsets {
struct PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x8u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEEF90u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL_TypeDefinitionIndex = 56675u;
#pragma pack(push, 1)
struct PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::FixPoint APAKCBFMCAB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEEF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_BKEPHBMODBH_EPPHBPMCIGL_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_BKEPHBMODBH_EPPHBPMCIGL_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL) == 0x10, "PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL size mismatch");
static_assert(offsetof(PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL, GGKGFABFGFE) == 0x0, "PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL.GGKGFABFGFE offset mismatch");
static_assert(offsetof(PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL, APAKCBFMCAB) == 0x8, "PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL.APAKCBFMCAB offset mismatch");
UNITYSDK_DIAG_POP
