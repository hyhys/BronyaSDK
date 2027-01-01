#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MESSAGECONTACTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F939380)
#define RPG_GAMECORE_MESSAGECONTACTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F938C50)

namespace RPG::GameCore {
namespace offsets {
struct MessageContactRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14978u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ContactsCamp = 0x30u;
    static constexpr ::std::size_t kField_ContactsType = 0x34u;
    static constexpr ::std::size_t kField_SignatureText = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F939380u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F938C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContactRow_TypeDefinitionIndex = 14978u;
#pragma pack(push, 1)
class MessageContactRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ContactsCamp; // 0x30
    ::System::UInt32 ContactsType; // 0x34
    ::RPG::Client::TextID SignatureText; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F939380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGECONTACTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGECONTACTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageContactRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F938C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageContactRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGECONTACTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageContactRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGECONTACTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContactRow) == 0x48, "MessageContactRow size mismatch");
static_assert(offsetof(MessageContactRow, IconPath) == 0x10, "MessageContactRow.IconPath offset mismatch");
static_assert(offsetof(MessageContactRow, ID) == 0x18, "MessageContactRow.ID offset mismatch");
static_assert(offsetof(MessageContactRow, Name) == 0x20, "MessageContactRow.Name offset mismatch");
static_assert(offsetof(MessageContactRow, ContactsCamp) == 0x30, "MessageContactRow.ContactsCamp offset mismatch");
static_assert(offsetof(MessageContactRow, ContactsType) == 0x34, "MessageContactRow.ContactsType offset mismatch");
static_assert(offsetof(MessageContactRow, SignatureText) == 0x38, "MessageContactRow.SignatureText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
