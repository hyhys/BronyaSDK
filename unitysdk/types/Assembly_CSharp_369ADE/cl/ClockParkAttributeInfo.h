#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE1A7E0)
#define RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE1AE50)
#define RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDE1A7F0)
#define RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDE1AD00)
#define RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_GET_ATTRIBUTEITEMSDICT_OFFSET UNITYSDK_OFFSET(0xDE1AE30)
#define RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_SET_ATTRIBUTEITEMSDICT_OFFSET UNITYSDK_OFFSET(0xDE1AE40)

namespace RPG::Client {
namespace offsets {
struct ClockParkAttributeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64044u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttributeItemsDict_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_AttributeTypeList = 0x20160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE1A7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE1AE50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE1A7F0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE1AD00u;
    static constexpr ::std::uintptr_t kRva_get_AttributeItemsDict = 0xDE1AE30u;
    static constexpr ::std::uintptr_t kRva_set_AttributeItemsDict = 0xDE1AE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkAttributeInfo_TypeDefinitionIndex = 64044u;
#pragma pack(push, 1)
class ClockParkAttributeInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>* m_AttributeItemsDict_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::ClockParkAttributeType>** StaticGet_AttributeTypeList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkAttributeType>**>(::Il2CppClass::GetStaticFieldFromIndex(ClockParkAttributeInfo_TypeDefinitionIndex, 0x20160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE1A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE1AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE1A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LOBFOKCKPKB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE1AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LOBFOKCKPKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOBFOKCKPKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeItemsDict = ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeItemsDict { static constexpr ::std::uintptr_t rva = 0xDE1AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeItemsDict"; using Fn = Fn_get_AttributeItemsDict; };
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>* get_AttributeItemsDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_GET_ATTRIBUTEITEMSDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_GET_ATTRIBUTEITEMSDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeItemsDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>*, const ::MethodInfo*);
    struct Hook_set_AttributeItemsDict { static constexpr ::std::uintptr_t rva = 0xDE1AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeItemsDict"; using Fn = Fn_set_AttributeItemsDict; };
    ::System::Void set_AttributeItemsDict(::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_SET_ATTRIBUTEITEMSDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::RPG::Client::ClockParkAttributeItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKATTRIBUTEINFO_SET_ATTRIBUTEITEMSDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkAttributeInfo) == 0x18, "ClockParkAttributeInfo size mismatch");
static_assert(offsetof(ClockParkAttributeInfo, m_AttributeItemsDict_k_u_BackingField) == 0x10, "ClockParkAttributeInfo.m_AttributeItemsDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
