#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FINISHAEONDIALOGUERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE315720)
#define RPG_CLIENT_FINISHAEONDIALOGUERESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xE315670)

namespace RPG::Client {
namespace offsets {
struct FinishAeonDialogueResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70612u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AeonData = 0x10u;
    static constexpr ::std::size_t kField_RewardItemList = 0x18u;
    static constexpr ::std::size_t kField_OldExp = 0x20u;
    static constexpr ::std::size_t kField_OldLevel = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE315720u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE315670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinishAeonDialogueResult_TypeDefinitionIndex = 70612u;
#pragma pack(push, 1)
class FinishAeonDialogueResult : public ::Il2CppObject {
public:
    ::RPG::Client::RogueAeonData* AeonData; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* RewardItemList; // 0x18
    ::System::UInt32 OldExp; // 0x20
    ::System::UInt32 OldLevel; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE315720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINISHAEONDIALOGUERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINISHAEONDIALOGUERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FinishAeonDialogueResult* (*)(::RPG::Client::RogueAeonData*, ::System::UInt32, ::System::UInt32, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE315670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FinishAeonDialogueResult* Create(::RPG::Client::RogueAeonData* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Proto::ItemList* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINISHAEONDIALOGUERESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FinishAeonDialogueResult* (*)(::RPG::Client::RogueAeonData*, ::System::UInt32, ::System::UInt32, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINISHAEONDIALOGUERESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinishAeonDialogueResult) == 0x28, "FinishAeonDialogueResult size mismatch");
static_assert(offsetof(FinishAeonDialogueResult, AeonData) == 0x10, "FinishAeonDialogueResult.AeonData offset mismatch");
static_assert(offsetof(FinishAeonDialogueResult, RewardItemList) == 0x18, "FinishAeonDialogueResult.RewardItemList offset mismatch");
static_assert(offsetof(FinishAeonDialogueResult, OldExp) == 0x20, "FinishAeonDialogueResult.OldExp offset mismatch");
static_assert(offsetof(FinishAeonDialogueResult, OldLevel) == 0x24, "FinishAeonDialogueResult.OldLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
