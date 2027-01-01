#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF7613B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_BGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xF7613C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_BGCONFIGJSONPATH_OFFSET UNITYSDK_OFFSET(0xF7614C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_TRIGGERANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0xF761560)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF761460)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySimpleTalkBgData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77712u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BgID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7613B0u;
    static constexpr ::std::uintptr_t kRva_get_BgImagePath = 0xF7613C0u;
    static constexpr ::std::uintptr_t kRva_get_BgConfigJsonPath = 0xF7614C0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerAnimationName = 0xF761560u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF761460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySimpleTalkBgData_TypeDefinitionIndex = 77712u;
#pragma pack(push, 1)
class TrainPartySimpleTalkBgData : public ::Il2CppObject {
public:
    ::System::UInt32 BgID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7613B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BgImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgImagePath { static constexpr ::std::uintptr_t rva = 0xF7613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgImagePath"; using Fn = Fn_get_BgImagePath; };
    ::System::String* get_BgImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_BGIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_BGIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgConfigJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgConfigJsonPath { static constexpr ::std::uintptr_t rva = 0xF7614C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgConfigJsonPath"; using Fn = Fn_get_BgConfigJsonPath; };
    ::System::String* get_BgConfigJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_BGCONFIGJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_BGCONFIGJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerAnimationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerAnimationName { static constexpr ::std::uintptr_t rva = 0xF761560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerAnimationName"; using Fn = Fn_get_TriggerAnimationName; };
    ::System::String* get_TriggerAnimationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_TRIGGERANIMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_TRIGGERANIMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::TrainPartyEventBgConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF761460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::TrainPartyEventBgConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyEventBgConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKBGDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySimpleTalkBgData) == 0x18, "TrainPartySimpleTalkBgData size mismatch");
static_assert(offsetof(TrainPartySimpleTalkBgData, BgID) == 0x10, "TrainPartySimpleTalkBgData.BgID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
