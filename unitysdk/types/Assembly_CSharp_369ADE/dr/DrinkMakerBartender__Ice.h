#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARTENDER_ICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE034970)
#define RPG_CLIENT_DRINKMAKERBARTENDER_ICE_CREATE_OFFSET UNITYSDK_OFFSET(0xE033AF0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0345C0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xE034980)
#define RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_ANCHORPATH_OFFSET UNITYSDK_OFFSET(0xE0349D0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_AUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xE034A20)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartender__Ice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE034970u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE033AF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0345C0u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xE034980u;
    static constexpr ::std::uintptr_t kRva_get_AnchorPath = 0xE0349D0u;
    static constexpr ::std::uintptr_t kRva_get_AudioEvent = 0xE034A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBartender__Ice_TypeDefinitionIndex = 66230u;
#pragma pack(push, 1)
class DrinkMakerBartender__Ice : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerIceRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE034970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_ICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_ICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DrinkMakerBartender__Ice* (*)(::RPG::GameCore::DrinkMakerIceRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE033AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DrinkMakerBartender__Ice* Create(::RPG::GameCore::DrinkMakerIceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_ICE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartender__Ice* (*)(::RPG::GameCore::DrinkMakerIceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_ICE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0345C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xE034980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnchorPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorPath { static constexpr ::std::uintptr_t rva = 0xE0349D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorPath"; using Fn = Fn_get_AnchorPath; };
    ::System::String* get_AnchorPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_ANCHORPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_ANCHORPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AudioEvent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioEvent { static constexpr ::std::uintptr_t rva = 0xE034A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioEvent"; using Fn = Fn_get_AudioEvent; };
    ::System::String* get_AudioEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_AUDIOEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_ICE_GET_AUDIOEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBartender__Ice) == 0x18, "DrinkMakerBartender__Ice size mismatch");
static_assert(offsetof(DrinkMakerBartender__Ice, m_Row) == 0x10, "DrinkMakerBartender__Ice.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
