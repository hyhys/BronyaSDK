#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GCFONFDMPGG_CTOR_OFFSET UNITYSDK_OFFSET(0x173E63C0)
#define GCFONFDMPGG_GET_CMTS_OFFSET UNITYSDK_OFFSET(0x173E6370)
#define GCFONFDMPGG_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0x173E6380)
#define GCFONFDMPGG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x173E6390)
#define GCFONFDMPGG_GET_CMTCONTENT_OFFSET UNITYSDK_OFFSET(0x173E63A0)
#define GCFONFDMPGG_GET_ISPOSTER_OFFSET UNITYSDK_OFFSET(0x173E63B0)

namespace offsets {
struct GCFONFDMPGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84370u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Cmts_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPoster_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CmtContent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E63C0u;
    static constexpr ::std::uintptr_t kRva_get_Cmts = 0x173E6370u;
    static constexpr int kSlot_get_Cmts = 4;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0x173E6380u;
    static constexpr int kSlot_get_HeadIcon = 5;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x173E6390u;
    static constexpr int kSlot_get_Name = 6;
    static constexpr ::std::uintptr_t kRva_get_CmtContent = 0x173E63A0u;
    static constexpr int kSlot_get_CmtContent = 7;
    static constexpr ::std::uintptr_t kRva_get_IsPoster = 0x173E63B0u;
    static constexpr int kSlot_get_IsPoster = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCFONFDMPGG_TypeDefinitionIndex = 84370u;
#pragma pack(push, 1)
class GCFONFDMPGG : public ::Il2CppObject {
public:
    ::System::String* m_HeadIcon_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Cmts_k_u_BackingField; // 0x18
    ::System::Boolean m_IsPoster_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::TextID m_CmtContent_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::String* a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFONFDMPGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFONFDMPGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Cmts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cmts { static constexpr ::std::uintptr_t rva = 0x173E6370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Cmts"; using Fn = Fn_get_Cmts; };
    ::Il2CppObject* get_Cmts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFONFDMPGG_GET_CMTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFONFDMPGG_GET_CMTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Cmts() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0x173E6380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFONFDMPGG_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFONFDMPGG_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x173E6390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFONFDMPGG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFONFDMPGG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CmtContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmtContent { static constexpr ::std::uintptr_t rva = 0x173E63A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CmtContent"; using Fn = Fn_get_CmtContent; };
    ::RPG::Client::TextID get_CmtContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFONFDMPGG_GET_CMTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFONFDMPGG_GET_CMTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CmtContent() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsPoster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPoster { static constexpr ::std::uintptr_t rva = 0x173E63B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsPoster"; using Fn = Fn_get_IsPoster; };
    ::System::Boolean get_IsPoster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFONFDMPGG_GET_ISPOSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFONFDMPGG_GET_ISPOSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPoster() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCFONFDMPGG) == 0x48, "GCFONFDMPGG size mismatch");
static_assert(offsetof(GCFONFDMPGG, m_HeadIcon_k_u_BackingField) == 0x10, "GCFONFDMPGG.m_HeadIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(GCFONFDMPGG, m_Cmts_k_u_BackingField) == 0x18, "GCFONFDMPGG.m_Cmts_k_u_BackingField offset mismatch");
static_assert(offsetof(GCFONFDMPGG, m_IsPoster_k_u_BackingField) == 0x20, "GCFONFDMPGG.m_IsPoster_k_u_BackingField offset mismatch");
static_assert(offsetof(GCFONFDMPGG, m_CmtContent_k_u_BackingField) == 0x28, "GCFONFDMPGG.m_CmtContent_k_u_BackingField offset mismatch");
static_assert(offsetof(GCFONFDMPGG, m_Name_k_u_BackingField) == 0x38, "GCFONFDMPGG.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
