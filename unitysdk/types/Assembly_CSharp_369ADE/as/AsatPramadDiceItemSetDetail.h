#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E69D0)
#define RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_SETNAME_OFFSET UNITYSDK_OFFSET(0xD8E69E0)
#define RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_DISPLAYITEMID_OFFSET UNITYSDK_OFFSET(0xD8E69F0)
#define RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD8E6A00)

namespace RPG::Client {
namespace offsets {
struct AsatPramadDiceItemSetDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69996u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DisplayItemID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SetName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E69D0u;
    static constexpr ::std::uintptr_t kRva_get_SetName = 0xD8E69E0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemID = 0xD8E69F0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xD8E6A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsatPramadDiceItemSetDetail_TypeDefinitionIndex = 69996u;
#pragma pack(push, 1)
class AsatPramadDiceItemSetDetail : public ::Il2CppObject {
public:
    ::System::String* m_Description_k_u_BackingField; // 0x10
    ::System::UInt32 m_DisplayItemID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_SetName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetName { static constexpr ::std::uintptr_t rva = 0xD8E69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetName"; using Fn = Fn_get_SetName; };
    ::RPG::Client::TextID get_SetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_SETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_SETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemID { static constexpr ::std::uintptr_t rva = 0xD8E69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemID"; using Fn = Fn_get_DisplayItemID; };
    ::System::UInt32 get_DisplayItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_DISPLAYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_DISPLAYITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xD8E6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETDETAIL_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsatPramadDiceItemSetDetail) == 0x30, "AsatPramadDiceItemSetDetail size mismatch");
static_assert(offsetof(AsatPramadDiceItemSetDetail, m_Description_k_u_BackingField) == 0x10, "AsatPramadDiceItemSetDetail.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemSetDetail, m_DisplayItemID_k_u_BackingField) == 0x18, "AsatPramadDiceItemSetDetail.m_DisplayItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemSetDetail, m_SetName_k_u_BackingField) == 0x20, "AsatPramadDiceItemSetDetail.m_SetName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
