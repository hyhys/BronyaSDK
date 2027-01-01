#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEEFFECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA9A00)
#define RPG_CLIENT_CAKERACEEFFECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA9910)
#define RPG_CLIENT_CAKERACEEFFECTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBA9A80)
#define RPG_CLIENT_CAKERACEEFFECTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBA9D00)
#define RPG_CLIENT_CAKERACEEFFECTINFO_GETEFFECTDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA9D90)
#define RPG_CLIENT_CAKERACEEFFECTINFO_HASEFFECTDATAITEM_OFFSET UNITYSDK_OFFSET(0xDBA9E40)
#define RPG_CLIENT_CAKERACEEFFECTINFO_INITEFFECTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDBA9AD0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceEffectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65628u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectDataItems = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA9A00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA9910u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDBA9A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBA9D00u;
    static constexpr ::std::uintptr_t kRva_GetEffectDataItem = 0xDBA9D90u;
    static constexpr ::std::uintptr_t kRva_HasEffectDataItem = 0xDBA9E40u;
    static constexpr ::std::uintptr_t kRva_m_InitEffectDataItems = 0xDBA9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceEffectInfo_TypeDefinitionIndex = 65628u;
#pragma pack(push, 1)
class CakeRaceEffectInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CakeRaceEffectDataItem*>* m_EffectDataItems; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceEffectInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceEffectInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceEffectInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDBA9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBA9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectDataItem = ::RPG::Client::CakeRaceEffectDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEffectDataItem { static constexpr ::std::uintptr_t rva = 0xDBA9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectDataItem"; using Fn = Fn_GetEffectDataItem; };
    ::RPG::Client::CakeRaceEffectDataItem* GetEffectDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_GETEFFECTDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceEffectDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_GETEFFECTDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasEffectDataItem = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEffectDataItem { static constexpr ::std::uintptr_t rva = 0xDBA9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEffectDataItem"; using Fn = Fn_HasEffectDataItem; };
    ::System::Boolean HasEffectDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_HASEFFECTDATAITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_HASEFFECTDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEffectDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEffectDataItems { static constexpr ::std::uintptr_t rva = 0xDBA9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEffectDataItems"; using Fn = Fn_m_InitEffectDataItems; };
    ::System::Void m_InitEffectDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEEFFECTINFO_INITEFFECTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEEFFECTINFO_INITEFFECTDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceEffectInfo) == 0x18, "CakeRaceEffectInfo size mismatch");
static_assert(offsetof(CakeRaceEffectInfo, m_EffectDataItems) == 0x10, "CakeRaceEffectInfo.m_EffectDataItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
