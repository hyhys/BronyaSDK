#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingStateChange.h"

#define NJAKEDOMAHA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NJAKEDOMAHA_GET_REVISION_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NJAKEDOMAHA_GET_CHANGES_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct NJAKEDOMAHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82628u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Revision_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Changes_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Revision = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Changes = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJAKEDOMAHA_TypeDefinitionIndex = 82628u;
#pragma pack(push, 1)
struct NJAKEDOMAHA {
    ::System::UInt32 m_Revision_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange m_Changes_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJAKEDOMAHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJAKEDOMAHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Revision = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Revision { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Revision"; using Fn = Fn_get_Revision; };
    ::System::UInt32 get_Revision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJAKEDOMAHA_GET_REVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJAKEDOMAHA_GET_REVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Changes = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange (*)(void*, const ::MethodInfo*);
    struct Hook_get_Changes { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Changes"; using Fn = Fn_get_Changes; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange get_Changes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJAKEDOMAHA_GET_CHANGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingStateChange (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJAKEDOMAHA_GET_CHANGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJAKEDOMAHA) == 0x8, "NJAKEDOMAHA size mismatch");
static_assert(offsetof(NJAKEDOMAHA, m_Revision_k_u_BackingField) == 0x0, "NJAKEDOMAHA.m_Revision_k_u_BackingField offset mismatch");
static_assert(offsetof(NJAKEDOMAHA, m_Changes_k_u_BackingField) == 0x4, "NJAKEDOMAHA.m_Changes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
