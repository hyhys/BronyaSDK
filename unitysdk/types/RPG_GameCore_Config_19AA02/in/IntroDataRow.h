#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INTRODATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F878320)
#define RPG_GAMECORE_INTRODATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F877C30)

namespace RPG::GameCore {
namespace offsets {
struct IntroDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14352u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Desc_Os = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F878320u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F877C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntroDataRow_TypeDefinitionIndex = 14352u;
#pragma pack(push, 1)
class IntroDataRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Title; // 0x10
    ::RPG::Client::TextID Desc; // 0x20
    ::RPG::Client::TextID Desc_Os; // 0x30
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F878320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTRODATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTRODATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IntroDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F877C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IntroDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTRODATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IntroDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTRODATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntroDataRow) == 0x48, "IntroDataRow size mismatch");
static_assert(offsetof(IntroDataRow, Title) == 0x10, "IntroDataRow.Title offset mismatch");
static_assert(offsetof(IntroDataRow, Desc) == 0x20, "IntroDataRow.Desc offset mismatch");
static_assert(offsetof(IntroDataRow, Desc_Os) == 0x30, "IntroDataRow.Desc_Os offset mismatch");
static_assert(offsetof(IntroDataRow, ID) == 0x40, "IntroDataRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
