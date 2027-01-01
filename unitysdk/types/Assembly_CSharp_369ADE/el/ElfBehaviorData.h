#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFBEHAVIORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E3070)
#define RPG_CLIENT_ELFBEHAVIORDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0E3010)
#define RPG_CLIENT_ELFBEHAVIORDATA_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0xE0E3080)
#define RPG_CLIENT_ELFBEHAVIORDATA_SET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0xE0E3090)
#define RPG_CLIENT_ELFBEHAVIORDATA_GET_BEHAVIORJSON_OFFSET UNITYSDK_OFFSET(0xE0E30A0)
#define RPG_CLIENT_ELFBEHAVIORDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE0E3140)

namespace RPG::Client {
namespace offsets {
struct ElfBehaviorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66281u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BehaviorID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E3070u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0E3010u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorID = 0xE0E3080u;
    static constexpr ::std::uintptr_t kRva_set_BehaviorID = 0xE0E3090u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorJson = 0xE0E30A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE0E3140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfBehaviorData_TypeDefinitionIndex = 66281u;
#pragma pack(push, 1)
class ElfBehaviorData : public ::Il2CppObject {
public:
    ::System::UInt32 m_BehaviorID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfBehaviorData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0E3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfBehaviorData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfBehaviorData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BehaviorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorID { static constexpr ::std::uintptr_t rva = 0xE0E3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorID"; using Fn = Fn_get_BehaviorID; };
    ::System::UInt32 get_BehaviorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORDATA_GET_BEHAVIORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORDATA_GET_BEHAVIORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BehaviorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BehaviorID { static constexpr ::std::uintptr_t rva = 0xE0E3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BehaviorID"; using Fn = Fn_set_BehaviorID; };
    ::System::Void set_BehaviorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORDATA_SET_BEHAVIORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORDATA_SET_BEHAVIORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BehaviorJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorJson { static constexpr ::std::uintptr_t rva = 0xE0E30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorJson"; using Fn = Fn_get_BehaviorJson; };
    ::System::String* get_BehaviorJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORDATA_GET_BEHAVIORJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORDATA_GET_BEHAVIORJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantBehaviorConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE0E3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantBehaviorConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFBEHAVIORDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantBehaviorConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFBEHAVIORDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfBehaviorData) == 0x18, "ElfBehaviorData size mismatch");
static_assert(offsetof(ElfBehaviorData, m_BehaviorID_k_u_BackingField) == 0x10, "ElfBehaviorData.m_BehaviorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
