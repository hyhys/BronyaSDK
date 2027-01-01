#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/QuestFinishType.h"

#define RPG_GAMECORE_FINISHTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74B5B0)
#define RPG_GAMECORE_FINISHTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F74B450)

namespace RPG::GameCore {
namespace offsets {
struct FinishTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14681u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NeedVerseParam = 0x10u;
    static constexpr ::std::size_t kField_FinishType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74B5B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F74B450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinishTypeConfigRow_TypeDefinitionIndex = 14681u;
#pragma pack(push, 1)
class FinishTypeConfigRow : public ::Il2CppObject {
public:
    ::System::Boolean NeedVerseParam; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::QuestFinishType FinishType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F74B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinishTypeConfigRow) == 0x18, "FinishTypeConfigRow size mismatch");
static_assert(offsetof(FinishTypeConfigRow, NeedVerseParam) == 0x10, "FinishTypeConfigRow.NeedVerseParam offset mismatch");
static_assert(offsetof(FinishTypeConfigRow, FinishType) == 0x14, "FinishTypeConfigRow.FinishType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
