#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyTalkType.h"

#define RPG_GAMECORE_ALLEYDESKTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F49C3D0)
#define RPG_GAMECORE_ALLEYDESKTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F49BC90)

namespace RPG::GameCore {
namespace offsets {
struct AlleyDeskTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13064u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkTypeParam = 0x10u;
    static constexpr ::std::size_t kField_TextIDList = 0x18u;
    static constexpr ::std::size_t kField_CustomString = 0x20u;
    static constexpr ::std::size_t kField_TalkType = 0x28u;
    static constexpr ::std::size_t kField_TalkID = 0x2Cu;
    static constexpr ::std::size_t kField_TalkPriority = 0x30u;
    static constexpr ::std::size_t kField_TalkWeight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F49C3D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F49BC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyDeskTalkRow_TypeDefinitionIndex = 13064u;
#pragma pack(push, 1)
class AlleyDeskTalkRow : public ::Il2CppObject {
public:
    ::System::String* TalkTypeParam; // 0x10
    ::System::String* TextIDList; // 0x18
    ::System::String* CustomString; // 0x20
    ::RPG::GameCore::AlleyTalkType TalkType; // 0x28
    ::System::UInt32 TalkID; // 0x2C
    ::System::UInt32 TalkPriority; // 0x30
    ::System::UInt32 TalkWeight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F49C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYDESKTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYDESKTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyDeskTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F49BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyDeskTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYDESKTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyDeskTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYDESKTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyDeskTalkRow) == 0x38, "AlleyDeskTalkRow size mismatch");
static_assert(offsetof(AlleyDeskTalkRow, TalkTypeParam) == 0x10, "AlleyDeskTalkRow.TalkTypeParam offset mismatch");
static_assert(offsetof(AlleyDeskTalkRow, TextIDList) == 0x18, "AlleyDeskTalkRow.TextIDList offset mismatch");
static_assert(offsetof(AlleyDeskTalkRow, CustomString) == 0x20, "AlleyDeskTalkRow.CustomString offset mismatch");
static_assert(offsetof(AlleyDeskTalkRow, TalkType) == 0x28, "AlleyDeskTalkRow.TalkType offset mismatch");
static_assert(offsetof(AlleyDeskTalkRow, TalkID) == 0x2C, "AlleyDeskTalkRow.TalkID offset mismatch");
static_assert(offsetof(AlleyDeskTalkRow, TalkPriority) == 0x30, "AlleyDeskTalkRow.TalkPriority offset mismatch");
static_assert(offsetof(AlleyDeskTalkRow, TalkWeight) == 0x34, "AlleyDeskTalkRow.TalkWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
