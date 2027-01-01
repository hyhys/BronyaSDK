#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AMPHOREUSCURIOUICONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AD0C0)
#define RPG_GAMECORE_AMPHOREUSCURIOUICONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4AC830)

namespace RPG::GameCore {
namespace offsets {
struct AmphoreusCurioUIConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12387u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextmapIDList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_ReplyIDList = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_Tag = 0x3Cu;
    static constexpr ::std::size_t kField_NameAfter = 0x40u;
    static constexpr ::std::size_t kField_Desc = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AD0C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4AC830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmphoreusCurioUIConfigRow_TypeDefinitionIndex = 12387u;
#pragma pack(push, 1)
class AmphoreusCurioUIConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* TextmapIDList; // 0x10
    ::System::String* IconPath; // 0x18
    ::Il2CppArray<::System::UInt32>* ReplyIDList; // 0x20
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 Tag; // 0x3C
    ::RPG::Client::TextID NameAfter; // 0x40
    ::RPG::Client::TextID Desc; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AMPHOREUSCURIOUICONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AMPHOREUSCURIOUICONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AmphoreusCurioUIConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4AC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AmphoreusCurioUIConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AMPHOREUSCURIOUICONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AmphoreusCurioUIConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AMPHOREUSCURIOUICONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmphoreusCurioUIConfigRow) == 0x60, "AmphoreusCurioUIConfigRow size mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, TextmapIDList) == 0x10, "AmphoreusCurioUIConfigRow.TextmapIDList offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, IconPath) == 0x18, "AmphoreusCurioUIConfigRow.IconPath offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, ReplyIDList) == 0x20, "AmphoreusCurioUIConfigRow.ReplyIDList offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, Name) == 0x28, "AmphoreusCurioUIConfigRow.Name offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, ID) == 0x38, "AmphoreusCurioUIConfigRow.ID offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, Tag) == 0x3C, "AmphoreusCurioUIConfigRow.Tag offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, NameAfter) == 0x40, "AmphoreusCurioUIConfigRow.NameAfter offset mismatch");
static_assert(offsetof(AmphoreusCurioUIConfigRow, Desc) == 0x50, "AmphoreusCurioUIConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
