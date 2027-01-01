#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_CTOR_OFFSET UNITYSDK_OFFSET(0xE05C390)
#define RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_PIPAEGBCBIN_OFFSET UNITYSDK_OFFSET(0xE05C970)
#define RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xE05D2E0)

namespace RPG::Client {
namespace offsets {
struct DynamicTrailModule__CHFHAKMMMGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73631u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIBPKPGDECO = 0x10u;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x18u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE05C390u;
    static constexpr ::std::uintptr_t kRva_PIPAEGBCBIN = 0xE05C970u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xE05D2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicTrailModule__CHFHAKMMMGD_TypeDefinitionIndex = 73631u;
#pragma pack(push, 1)
class DynamicTrailModule__CHFHAKMMMGD : public ::Il2CppObject {
public:
    ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN* KIBPKPGDECO; // 0x10
    ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN* GAOAMKBNDPN; // 0x18
    ::RPG::Client::DynamicTrailModule__PNNNHOHCKNN* EBJKJAGJGPK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE05C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIPAEGBCBIN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PIPAEGBCBIN { static constexpr ::std::uintptr_t rva = 0xE05C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIPAEGBCBIN"; using Fn = Fn_PIPAEGBCBIN; };
    ::System::Void PIPAEGBCBIN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_PIPAEGBCBIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_PIPAEGBCBIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xE05D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_CHFHAKMMMGD_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicTrailModule__CHFHAKMMMGD) == 0x28, "DynamicTrailModule__CHFHAKMMMGD size mismatch");
static_assert(offsetof(DynamicTrailModule__CHFHAKMMMGD, KIBPKPGDECO) == 0x10, "DynamicTrailModule__CHFHAKMMMGD.KIBPKPGDECO offset mismatch");
static_assert(offsetof(DynamicTrailModule__CHFHAKMMMGD, GAOAMKBNDPN) == 0x18, "DynamicTrailModule__CHFHAKMMMGD.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(DynamicTrailModule__CHFHAKMMMGD, EBJKJAGJGPK) == 0x20, "DynamicTrailModule__CHFHAKMMMGD.EBJKJAGJGPK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
