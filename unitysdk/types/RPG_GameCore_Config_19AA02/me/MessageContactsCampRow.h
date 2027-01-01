#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MESSAGECONTACTSCAMPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F93A280)
#define RPG_GAMECORE_MESSAGECONTACTSCAMPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F939C00)

namespace RPG::GameCore {
namespace offsets {
struct MessageContactsCampRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14996u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ContactsCamp = 0x20u;
    static constexpr ::std::size_t kField_SortID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F93A280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F939C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContactsCampRow_TypeDefinitionIndex = 14996u;
#pragma pack(push, 1)
class MessageContactsCampRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::System::UInt32 ContactsCamp; // 0x20
    ::System::UInt32 SortID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F93A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGECONTACTSCAMPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGECONTACTSCAMPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageContactsCampRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F939C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageContactsCampRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGECONTACTSCAMPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageContactsCampRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGECONTACTSCAMPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContactsCampRow) == 0x28, "MessageContactsCampRow size mismatch");
static_assert(offsetof(MessageContactsCampRow, Name) == 0x10, "MessageContactsCampRow.Name offset mismatch");
static_assert(offsetof(MessageContactsCampRow, ContactsCamp) == 0x20, "MessageContactsCampRow.ContactsCamp offset mismatch");
static_assert(offsetof(MessageContactsCampRow, SortID) == 0x24, "MessageContactsCampRow.SortID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
