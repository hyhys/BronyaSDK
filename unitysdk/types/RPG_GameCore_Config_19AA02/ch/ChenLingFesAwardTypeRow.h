#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesAwardTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGFESAWARDTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64C710)
#define RPG_GAMECORE_CHENLINGFESAWARDTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64C530)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesAwardTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11457u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AwardIconPath = 0x10u;
    static constexpr ::std::size_t kField_AwardType = 0x18u;
    static constexpr ::std::size_t kField_AwardDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64C710u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64C530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesAwardTypeRow_TypeDefinitionIndex = 11457u;
#pragma pack(push, 1)
class ChenLingFesAwardTypeRow : public ::Il2CppObject {
public:
    ::System::String* AwardIconPath; // 0x10
    ::RPG::GameCore::ChenLingFesAwardTypeEnum AwardType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID AwardDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESAWARDTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESAWARDTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesAwardTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesAwardTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESAWARDTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesAwardTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESAWARDTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesAwardTypeRow) == 0x30, "ChenLingFesAwardTypeRow size mismatch");
static_assert(offsetof(ChenLingFesAwardTypeRow, AwardIconPath) == 0x10, "ChenLingFesAwardTypeRow.AwardIconPath offset mismatch");
static_assert(offsetof(ChenLingFesAwardTypeRow, AwardType) == 0x18, "ChenLingFesAwardTypeRow.AwardType offset mismatch");
static_assert(offsetof(ChenLingFesAwardTypeRow, AwardDesc) == 0x20, "ChenLingFesAwardTypeRow.AwardDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
