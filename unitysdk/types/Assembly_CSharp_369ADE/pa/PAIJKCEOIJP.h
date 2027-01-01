#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChessDirection.h"

#define PAIJKCEOIJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0DB7C0)
#define PAIJKCEOIJP_EJMGECHNFNL_OFFSET UNITYSDK_OFFSET(0xD0DB690)
#define PAIJKCEOIJP_CIPPMEDPIGP_OFFSET UNITYSDK_OFFSET(0xD0DB6F0)
#define PAIJKCEOIJP_GET_POSITIONX_OFFSET UNITYSDK_OFFSET(0xD0DB740)
#define PAIJKCEOIJP_SET_POSITIONX_OFFSET UNITYSDK_OFFSET(0xD0DB750)
#define PAIJKCEOIJP_GET_POSITIONY_OFFSET UNITYSDK_OFFSET(0xD0DB760)
#define PAIJKCEOIJP_SET_POSITIONY_OFFSET UNITYSDK_OFFSET(0xD0DB770)
#define PAIJKCEOIJP_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD0DB780)
#define PAIJKCEOIJP_SET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xD0DB790)
#define PAIJKCEOIJP_GET_ISBLOCK_OFFSET UNITYSDK_OFFSET(0xD0DB7A0)
#define PAIJKCEOIJP_SET_ISBLOCK_OFFSET UNITYSDK_OFFSET(0xD0DB7B0)

namespace offsets {
struct PAIJKCEOIJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83198u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PositionY_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Direction_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_PositionX_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsBlock_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0DB7C0u;
    static constexpr ::std::uintptr_t kRva_EJMGECHNFNL = 0xD0DB690u;
    static constexpr ::std::uintptr_t kRva_CIPPMEDPIGP = 0xD0DB6F0u;
    static constexpr ::std::uintptr_t kRva_get_PositionX = 0xD0DB740u;
    static constexpr ::std::uintptr_t kRva_set_PositionX = 0xD0DB750u;
    static constexpr ::std::uintptr_t kRva_get_PositionY = 0xD0DB760u;
    static constexpr ::std::uintptr_t kRva_set_PositionY = 0xD0DB770u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xD0DB780u;
    static constexpr ::std::uintptr_t kRva_set_Direction = 0xD0DB790u;
    static constexpr ::std::uintptr_t kRva_get_IsBlock = 0xD0DB7A0u;
    static constexpr ::std::uintptr_t kRva_set_IsBlock = 0xD0DB7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAIJKCEOIJP_TypeDefinitionIndex = 83198u;
#pragma pack(push, 1)
class PAIJKCEOIJP : public ::Il2CppObject {
public:
    ::System::Int32 m_PositionY_k_u_BackingField; // 0x10
    ::RPG::Client::Prop::ChessDirection m_Direction_k_u_BackingField; // 0x14
    ::System::Int32 m_PositionX_k_u_BackingField; // 0x18
    ::System::Boolean m_IsBlock_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0DB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJMGECHNFNL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_EJMGECHNFNL { static constexpr ::std::uintptr_t rva = 0xD0DB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMGECHNFNL"; using Fn = Fn_EJMGECHNFNL; };
    ::System::Void EJMGECHNFNL(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::Prop::ChessDirection a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_EJMGECHNFNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_EJMGECHNFNL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIPPMEDPIGP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIPPMEDPIGP { static constexpr ::std::uintptr_t rva = 0xD0DB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPPMEDPIGP"; using Fn = Fn_CIPPMEDPIGP; };
    ::System::Void CIPPMEDPIGP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_CIPPMEDPIGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_CIPPMEDPIGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionX = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionX { static constexpr ::std::uintptr_t rva = 0xD0DB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionX"; using Fn = Fn_get_PositionX; };
    ::System::Int32 get_PositionX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_GET_POSITIONX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_GET_POSITIONX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionX = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PositionX { static constexpr ::std::uintptr_t rva = 0xD0DB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionX"; using Fn = Fn_set_PositionX; };
    ::System::Void set_PositionX(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_SET_POSITIONX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_SET_POSITIONX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionY = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionY { static constexpr ::std::uintptr_t rva = 0xD0DB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionY"; using Fn = Fn_get_PositionY; };
    ::System::Int32 get_PositionY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_GET_POSITIONY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_GET_POSITIONY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionY = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PositionY { static constexpr ::std::uintptr_t rva = 0xD0DB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionY"; using Fn = Fn_set_PositionY; };
    ::System::Void set_PositionY(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_SET_POSITIONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_SET_POSITIONY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Direction = ::RPG::Client::Prop::ChessDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xD0DB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::RPG::Client::Prop::ChessDirection get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChessDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Direction = ::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*);
    struct Hook_set_Direction { static constexpr ::std::uintptr_t rva = 0xD0DB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Direction"; using Fn = Fn_set_Direction; };
    ::System::Void set_Direction(::RPG::Client::Prop::ChessDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_SET_DIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChessDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_SET_DIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlock { static constexpr ::std::uintptr_t rva = 0xD0DB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlock"; using Fn = Fn_get_IsBlock; };
    ::System::Boolean get_IsBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_GET_ISBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_GET_ISBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBlock { static constexpr ::std::uintptr_t rva = 0xD0DB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBlock"; using Fn = Fn_set_IsBlock; };
    ::System::Void set_IsBlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAIJKCEOIJP_SET_ISBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAIJKCEOIJP_SET_ISBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAIJKCEOIJP) == 0x20, "PAIJKCEOIJP size mismatch");
static_assert(offsetof(PAIJKCEOIJP, m_PositionY_k_u_BackingField) == 0x10, "PAIJKCEOIJP.m_PositionY_k_u_BackingField offset mismatch");
static_assert(offsetof(PAIJKCEOIJP, m_Direction_k_u_BackingField) == 0x14, "PAIJKCEOIJP.m_Direction_k_u_BackingField offset mismatch");
static_assert(offsetof(PAIJKCEOIJP, m_PositionX_k_u_BackingField) == 0x18, "PAIJKCEOIJP.m_PositionX_k_u_BackingField offset mismatch");
static_assert(offsetof(PAIJKCEOIJP, m_IsBlock_k_u_BackingField) == 0x1C, "PAIJKCEOIJP.m_IsBlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
