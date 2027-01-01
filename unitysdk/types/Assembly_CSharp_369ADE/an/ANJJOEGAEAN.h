#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ANJJOEGAEAN_CTOR_OFFSET UNITYSDK_OFFSET(0x170B99E0)
#define ANJJOEGAEAN_GET_ID_OFFSET UNITYSDK_OFFSET(0x170B9970)
#define ANJJOEGAEAN_GET_NAME_OFFSET UNITYSDK_OFFSET(0x170B9980)
#define ANJJOEGAEAN_SET_NAME_OFFSET UNITYSDK_OFFSET(0x170B9990)
#define ANJJOEGAEAN_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x170B99A0)
#define ANJJOEGAEAN_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x170B99B0)
#define ANJJOEGAEAN_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x170B99C0)
#define ANJJOEGAEAN_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x170B99D0)

namespace offsets {
struct ANJJOEGAEAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87678u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B99E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x170B9970u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x170B9980u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x170B9990u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x170B99A0u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0x170B99B0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0x170B99C0u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0x170B99D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANJJOEGAEAN_TypeDefinitionIndex = 87678u;
#pragma pack(push, 1)
class ANJJOEGAEAN : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x170B9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x170B9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x170B9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x170B99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0x170B99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0x170B99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0x170B99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANJJOEGAEAN_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANJJOEGAEAN_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANJJOEGAEAN) == 0x40, "ANJJOEGAEAN size mismatch");
static_assert(offsetof(ANJJOEGAEAN, m_ImagePath_k_u_BackingField) == 0x10, "ANJJOEGAEAN.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(ANJJOEGAEAN, m_Description_k_u_BackingField) == 0x18, "ANJJOEGAEAN.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(ANJJOEGAEAN, m_ID_k_u_BackingField) == 0x28, "ANJJOEGAEAN.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ANJJOEGAEAN, m_Name_k_u_BackingField) == 0x30, "ANJJOEGAEAN.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
