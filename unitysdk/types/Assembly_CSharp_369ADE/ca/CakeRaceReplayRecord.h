#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceReplayRecord__MessageType.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F53F0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE7F5460)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_GET_MESSAGEDATABASE64_OFFSET UNITYSDK_OFFSET(0xE7F5300)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_SET_MESSAGEDATABASE64_OFFSET UNITYSDK_OFFSET(0xE7F5310)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_GET_MESSAGEDATA_OFFSET UNITYSDK_OFFSET(0xE7F5320)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_SET_MESSAGEDATA_OFFSET UNITYSDK_OFFSET(0xE7F5380)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_LLMIFCGMJBK_OFFSET UNITYSDK_OFFSET(0xE7F5470)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceReplayRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_m_MessageDataBase64_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F53F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE7F5460u;
    static constexpr ::std::uintptr_t kRva_get_MessageDataBase64 = 0xE7F5300u;
    static constexpr ::std::uintptr_t kRva_set_MessageDataBase64 = 0xE7F5310u;
    static constexpr ::std::uintptr_t kRva_get_MessageData = 0xE7F5320u;
    static constexpr ::std::uintptr_t kRva_set_MessageData = 0xE7F5380u;
    static constexpr ::std::uintptr_t kRva_LLMIFCGMJBK = 0xE7F5470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceReplayRecord_TypeDefinitionIndex = 82408u;
#pragma pack(push, 1)
class CakeRaceReplayRecord : public ::Il2CppObject {
public:
    using MessageType = ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayRecord__MessageType;
    ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayRecord__MessageType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* m_MessageDataBase64_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayRecord__MessageType, ::Google::Protobuf::IMessage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F53F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::CakeRace::CakeRaceReplayRecord__MessageType a1, ::Google::Protobuf::IMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceReplayRecord__MessageType, ::Google::Protobuf::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE7F5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageDataBase64 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageDataBase64 { static constexpr ::std::uintptr_t rva = 0xE7F5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageDataBase64"; using Fn = Fn_get_MessageDataBase64; };
    ::System::String* get_MessageDataBase64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_GET_MESSAGEDATABASE64_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_GET_MESSAGEDATABASE64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageDataBase64 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MessageDataBase64 { static constexpr ::std::uintptr_t rva = 0xE7F5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageDataBase64"; using Fn = Fn_set_MessageDataBase64; };
    ::System::Void set_MessageDataBase64(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_SET_MESSAGEDATABASE64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_SET_MESSAGEDATABASE64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageData { static constexpr ::std::uintptr_t rva = 0xE7F5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageData"; using Fn = Fn_get_MessageData; };
    ::Il2CppArray<::System::Byte>* get_MessageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_GET_MESSAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_GET_MESSAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_MessageData { static constexpr ::std::uintptr_t rva = 0xE7F5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageData"; using Fn = Fn_set_MessageData; };
    ::System::Void set_MessageData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_SET_MESSAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_SET_MESSAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLMIFCGMJBK = ::FDLCNGPGEFP* (*)(void*, const ::MethodInfo*);
    struct Hook_LLMIFCGMJBK { static constexpr ::std::uintptr_t rva = 0xE7F5470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMIFCGMJBK"; using Fn = Fn_LLMIFCGMJBK; };
    ::FDLCNGPGEFP* LLMIFCGMJBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_LLMIFCGMJBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDLCNGPGEFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYRECORD_LLMIFCGMJBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceReplayRecord) == 0x20, "CakeRaceReplayRecord size mismatch");
static_assert(offsetof(CakeRaceReplayRecord, Type) == 0x10, "CakeRaceReplayRecord.Type offset mismatch");
static_assert(offsetof(CakeRaceReplayRecord, m_MessageDataBase64_k_u_BackingField) == 0x18, "CakeRaceReplayRecord.m_MessageDataBase64_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
