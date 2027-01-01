#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xE755C90)
#define RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_GET_CONVERSIONMAPPINGS_OFFSET UNITYSDK_OFFSET(0xE755C50)
#define RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATE_OFFSET UNITYSDK_OFFSET(0xE7401D0)
#define RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE7402F0)
#define RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATECONVERSIONMAPPINGS_OFFSET UNITYSDK_OFFSET(0xE755CE0)

namespace RPG::Client {
namespace offsets {
struct ItemAutoConversionRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68811u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConversionMappings = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE755C90u;
    static constexpr ::std::uintptr_t kRva_get_ConversionMappings = 0xE755C50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7401D0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE7402F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateConversionMappings = 0xE755CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemAutoConversionRecord_TypeDefinitionIndex = 68811u;
#pragma pack(push, 1)
class ItemAutoConversionRecord : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemAutoConversionMapping*>* m_ConversionMappings; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE755C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConversionMappings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConversionMappings { static constexpr ::std::uintptr_t rva = 0xE755C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConversionMappings"; using Fn = Fn_get_ConversionMappings; };
    ::Il2CppObject* get_ConversionMappings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_GET_CONVERSIONMAPPINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_GET_CONVERSIONMAPPINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ItemAutoConversionRecord* (*)(::OCKCHBDFGNL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ItemAutoConversionRecord* Create(::OCKCHBDFGNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemAutoConversionRecord* (*)(::OCKCHBDFGNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ItemAutoConversionRecord* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE7402F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ItemAutoConversionRecord* Create_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemAutoConversionRecord* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateConversionMappings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateConversionMappings { static constexpr ::std::uintptr_t rva = 0xE755CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateConversionMappings"; using Fn = Fn_m_CreateConversionMappings; };
    ::System::Void m_CreateConversionMappings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATECONVERSIONMAPPINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMAUTOCONVERSIONRECORD_CREATECONVERSIONMAPPINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemAutoConversionRecord) == 0x18, "ItemAutoConversionRecord size mismatch");
static_assert(offsetof(ItemAutoConversionRecord, m_ConversionMappings) == 0x10, "ItemAutoConversionRecord.m_ConversionMappings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
