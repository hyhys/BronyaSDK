#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTEXTJOINVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB80C70)
#define RPG_GAMECORE_SETTEXTJOINVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB80C40)
#define RPG_GAMECORE_SETTEXTJOINVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB80C80)

namespace RPG::GameCore {
namespace offsets {
struct SetTextJoinValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21865u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextJoinID = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB80C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB80C40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB80C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTextJoinValue_TypeDefinitionIndex = 21865u;
#pragma pack(push, 1)
class SetTextJoinValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 TextJoinID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB80C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEXTJOINVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEXTJOINVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTextJoinValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB80C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTextJoinValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEXTJOINVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTextJoinValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEXTJOINVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTextJoinValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB80C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTextJoinValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEXTJOINVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTextJoinValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEXTJOINVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTextJoinValue) == 0x28, "SetTextJoinValue size mismatch");
static_assert(offsetof(SetTextJoinValue, TextJoinID) == 0x18, "SetTextJoinValue.TextJoinID offset mismatch");
static_assert(offsetof(SetTextJoinValue, Value) == 0x20, "SetTextJoinValue.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
