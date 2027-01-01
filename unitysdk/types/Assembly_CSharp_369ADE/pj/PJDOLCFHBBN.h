#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define PJDOLCFHBBN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C8CF0)
#define PJDOLCFHBBN_UPDATE_OFFSET UNITYSDK_OFFSET(0xD3C8D20)
#define PJDOLCFHBBN_GET_SRCROLEID_OFFSET UNITYSDK_OFFSET(0xD3C8E40)
#define PJDOLCFHBBN_SET_SRCROLEID_OFFSET UNITYSDK_OFFSET(0xD3C8E50)
#define PJDOLCFHBBN_GET_DESTROLEID_OFFSET UNITYSDK_OFFSET(0xD3C8E60)
#define PJDOLCFHBBN_SET_DESTROLEID_OFFSET UNITYSDK_OFFSET(0xD3C8E70)

namespace offsets {
struct PJDOLCFHBBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67817u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SrcRoleID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DestRoleID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3C8CF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD3C8D20u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_SrcRoleID = 0xD3C8E40u;
    static constexpr ::std::uintptr_t kRva_set_SrcRoleID = 0xD3C8E50u;
    static constexpr ::std::uintptr_t kRva_get_DestRoleID = 0xD3C8E60u;
    static constexpr ::std::uintptr_t kRva_set_DestRoleID = 0xD3C8E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJDOLCFHBBN_TypeDefinitionIndex = 67817u;
#pragma pack(push, 1)
class PJDOLCFHBBN : public ::RPG::Client::GridFightGameModifier {
public:
    ::System::UInt32 m_SrcRoleID_k_u_BackingField; // 0x28
    ::System::UInt32 m_DestRoleID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3C8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDOLCFHBBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDOLCFHBBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD3C8D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDOLCFHBBN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDOLCFHBBN_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_SrcRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SrcRoleID { static constexpr ::std::uintptr_t rva = 0xD3C8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SrcRoleID"; using Fn = Fn_get_SrcRoleID; };
    ::System::UInt32 get_SrcRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDOLCFHBBN_GET_SRCROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDOLCFHBBN_GET_SRCROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SrcRoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SrcRoleID { static constexpr ::std::uintptr_t rva = 0xD3C8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SrcRoleID"; using Fn = Fn_set_SrcRoleID; };
    ::System::Void set_SrcRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDOLCFHBBN_SET_SRCROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDOLCFHBBN_SET_SRCROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DestRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DestRoleID { static constexpr ::std::uintptr_t rva = 0xD3C8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DestRoleID"; using Fn = Fn_get_DestRoleID; };
    ::System::UInt32 get_DestRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDOLCFHBBN_GET_DESTROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDOLCFHBBN_GET_DESTROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DestRoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DestRoleID { static constexpr ::std::uintptr_t rva = 0xD3C8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DestRoleID"; using Fn = Fn_set_DestRoleID; };
    ::System::Void set_DestRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJDOLCFHBBN_SET_DESTROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJDOLCFHBBN_SET_DESTROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJDOLCFHBBN) == 0x30, "PJDOLCFHBBN size mismatch");
static_assert(offsetof(PJDOLCFHBBN, m_SrcRoleID_k_u_BackingField) == 0x28, "PJDOLCFHBBN.m_SrcRoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(PJDOLCFHBBN, m_DestRoleID_k_u_BackingField) == 0x2C, "PJDOLCFHBBN.m_DestRoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
