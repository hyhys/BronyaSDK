#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LLFEHBKEFDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F19A1A0)
#define LLFEHBKEFDM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F19A110)
#define LLFEHBKEFDM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F19A210)

namespace offsets {
struct LLFEHBKEFDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23963u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFKGJBEDEG = 0x18u;
    static constexpr ::std::size_t kField_KNAGKOPDEAJ = 0x20u;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x28u;
    static constexpr ::std::size_t kField_NGIMHEEFALB = 0x30u;
    static constexpr ::std::size_t kField_MFMLJBGBBJI = 0x38u;
    static constexpr ::std::size_t kField_ANLGDGBOHCA = 0x40u;
    static constexpr ::std::size_t kField_JGDMGEKAHMI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F19A1A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F19A110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F19A210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLFEHBKEFDM_TypeDefinitionIndex = 23963u;
#pragma pack(push, 1)
class LLFEHBKEFDM : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* OJFKGJBEDEG; // 0x18
    ::RPG::GameCore::DynamicFloat* KNAGKOPDEAJ; // 0x20
    ::System::String* ECNKCCNJNPJ; // 0x28
    ::Il2CppArray<::System::String*>* NGIMHEEFALB; // 0x30
    ::Il2CppArray<::System::String*>* MFMLJBGBBJI; // 0x38
    ::Il2CppArray<::System::String*>* ANLGDGBOHCA; // 0x40
    ::Il2CppArray<::System::String*>* JGDMGEKAHMI; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F19A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFEHBKEFDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFEHBKEFDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LLFEHBKEFDM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F19A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LLFEHBKEFDM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFEHBKEFDM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLFEHBKEFDM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFEHBKEFDM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LLFEHBKEFDM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F19A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LLFEHBKEFDM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFEHBKEFDM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LLFEHBKEFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFEHBKEFDM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLFEHBKEFDM) == 0x50, "LLFEHBKEFDM size mismatch");
static_assert(offsetof(LLFEHBKEFDM, OJFKGJBEDEG) == 0x18, "LLFEHBKEFDM.OJFKGJBEDEG offset mismatch");
static_assert(offsetof(LLFEHBKEFDM, KNAGKOPDEAJ) == 0x20, "LLFEHBKEFDM.KNAGKOPDEAJ offset mismatch");
static_assert(offsetof(LLFEHBKEFDM, ECNKCCNJNPJ) == 0x28, "LLFEHBKEFDM.ECNKCCNJNPJ offset mismatch");
static_assert(offsetof(LLFEHBKEFDM, NGIMHEEFALB) == 0x30, "LLFEHBKEFDM.NGIMHEEFALB offset mismatch");
static_assert(offsetof(LLFEHBKEFDM, MFMLJBGBBJI) == 0x38, "LLFEHBKEFDM.MFMLJBGBBJI offset mismatch");
static_assert(offsetof(LLFEHBKEFDM, ANLGDGBOHCA) == 0x40, "LLFEHBKEFDM.ANLGDGBOHCA offset mismatch");
static_assert(offsetof(LLFEHBKEFDM, JGDMGEKAHMI) == 0x48, "LLFEHBKEFDM.JGDMGEKAHMI offset mismatch");
UNITYSDK_DIAG_POP
