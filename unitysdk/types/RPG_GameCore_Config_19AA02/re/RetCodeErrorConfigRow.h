#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RETCODEERRORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA88870)
#define RPG_GAMECORE_RETCODEERRORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA88230)

namespace RPG::GameCore {
namespace offsets {
struct RetCodeErrorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x10u;
    static constexpr ::std::size_t kField_IsPileToastCenter = 0x20u;
    static constexpr ::std::size_t kField_ErrorID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA88870u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA88230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RetCodeErrorConfigRow_TypeDefinitionIndex = 15180u;
#pragma pack(push, 1)
class RetCodeErrorConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Text; // 0x10
    ::System::Boolean IsPileToastCenter; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 ErrorID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA88870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RETCODEERRORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RETCODEERRORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RetCodeErrorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA88230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RetCodeErrorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RETCODEERRORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RetCodeErrorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RETCODEERRORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RetCodeErrorConfigRow) == 0x28, "RetCodeErrorConfigRow size mismatch");
static_assert(offsetof(RetCodeErrorConfigRow, Text) == 0x10, "RetCodeErrorConfigRow.Text offset mismatch");
static_assert(offsetof(RetCodeErrorConfigRow, IsPileToastCenter) == 0x20, "RetCodeErrorConfigRow.IsPileToastCenter offset mismatch");
static_assert(offsetof(RetCodeErrorConfigRow, ErrorID) == 0x24, "RetCodeErrorConfigRow.ErrorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
