#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NONEPLAYERROGUERECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE21AF0)
#define RPG_CLIENT_NONEPLAYERROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xEE21A20)
#define RPG_CLIENT_NONEPLAYERROGUERECORDDATA_GET_HASRECORD_OFFSET UNITYSDK_OFFSET(0xEE21A60)
#define RPG_CLIENT_NONEPLAYERROGUERECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEE21AA0)

namespace RPG::Client {
namespace offsets {
struct NonePlayerRogueRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66920u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE21AF0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xEE21A20u;
    static constexpr int kSlot_get_DisplayType = 6;
    static constexpr ::std::uintptr_t kRva_get_HasRecord = 0xEE21A60u;
    static constexpr int kSlot_get_HasRecord = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEE21AA0u;
    static constexpr int kSlot_Sync = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NonePlayerRogueRecordData_TypeDefinitionIndex = 66920u;
#pragma pack(push, 1)
class NonePlayerRogueRecordData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE21AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NONEPLAYERROGUERECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NONEPLAYERROGUERECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xEE21A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NONEPLAYERROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NONEPLAYERROGUERECORDDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRecord { static constexpr ::std::uintptr_t rva = 0xEE21A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasRecord"; using Fn = Fn_get_HasRecord; };
    ::System::Boolean get_HasRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NONEPLAYERROGUERECORDDATA_GET_HASRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NONEPLAYERROGUERECORDDATA_GET_HASRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasRecord() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEE21AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BGPIHMLLNGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NONEPLAYERROGUERECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGPIHMLLNGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NONEPLAYERROGUERECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::BGPIHMLLNGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NonePlayerRogueRecordData) == 0x10, "NonePlayerRogueRecordData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
