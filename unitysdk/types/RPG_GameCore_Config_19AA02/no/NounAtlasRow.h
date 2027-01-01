#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_NOUNATLASROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99ED40)
#define RPG_GAMECORE_NOUNATLASROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F99E930)

namespace RPG::GameCore {
namespace offsets {
struct NounAtlasRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13126u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RelatedTerms = 0x10u;
    static constexpr ::std::size_t kField_UnlockDesc = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_NounDesc = 0x30u;
    static constexpr ::std::size_t kField_NounTitle = 0x40u;
    static constexpr ::std::size_t kField_IsIntroPage = 0x50u;
    static constexpr ::std::size_t kField_SortID = 0x54u;
    static constexpr ::std::size_t kField_Unlock = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99ED40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F99E930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NounAtlasRow_TypeDefinitionIndex = 13126u;
#pragma pack(push, 1)
class NounAtlasRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RelatedTerms; // 0x10
    ::RPG::Client::TextID UnlockDesc; // 0x18
    ::System::UInt32 Type; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::RPG::Client::TextID NounDesc; // 0x30
    ::RPG::Client::TextID NounTitle; // 0x40
    ::System::Boolean IsIntroPage; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 SortID; // 0x54
    ::System::UInt32 Unlock; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOUNATLASROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOUNATLASROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NounAtlasRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F99E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::NounAtlasRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOUNATLASROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NounAtlasRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOUNATLASROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NounAtlasRow) == 0x60, "NounAtlasRow size mismatch");
static_assert(offsetof(NounAtlasRow, RelatedTerms) == 0x10, "NounAtlasRow.RelatedTerms offset mismatch");
static_assert(offsetof(NounAtlasRow, UnlockDesc) == 0x18, "NounAtlasRow.UnlockDesc offset mismatch");
static_assert(offsetof(NounAtlasRow, Type) == 0x28, "NounAtlasRow.Type offset mismatch");
static_assert(offsetof(NounAtlasRow, ID) == 0x2C, "NounAtlasRow.ID offset mismatch");
static_assert(offsetof(NounAtlasRow, NounDesc) == 0x30, "NounAtlasRow.NounDesc offset mismatch");
static_assert(offsetof(NounAtlasRow, NounTitle) == 0x40, "NounAtlasRow.NounTitle offset mismatch");
static_assert(offsetof(NounAtlasRow, IsIntroPage) == 0x50, "NounAtlasRow.IsIntroPage offset mismatch");
static_assert(offsetof(NounAtlasRow, SortID) == 0x54, "NounAtlasRow.SortID offset mismatch");
static_assert(offsetof(NounAtlasRow, Unlock) == 0x58, "NounAtlasRow.Unlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
