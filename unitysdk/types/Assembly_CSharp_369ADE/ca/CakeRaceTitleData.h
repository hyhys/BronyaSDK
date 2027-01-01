#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACETITLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC6170)
#define RPG_CLIENT_CAKERACETITLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC60C0)
#define RPG_CLIENT_CAKERACETITLEDATA_GET_TITLENAME_OFFSET UNITYSDK_OFFSET(0xDBC61E0)
#define RPG_CLIENT_CAKERACETITLEDATA_GET_TITLEDESC_OFFSET UNITYSDK_OFFSET(0xDBC62A0)
#define RPG_CLIENT_CAKERACETITLEDATA_GET_BGCOLOR_OFFSET UNITYSDK_OFFSET(0xDBC6360)
#define RPG_CLIENT_CAKERACETITLEDATA_GET_TITLEID_OFFSET UNITYSDK_OFFSET(0xDBC6400)
#define RPG_CLIENT_CAKERACETITLEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBC6180)

namespace RPG::Client {
namespace offsets {
struct CakeRaceTitleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65686u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitleID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC6170u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC60C0u;
    static constexpr ::std::uintptr_t kRva_get_TitleName = 0xDBC61E0u;
    static constexpr ::std::uintptr_t kRva_get_TitleDesc = 0xDBC62A0u;
    static constexpr ::std::uintptr_t kRva_get_BgColor = 0xDBC6360u;
    static constexpr ::std::uintptr_t kRva_get_TitleID = 0xDBC6400u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBC6180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTitleData_TypeDefinitionIndex = 65686u;
#pragma pack(push, 1)
class CakeRaceTitleData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TitleID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceTitleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceTitleData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceTitleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TitleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleName { static constexpr ::std::uintptr_t rva = 0xDBC61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleName"; using Fn = Fn_get_TitleName; };
    ::RPG::Client::TextID get_TitleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_GET_TITLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_GET_TITLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleDesc { static constexpr ::std::uintptr_t rva = 0xDBC62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleDesc"; using Fn = Fn_get_TitleDesc; };
    ::RPG::Client::TextID get_TitleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_GET_TITLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_GET_TITLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgColor { static constexpr ::std::uintptr_t rva = 0xDBC6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgColor"; using Fn = Fn_get_BgColor; };
    ::System::String* get_BgColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_GET_BGCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_GET_BGCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleID { static constexpr ::std::uintptr_t rva = 0xDBC6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleID"; using Fn = Fn_get_TitleID; };
    ::System::UInt32 get_TitleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_GET_TITLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_GET_TITLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceTitleRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBC6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceTitleRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACETITLEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTitleRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACETITLEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTitleData) == 0x18, "CakeRaceTitleData size mismatch");
static_assert(offsetof(CakeRaceTitleData, m_TitleID_k_u_BackingField) == 0x10, "CakeRaceTitleData.m_TitleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
