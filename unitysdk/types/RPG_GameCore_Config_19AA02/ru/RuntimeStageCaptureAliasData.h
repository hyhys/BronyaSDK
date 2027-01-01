#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RUNTIMESTAGECAPTUREALIASDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB27230)
#define RPG_GAMECORE_RUNTIMESTAGECAPTUREALIASDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB27030)

namespace RPG::GameCore {
namespace offsets {
struct RuntimeStageCaptureAliasData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19983u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x10u;
    static constexpr ::std::size_t kField_Alias = 0x18u;
    static constexpr ::std::size_t kField_ObjIndex = 0x20u;
    static constexpr ::std::size_t kField_MarkDelete = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB27230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB27030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStageCaptureAliasData_TypeDefinitionIndex = 19983u;
#pragma pack(push, 1)
class RuntimeStageCaptureAliasData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* BlockAlias; // 0x10
    ::System::String* Alias; // 0x18
    ::System::Int32 ObjIndex; // 0x20
    ::System::Boolean MarkDelete; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB27230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMESTAGECAPTUREALIASDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMESTAGECAPTUREALIASDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RuntimeStageCaptureAliasData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB27030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RuntimeStageCaptureAliasData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RUNTIMESTAGECAPTUREALIASDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RuntimeStageCaptureAliasData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RUNTIMESTAGECAPTUREALIASDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStageCaptureAliasData) == 0x28, "RuntimeStageCaptureAliasData size mismatch");
static_assert(offsetof(RuntimeStageCaptureAliasData, BlockAlias) == 0x10, "RuntimeStageCaptureAliasData.BlockAlias offset mismatch");
static_assert(offsetof(RuntimeStageCaptureAliasData, Alias) == 0x18, "RuntimeStageCaptureAliasData.Alias offset mismatch");
static_assert(offsetof(RuntimeStageCaptureAliasData, ObjIndex) == 0x20, "RuntimeStageCaptureAliasData.ObjIndex offset mismatch");
static_assert(offsetof(RuntimeStageCaptureAliasData, MarkDelete) == 0x24, "RuntimeStageCaptureAliasData.MarkDelete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
