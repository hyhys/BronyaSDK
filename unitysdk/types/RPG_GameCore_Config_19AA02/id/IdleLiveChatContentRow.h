#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVECHATCONTENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8662D0)
#define RPG_GAMECORE_IDLELIVECHATCONTENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8660C0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveChatContentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12200u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Content = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8662D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8660C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChatContentRow_TypeDefinitionIndex = 12200u;
#pragma pack(push, 1)
class IdleLiveChatContentRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Content; // 0x10
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8662D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHATCONTENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHATCONTENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChatContentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8660C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveChatContentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVECHATCONTENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveChatContentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVECHATCONTENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChatContentRow) == 0x38, "IdleLiveChatContentRow size mismatch");
static_assert(offsetof(IdleLiveChatContentRow, Content) == 0x10, "IdleLiveChatContentRow.Content offset mismatch");
static_assert(offsetof(IdleLiveChatContentRow, ID) == 0x20, "IdleLiveChatContentRow.ID offset mismatch");
static_assert(offsetof(IdleLiveChatContentRow, Name) == 0x28, "IdleLiveChatContentRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
