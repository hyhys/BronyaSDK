#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOKODEPHA.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HBGIMIPDNDF_CTOR_OFFSET UNITYSDK_OFFSET(0x17666560)
#define HBGIMIPDNDF_MOCNBEEIPPE_OFFSET UNITYSDK_OFFSET(0x17666620)
#define HBGIMIPDNDF_HOLJIGECJHC_OFFSET UNITYSDK_OFFSET(0x176667D0)
#define HBGIMIPDNDF_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x17666900)

namespace offsets {
struct HBGIMIPDNDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMFILPPLHEJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17666560u;
    static constexpr ::std::uintptr_t kRva_MOCNBEEIPPE = 0x17666620u;
    static constexpr ::std::uintptr_t kRva_HOLJIGECJHC = 0x176667D0u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x17666900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBGIMIPDNDF_TypeDefinitionIndex = 60047u;
#pragma pack(push, 1)
class HBGIMIPDNDF : public ::Il2CppObject {
public:
    ::Il2CppArray<::FBMOKODEPHA>* KMFILPPLHEJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17666560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGIMIPDNDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGIMIPDNDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOCNBEEIPPE = ::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MOCNBEEIPPE { static constexpr ::std::uintptr_t rva = 0x17666620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCNBEEIPPE"; using Fn = Fn_MOCNBEEIPPE; };
    ::System::Void MOCNBEEIPPE(::RPG::GameCore::SkillPropertyType a1, ::RPG::GameCore::SkillPropertyModifyType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGIMIPDNDF_MOCNBEEIPPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGIMIPDNDF_MOCNBEEIPPE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HOLJIGECJHC = ::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HOLJIGECJHC { static constexpr ::std::uintptr_t rva = 0x176667D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLJIGECJHC"; using Fn = Fn_HOLJIGECJHC; };
    ::System::Void HOLJIGECJHC(::RPG::GameCore::SkillPropertyType a1, ::RPG::GameCore::SkillPropertyModifyType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGIMIPDNDF_HOLJIGECJHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGIMIPDNDF_HOLJIGECJHC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::FBMOKODEPHA (*)(void*, ::RPG::GameCore::SkillPropertyType, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x17666900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::FBMOKODEPHA PEFLJDOKOIL(::RPG::GameCore::SkillPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGIMIPDNDF_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FBMOKODEPHA (*)(void*, ::RPG::GameCore::SkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGIMIPDNDF_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBGIMIPDNDF) == 0x18, "HBGIMIPDNDF size mismatch");
static_assert(offsetof(HBGIMIPDNDF, KMFILPPLHEJ) == 0x10, "HBGIMIPDNDF.KMFILPPLHEJ offset mismatch");
UNITYSDK_DIAG_POP
