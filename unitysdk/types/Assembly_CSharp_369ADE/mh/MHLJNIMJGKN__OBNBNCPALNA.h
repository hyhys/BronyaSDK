#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MHLJNIMJGKN_OBNBNCPALNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC982B90)
#define MHLJNIMJGKN_OBNBNCPALNA_GET_TEXTJOINITEMID_OFFSET UNITYSDK_OFFSET(0xC9831E0)
#define MHLJNIMJGKN_OBNBNCPALNA_SET_TEXTJOINITEMID_OFFSET UNITYSDK_OFFSET(0xC9831F0)
#define MHLJNIMJGKN_OBNBNCPALNA_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xC982E60)

namespace offsets {
struct MHLJNIMJGKN__OBNBNCPALNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77780u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextJoinItemId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC982B90u;
    static constexpr ::std::uintptr_t kRva_get_TextJoinItemId = 0xC9831E0u;
    static constexpr ::std::uintptr_t kRva_set_TextJoinItemId = 0xC9831F0u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0xC982E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHLJNIMJGKN__OBNBNCPALNA_TypeDefinitionIndex = 77780u;
#pragma pack(push, 1)
class MHLJNIMJGKN__OBNBNCPALNA : public ::Il2CppObject {
public:
    ::System::UInt32 m_TextJoinItemId_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID GEPFFDDHPAI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinItemRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC982B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TextJoinItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_OBNBNCPALNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_OBNBNCPALNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TextJoinItemId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextJoinItemId { static constexpr ::std::uintptr_t rva = 0xC9831E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextJoinItemId"; using Fn = Fn_get_TextJoinItemId; };
    ::System::UInt32 get_TextJoinItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_OBNBNCPALNA_GET_TEXTJOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_OBNBNCPALNA_GET_TEXTJOINITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextJoinItemId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TextJoinItemId { static constexpr ::std::uintptr_t rva = 0xC9831F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextJoinItemId"; using Fn = Fn_set_TextJoinItemId; };
    ::System::Void set_TextJoinItemId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_OBNBNCPALNA_SET_TEXTJOINITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_OBNBNCPALNA_SET_TEXTJOINITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0xC982E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::System::String* OACBGCFADMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHLJNIMJGKN_OBNBNCPALNA_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHLJNIMJGKN_OBNBNCPALNA_OACBGCFADMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHLJNIMJGKN__OBNBNCPALNA) == 0x28, "MHLJNIMJGKN__OBNBNCPALNA size mismatch");
static_assert(offsetof(MHLJNIMJGKN__OBNBNCPALNA, m_TextJoinItemId_k_u_BackingField) == 0x10, "MHLJNIMJGKN__OBNBNCPALNA.m_TextJoinItemId_k_u_BackingField offset mismatch");
static_assert(offsetof(MHLJNIMJGKN__OBNBNCPALNA, GEPFFDDHPAI) == 0x18, "MHLJNIMJGKN__OBNBNCPALNA.GEPFFDDHPAI offset mismatch");
UNITYSDK_DIAG_POP
