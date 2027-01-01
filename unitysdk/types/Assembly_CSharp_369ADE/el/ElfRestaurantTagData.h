#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTTAGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE13F0B0)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE127350)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xE13F0C0)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_SET_TAGID_OFFSET UNITYSDK_OFFSET(0xE13F0D0)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE13F0E0)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_COLORID_OFFSET UNITYSDK_OFFSET(0xE13F200)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_COLOR_OFFSET UNITYSDK_OFFSET(0xE13F2A0)
#define RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE13F1A0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantTagData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66382u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TagID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE13F0B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE127350u;
    static constexpr ::std::uintptr_t kRva_get_TagID = 0xE13F0C0u;
    static constexpr ::std::uintptr_t kRva_set_TagID = 0xE13F0D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE13F0E0u;
    static constexpr ::std::uintptr_t kRva_get_ColorID = 0xE13F200u;
    static constexpr ::std::uintptr_t kRva_get_Color = 0xE13F2A0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE13F1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantTagData_TypeDefinitionIndex = 66382u;
#pragma pack(push, 1)
class ElfRestaurantTagData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TagID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE13F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantTagData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE127350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantTagData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantTagData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TagID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagID { static constexpr ::std::uintptr_t rva = 0xE13F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagID"; using Fn = Fn_get_TagID; };
    ::System::UInt32 get_TagID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_TAGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_TAGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TagID { static constexpr ::std::uintptr_t rva = 0xE13F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagID"; using Fn = Fn_set_TagID; };
    ::System::Void set_TagID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_SET_TAGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_SET_TAGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE13F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorID { static constexpr ::std::uintptr_t rva = 0xE13F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorID"; using Fn = Fn_get_ColorID; };
    ::System::UInt32 get_ColorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_COLORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_COLORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Color = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Color { static constexpr ::std::uintptr_t rva = 0xE13F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Color"; using Fn = Fn_get_Color; };
    ::System::String* get_Color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_COLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantTagRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE13F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantTagRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantTagRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTTAGDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantTagData) == 0x18, "ElfRestaurantTagData size mismatch");
static_assert(offsetof(ElfRestaurantTagData, m_TagID_k_u_BackingField) == 0x10, "ElfRestaurantTagData.m_TagID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
