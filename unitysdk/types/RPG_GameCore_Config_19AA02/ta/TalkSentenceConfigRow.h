#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TALKSENTENCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCB0200)
#define RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FCAEC40)
#define RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCAF0C0)
#define RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FCB0210)
#define RPG_GAMECORE_TALKSENTENCECONFIGROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FCB0270)

namespace RPG::GameCore {
namespace offsets {
struct TalkSentenceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15745u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x10u;
    static constexpr ::std::size_t kField_VoiceID = 0x14u;
    static constexpr ::std::size_t kField_TalkSentenceText = 0x18u;
    static constexpr ::std::size_t kField_TextmapTalkSentenceName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCB0200u;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FCAEC40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCAF0C0u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FCB0210u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FCB0270u;
    static constexpr int kSlot_Reset = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkSentenceConfigRow_TypeDefinitionIndex = 15745u;
#pragma pack(push, 1)
class TalkSentenceConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 TalkSentenceID; // 0x10
    ::System::UInt32 VoiceID; // 0x14
    ::RPG::Client::TextID TalkSentenceText; // 0x18
    ::RPG::Client::TextID TextmapTalkSentenceName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCB0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FCAEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::TalkSentenceConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkSentenceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkSentenceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCAF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TalkSentenceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TalkSentenceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FCB0210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FCB0270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKSENTENCECONFIGROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKSENTENCECONFIGROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkSentenceConfigRow) == 0x38, "TalkSentenceConfigRow size mismatch");
static_assert(offsetof(TalkSentenceConfigRow, TalkSentenceID) == 0x10, "TalkSentenceConfigRow.TalkSentenceID offset mismatch");
static_assert(offsetof(TalkSentenceConfigRow, VoiceID) == 0x14, "TalkSentenceConfigRow.VoiceID offset mismatch");
static_assert(offsetof(TalkSentenceConfigRow, TalkSentenceText) == 0x18, "TalkSentenceConfigRow.TalkSentenceText offset mismatch");
static_assert(offsetof(TalkSentenceConfigRow, TextmapTalkSentenceName) == 0x28, "TalkSentenceConfigRow.TextmapTalkSentenceName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
