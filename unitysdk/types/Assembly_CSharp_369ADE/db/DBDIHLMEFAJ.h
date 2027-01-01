#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DBDIHLMEFAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CC9F0)
#define DBDIHLMEFAJ_GET_ID_OFFSET UNITYSDK_OFFSET(0xF5CC990)
#define DBDIHLMEFAJ_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xF5CC9A0)
#define DBDIHLMEFAJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF5CC9B0)
#define DBDIHLMEFAJ_GET_CMT_OFFSET UNITYSDK_OFFSET(0xF5CC9C0)
#define DBDIHLMEFAJ_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xF5CC9D0)
#define DBDIHLMEFAJ_GET_ISPOSTER_OFFSET UNITYSDK_OFFSET(0xF5CC9E0)

namespace offsets {
struct DBDIHLMEFAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84827u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPoster_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Cmt_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5CC9F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF5CC990u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xF5CC9A0u;
    static constexpr int kSlot_get_HeadIcon = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF5CC9B0u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_Cmt = 0xF5CC9C0u;
    static constexpr int kSlot_get_Cmt = 7;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0xF5CC9D0u;
    static constexpr int kSlot_get_Parent = 8;
    static constexpr ::std::uintptr_t kRva_get_IsPoster = 0xF5CC9E0u;
    static constexpr int kSlot_get_IsPoster = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBDIHLMEFAJ_TypeDefinitionIndex = 84827u;
#pragma pack(push, 1)
class DBDIHLMEFAJ : public ::Il2CppObject {
public:
    ::System::String* m_HeadIcon_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPoster_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_Parent_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Cmt_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JFDPLMMJDJD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5CC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JFDPLMMJDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFDPLMMJDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF5CC990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xF5CC9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF5CC9B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Cmt = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cmt { static constexpr ::std::uintptr_t rva = 0xF5CC9C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Cmt"; using Fn = Fn_get_Cmt; };
    ::RPG::Client::TextID get_Cmt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_GET_CMT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_GET_CMT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Cmt() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Parent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0xF5CC9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::System::UInt32 get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_GET_PARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Parent() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsPoster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPoster { static constexpr ::std::uintptr_t rva = 0xF5CC9E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsPoster"; using Fn = Fn_get_IsPoster; };
    ::System::Boolean get_IsPoster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDIHLMEFAJ_GET_ISPOSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDIHLMEFAJ_GET_ISPOSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPoster() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBDIHLMEFAJ) == 0x48, "DBDIHLMEFAJ size mismatch");
static_assert(offsetof(DBDIHLMEFAJ, m_HeadIcon_k_u_BackingField) == 0x10, "DBDIHLMEFAJ.m_HeadIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(DBDIHLMEFAJ, m_IsPoster_k_u_BackingField) == 0x18, "DBDIHLMEFAJ.m_IsPoster_k_u_BackingField offset mismatch");
static_assert(offsetof(DBDIHLMEFAJ, m_Parent_k_u_BackingField) == 0x1C, "DBDIHLMEFAJ.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(DBDIHLMEFAJ, m_ID_k_u_BackingField) == 0x20, "DBDIHLMEFAJ.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DBDIHLMEFAJ, m_Name_k_u_BackingField) == 0x28, "DBDIHLMEFAJ.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DBDIHLMEFAJ, m_Cmt_k_u_BackingField) == 0x38, "DBDIHLMEFAJ.m_Cmt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
