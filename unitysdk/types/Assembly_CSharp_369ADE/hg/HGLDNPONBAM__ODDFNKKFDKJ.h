#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaskState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicMountType.h"

#define HGLDNPONBAM_ODDFNKKFDKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1776A8D0)
#define HGLDNPONBAM_ODDFNKKFDKJ_JINDACEGJGF_OFFSET UNITYSDK_OFFSET(0x1776B8A0)
#define HGLDNPONBAM_ODDFNKKFDKJ_KMNNGHKFCEC_OFFSET UNITYSDK_OFFSET(0x1776AE70)

namespace offsets {
struct HGLDNPONBAM__ODDFNKKFDKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBKOGLCAEKG = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_AKLILOFAMNG = 0x20u;
    static constexpr ::std::size_t kField_ILLOBAKBDPB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1776A8D0u;
    static constexpr ::std::uintptr_t kRva_JINDACEGJGF = 0x1776B8A0u;
    static constexpr ::std::uintptr_t kRva_KMNNGHKFCEC = 0x1776AE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGLDNPONBAM__ODDFNKKFDKJ_TypeDefinitionIndex = 60022u;
#pragma pack(push, 1)
class HGLDNPONBAM__ODDFNKKFDKJ : public ::Il2CppObject {
public:
    ::System::String* KBKOGLCAEKG; // 0x10
    ::RPG::GameCore::BattleRogueMagicData__MagicUnit* EABKOHGCHFP; // 0x18
    ::RPG::GameCore::TaskState AKLILOFAMNG; // 0x20
    ::RPG::GameCore::RogueMagicMountType ILLOBAKBDPB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1776A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_ODDFNKKFDKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_ODDFNKKFDKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JINDACEGJGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JINDACEGJGF { static constexpr ::std::uintptr_t rva = 0x1776B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINDACEGJGF"; using Fn = Fn_JINDACEGJGF; };
    ::System::Boolean JINDACEGJGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_ODDFNKKFDKJ_JINDACEGJGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_ODDFNKKFDKJ_JINDACEGJGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMNNGHKFCEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMNNGHKFCEC { static constexpr ::std::uintptr_t rva = 0x1776AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNNGHKFCEC"; using Fn = Fn_KMNNGHKFCEC; };
    ::System::Boolean KMNNGHKFCEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLDNPONBAM_ODDFNKKFDKJ_KMNNGHKFCEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLDNPONBAM_ODDFNKKFDKJ_KMNNGHKFCEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGLDNPONBAM__ODDFNKKFDKJ) == 0x28, "HGLDNPONBAM__ODDFNKKFDKJ size mismatch");
static_assert(offsetof(HGLDNPONBAM__ODDFNKKFDKJ, KBKOGLCAEKG) == 0x10, "HGLDNPONBAM__ODDFNKKFDKJ.KBKOGLCAEKG offset mismatch");
static_assert(offsetof(HGLDNPONBAM__ODDFNKKFDKJ, EABKOHGCHFP) == 0x18, "HGLDNPONBAM__ODDFNKKFDKJ.EABKOHGCHFP offset mismatch");
static_assert(offsetof(HGLDNPONBAM__ODDFNKKFDKJ, AKLILOFAMNG) == 0x20, "HGLDNPONBAM__ODDFNKKFDKJ.AKLILOFAMNG offset mismatch");
static_assert(offsetof(HGLDNPONBAM__ODDFNKKFDKJ, ILLOBAKBDPB) == 0x24, "HGLDNPONBAM__ODDFNKKFDKJ.ILLOBAKBDPB offset mismatch");
UNITYSDK_DIAG_POP
