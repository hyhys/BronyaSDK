#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FIVEDIMFLUTETALKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75FCF0)
#define RPG_GAMECORE_FIVEDIMFLUTETALKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F75F980)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFluteTalkConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14630u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPathInputTips = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_IconPathErrorTIps = 0x20u;
    static constexpr ::std::size_t kField_InputTipsTextID = 0x28u;
    static constexpr ::std::size_t kField_EnterTipsTextID = 0x38u;
    static constexpr ::std::size_t kField_ErrorTIpsTextID = 0x48u;
    static constexpr ::std::size_t kField_FluteID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75FCF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F75F980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteTalkConfigRow_TypeDefinitionIndex = 14630u;
#pragma pack(push, 1)
class FiveDimFluteTalkConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPathInputTips; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* IconPathErrorTIps; // 0x20
    ::RPG::Client::TextID InputTipsTextID; // 0x28
    ::RPG::Client::TextID EnterTipsTextID; // 0x38
    ::RPG::Client::TextID ErrorTIpsTextID; // 0x48
    ::System::UInt32 FluteID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLUTETALKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLUTETALKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFluteTalkConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F75F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFluteTalkConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLUTETALKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFluteTalkConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLUTETALKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteTalkConfigRow) == 0x60, "FiveDimFluteTalkConfigRow size mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, IconPathInputTips) == 0x10, "FiveDimFluteTalkConfigRow.IconPathInputTips offset mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, IconPath) == 0x18, "FiveDimFluteTalkConfigRow.IconPath offset mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, IconPathErrorTIps) == 0x20, "FiveDimFluteTalkConfigRow.IconPathErrorTIps offset mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, InputTipsTextID) == 0x28, "FiveDimFluteTalkConfigRow.InputTipsTextID offset mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, EnterTipsTextID) == 0x38, "FiveDimFluteTalkConfigRow.EnterTipsTextID offset mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, ErrorTIpsTextID) == 0x48, "FiveDimFluteTalkConfigRow.ErrorTIpsTextID offset mismatch");
static_assert(offsetof(FiveDimFluteTalkConfigRow, FluteID) == 0x58, "FiveDimFluteTalkConfigRow.FluteID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
