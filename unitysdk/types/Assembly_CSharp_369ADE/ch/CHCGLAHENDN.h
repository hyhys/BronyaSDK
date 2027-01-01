#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OICAOFCPPGD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"

#define CHCGLAHENDN_CTOR_OFFSET UNITYSDK_OFFSET(0xE293E40)
#define CHCGLAHENDN_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0xE293F10)

namespace offsets {
struct CHCGLAHENDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82522u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x18u;
    static constexpr ::std::size_t kField_IBDLAPOGDPE = 0x20u;
    static constexpr ::std::size_t kField_CLPLIBODOGC = 0x28u;
    static constexpr ::std::size_t kField_JANDKGDCHHE = 0x2Cu;
    static constexpr ::std::size_t kField_LBCLEINKPFH = 0x2Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE293E40u;
    static constexpr ::std::uintptr_t kRva_MIOFIFDAPDI = 0xE293F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHCGLAHENDN_TypeDefinitionIndex = 82522u;
#pragma pack(push, 1)
class CHCGLAHENDN : public ::OICAOFCPPGD {
public:
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x18
    ::Il2CppArray<::System::UInt32>* IBDLAPOGDPE; // 0x20
    ::System::UInt32 CLPLIBODOGC; // 0x28
    ::RPG::GameCore::BangbooVsChenlingTag JANDKGDCHHE; // 0x2C
    ::RPG::GameCore::BangbooVsChenlingTag LBCLEINKPFH; // 0x2E
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::LLAJMFHDHNK*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE293E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::LLAJMFHDHNK* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4, ::RPG::GameCore::BangbooVsChenlingTag a5, ::RPG::GameCore::BangbooVsChenlingTag a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCGLAHENDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::LLAJMFHDHNK*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCGLAHENDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MIOFIFDAPDI = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_MIOFIFDAPDI { static constexpr ::std::uintptr_t rva = 0xE293F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOFIFDAPDI"; using Fn = Fn_MIOFIFDAPDI; };
    ::System::Boolean MIOFIFDAPDI(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHCGLAHENDN_MIOFIFDAPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHCGLAHENDN_MIOFIFDAPDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHCGLAHENDN) == 0x30, "CHCGLAHENDN size mismatch");
static_assert(offsetof(CHCGLAHENDN, ALMIHDCMPHG) == 0x18, "CHCGLAHENDN.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(CHCGLAHENDN, IBDLAPOGDPE) == 0x20, "CHCGLAHENDN.IBDLAPOGDPE offset mismatch");
static_assert(offsetof(CHCGLAHENDN, CLPLIBODOGC) == 0x28, "CHCGLAHENDN.CLPLIBODOGC offset mismatch");
static_assert(offsetof(CHCGLAHENDN, JANDKGDCHHE) == 0x2C, "CHCGLAHENDN.JANDKGDCHHE offset mismatch");
static_assert(offsetof(CHCGLAHENDN, LBCLEINKPFH) == 0x2E, "CHCGLAHENDN.LBCLEINKPFH offset mismatch");
UNITYSDK_DIAG_POP
