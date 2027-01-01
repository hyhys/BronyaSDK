#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGEFFECTPROGRESSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64AC10)
#define RPG_GAMECORE_CHENLINGEFFECTPROGRESSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64AA30)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingEffectProgressRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11385u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionIDList = 0x10u;
    static constexpr ::std::size_t kField_EffectIDList = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Progress = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64AC10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64AA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEffectProgressRow_TypeDefinitionIndex = 11385u;
#pragma pack(push, 1)
class ChenLingEffectProgressRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActionIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 Progress; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGEFFECTPROGRESSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGEFFECTPROGRESSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEffectProgressRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingEffectProgressRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGEFFECTPROGRESSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEffectProgressRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGEFFECTPROGRESSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEffectProgressRow) == 0x28, "ChenLingEffectProgressRow size mismatch");
static_assert(offsetof(ChenLingEffectProgressRow, ActionIDList) == 0x10, "ChenLingEffectProgressRow.ActionIDList offset mismatch");
static_assert(offsetof(ChenLingEffectProgressRow, EffectIDList) == 0x18, "ChenLingEffectProgressRow.EffectIDList offset mismatch");
static_assert(offsetof(ChenLingEffectProgressRow, ID) == 0x20, "ChenLingEffectProgressRow.ID offset mismatch");
static_assert(offsetof(ChenLingEffectProgressRow, Progress) == 0x24, "ChenLingEffectProgressRow.Progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
