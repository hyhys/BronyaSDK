#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ACPGJEEJBPB_CTOR_OFFSET UNITYSDK_OFFSET(0xBAE5C50)
#define ACPGJEEJBPB_GET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xBAE5C10)
#define ACPGJEEJBPB_SET_POSITIONINFO_OFFSET UNITYSDK_OFFSET(0xBAE5C20)
#define ACPGJEEJBPB_GET_CONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xBAE5C30)
#define ACPGJEEJBPB_SET_CONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xBAE5C40)

namespace offsets {
struct ACPGJEEJBPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65612u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PositionInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentTextID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAE5C50u;
    static constexpr ::std::uintptr_t kRva_get_PositionInfo = 0xBAE5C10u;
    static constexpr ::std::uintptr_t kRva_set_PositionInfo = 0xBAE5C20u;
    static constexpr ::std::uintptr_t kRva_get_ContentTextID = 0xBAE5C30u;
    static constexpr ::std::uintptr_t kRva_set_ContentTextID = 0xBAE5C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACPGJEEJBPB_TypeDefinitionIndex = 65612u;
#pragma pack(push, 1)
class ACPGJEEJBPB : public ::Il2CppObject {
public:
    ::ALEAKDBNMKC* m_PositionInfo_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_ContentTextID_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAE5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPGJEEJBPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPGJEEJBPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionInfo = ::ALEAKDBNMKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInfo { static constexpr ::std::uintptr_t rva = 0xBAE5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionInfo"; using Fn = Fn_get_PositionInfo; };
    ::ALEAKDBNMKC* get_PositionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPGJEEJBPB_GET_POSITIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALEAKDBNMKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPGJEEJBPB_GET_POSITIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionInfo = ::System::Void (*)(void*, ::ALEAKDBNMKC*, const ::MethodInfo*);
    struct Hook_set_PositionInfo { static constexpr ::std::uintptr_t rva = 0xBAE5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionInfo"; using Fn = Fn_set_PositionInfo; };
    ::System::Void set_PositionInfo(::ALEAKDBNMKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPGJEEJBPB_SET_POSITIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALEAKDBNMKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPGJEEJBPB_SET_POSITIONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTextID { static constexpr ::std::uintptr_t rva = 0xBAE5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTextID"; using Fn = Fn_get_ContentTextID; };
    ::RPG::Client::TextID get_ContentTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPGJEEJBPB_GET_CONTENTTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPGJEEJBPB_GET_CONTENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ContentTextID { static constexpr ::std::uintptr_t rva = 0xBAE5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentTextID"; using Fn = Fn_set_ContentTextID; };
    ::System::Void set_ContentTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACPGJEEJBPB_SET_CONTENTTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACPGJEEJBPB_SET_CONTENTTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACPGJEEJBPB) == 0x28, "ACPGJEEJBPB size mismatch");
static_assert(offsetof(ACPGJEEJBPB, m_PositionInfo_k_u_BackingField) == 0x10, "ACPGJEEJBPB.m_PositionInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ACPGJEEJBPB, m_ContentTextID_k_u_BackingField) == 0x18, "ACPGJEEJBPB.m_ContentTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
