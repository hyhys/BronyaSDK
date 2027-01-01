#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_CTOR_OFFSET UNITYSDK_OFFSET(0xE05D5B0)
#define RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_PIPAEGBCBIN_OFFSET UNITYSDK_OFFSET(0xE05D5C0)
#define RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xE05D770)

namespace RPG::Client {
namespace offsets {
struct DynamicTrailModule__PNNNHOHCKNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73630u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGPNODHENKN = 0x10u;
    static constexpr ::std::size_t kField_IMBNIMPKJHE = 0x18u;
    static constexpr ::std::size_t kField_PICLIGEAJFN = 0x20u;
    static constexpr ::std::size_t kField_KIBPKPGDECO = 0x28u;
    static constexpr ::std::size_t kField_EIBGEGPABFK = 0x30u;
    static constexpr ::std::size_t kField_BPAJHNDPGKG = 0x38u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x40u;
    static constexpr ::std::size_t kField_OGDIJEEIOCG = 0x48u;
    static constexpr ::std::size_t kField_JPDBDLEEHGK = 0x50u;
    static constexpr ::std::size_t kField_HLMJFIOJLNF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE05D5B0u;
    static constexpr ::std::uintptr_t kRva_PIPAEGBCBIN = 0xE05D5C0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xE05D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicTrailModule__PNNNHOHCKNN_TypeDefinitionIndex = 73630u;
#pragma pack(push, 1)
class DynamicTrailModule__PNNNHOHCKNN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* OGPNODHENKN; // 0x10
    ::Il2CppArray<::System::Single>* IMBNIMPKJHE; // 0x18
    ::Il2CppArray<::System::Single>* PICLIGEAJFN; // 0x20
    ::Il2CppArray<::System::Single>* KIBPKPGDECO; // 0x28
    ::Il2CppArray<::System::Single>* EIBGEGPABFK; // 0x30
    ::Il2CppArray<::System::Single>* BPAJHNDPGKG; // 0x38
    ::Il2CppArray<::System::Single>* KCBPBMOJOKJ; // 0x40
    ::Il2CppArray<::System::Single>* OGDIJEEIOCG; // 0x48
    ::Il2CppArray<::System::Single>* JPDBDLEEHGK; // 0x50
    ::Il2CppArray<::System::Single>* HLMJFIOJLNF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE05D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIPAEGBCBIN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PIPAEGBCBIN { static constexpr ::std::uintptr_t rva = 0xE05D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIPAEGBCBIN"; using Fn = Fn_PIPAEGBCBIN; };
    ::System::Void PIPAEGBCBIN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_PIPAEGBCBIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_PIPAEGBCBIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xE05D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICTRAILMODULE_PNNNHOHCKNN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicTrailModule__PNNNHOHCKNN) == 0x60, "DynamicTrailModule__PNNNHOHCKNN size mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, OGPNODHENKN) == 0x10, "DynamicTrailModule__PNNNHOHCKNN.OGPNODHENKN offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, IMBNIMPKJHE) == 0x18, "DynamicTrailModule__PNNNHOHCKNN.IMBNIMPKJHE offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, PICLIGEAJFN) == 0x20, "DynamicTrailModule__PNNNHOHCKNN.PICLIGEAJFN offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, KIBPKPGDECO) == 0x28, "DynamicTrailModule__PNNNHOHCKNN.KIBPKPGDECO offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, EIBGEGPABFK) == 0x30, "DynamicTrailModule__PNNNHOHCKNN.EIBGEGPABFK offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, BPAJHNDPGKG) == 0x38, "DynamicTrailModule__PNNNHOHCKNN.BPAJHNDPGKG offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, KCBPBMOJOKJ) == 0x40, "DynamicTrailModule__PNNNHOHCKNN.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, OGDIJEEIOCG) == 0x48, "DynamicTrailModule__PNNNHOHCKNN.OGDIJEEIOCG offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, JPDBDLEEHGK) == 0x50, "DynamicTrailModule__PNNNHOHCKNN.JPDBDLEEHGK offset mismatch");
static_assert(offsetof(DynamicTrailModule__PNNNHOHCKNN, HLMJFIOJLNF) == 0x58, "DynamicTrailModule__PNNNHOHCKNN.HLMJFIOJLNF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
