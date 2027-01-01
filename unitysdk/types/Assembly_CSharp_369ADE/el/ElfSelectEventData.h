#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFSELECTEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE13F7F0)
#define RPG_CLIENT_ELFSELECTEVENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE13F6C0)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE13F940)
#define RPG_CLIENT_ELFSELECTEVENTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE13F950)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_DESCRIBE_OFFSET UNITYSDK_OFFSET(0xE13F960)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_CONTACTSID_OFFSET UNITYSDK_OFFSET(0xE13FA80)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_OPEFFECT1_OFFSET UNITYSDK_OFFSET(0xE13F800)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_OPEFFECT2_OFFSET UNITYSDK_OFFSET(0xE13F8A0)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_BUBBLETYPE_OFFSET UNITYSDK_OFFSET(0xE13FB20)
#define RPG_CLIENT_ELFSELECTEVENTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE13FA20)

namespace RPG::Client {
namespace offsets {
struct ElfSelectEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66295u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpEffect = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE13F7F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE13F6C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE13F940u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE13F950u;
    static constexpr ::std::uintptr_t kRva_get_Describe = 0xE13F960u;
    static constexpr ::std::uintptr_t kRva_get_ContactsID = 0xE13FA80u;
    static constexpr ::std::uintptr_t kRva_get_OpEffect1 = 0xE13F800u;
    static constexpr ::std::uintptr_t kRva_get_OpEffect2 = 0xE13F8A0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleType = 0xE13FB20u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE13FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfSelectEventData_TypeDefinitionIndex = 66295u;
#pragma pack(push, 1)
class ElfSelectEventData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* OpEffect; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE13F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfSelectEventData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE13F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfSelectEventData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfSelectEventData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE13F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE13F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Describe = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Describe { static constexpr ::std::uintptr_t rva = 0xE13F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Describe"; using Fn = Fn_get_Describe; };
    ::RPG::Client::TextID get_Describe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_DESCRIBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_DESCRIBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContactsID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContactsID { static constexpr ::std::uintptr_t rva = 0xE13FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContactsID"; using Fn = Fn_get_ContactsID; };
    ::System::UInt32 get_ContactsID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_CONTACTSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_CONTACTSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpEffect1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpEffect1 { static constexpr ::std::uintptr_t rva = 0xE13F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpEffect1"; using Fn = Fn_get_OpEffect1; };
    ::System::UInt32 get_OpEffect1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_OPEFFECT1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_OPEFFECT1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpEffect2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpEffect2 { static constexpr ::std::uintptr_t rva = 0xE13F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpEffect2"; using Fn = Fn_get_OpEffect2; };
    ::System::UInt32 get_OpEffect2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_OPEFFECT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_OPEFFECT2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BubbleType = ::RPG::GameCore::RestaurantSelectEventBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleType { static constexpr ::std::uintptr_t rva = 0xE13FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleType"; using Fn = Fn_get_BubbleType; };
    ::RPG::GameCore::RestaurantSelectEventBubbleType get_BubbleType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_BUBBLETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantSelectEventBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_BUBBLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantSelectEventConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE13FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantSelectEventConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSELECTEVENTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantSelectEventConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSELECTEVENTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfSelectEventData) == 0x20, "ElfSelectEventData size mismatch");
static_assert(offsetof(ElfSelectEventData, OpEffect) == 0x10, "ElfSelectEventData.OpEffect offset mismatch");
static_assert(offsetof(ElfSelectEventData, m_ID_k_u_BackingField) == 0x18, "ElfSelectEventData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
