#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LDJMFMBBDFK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F168A70)
#define LDJMFMBBDFK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F168A40)
#define LDJMFMBBDFK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F168A80)

namespace offsets {
struct LDJMFMBBDFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24418u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMCPCPAEEAH = 0x18u;
    static constexpr ::std::size_t kField_MDBHPILLAPA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F168A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F168A40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F168A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDJMFMBBDFK_TypeDefinitionIndex = 24418u;
#pragma pack(push, 1)
class LDJMFMBBDFK : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* MMCPCPAEEAH; // 0x18
    ::System::String* MDBHPILLAPA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F168A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJMFMBBDFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJMFMBBDFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LDJMFMBBDFK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F168A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LDJMFMBBDFK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJMFMBBDFK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDJMFMBBDFK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJMFMBBDFK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LDJMFMBBDFK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F168A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LDJMFMBBDFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJMFMBBDFK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDJMFMBBDFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJMFMBBDFK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDJMFMBBDFK) == 0x28, "LDJMFMBBDFK size mismatch");
static_assert(offsetof(LDJMFMBBDFK, MMCPCPAEEAH) == 0x18, "LDJMFMBBDFK.MMCPCPAEEAH offset mismatch");
static_assert(offsetof(LDJMFMBBDFK, MDBHPILLAPA) == 0x20, "LDJMFMBBDFK.MDBHPILLAPA offset mismatch");
UNITYSDK_DIAG_POP
