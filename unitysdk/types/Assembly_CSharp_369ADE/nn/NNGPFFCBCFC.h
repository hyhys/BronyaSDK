#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/br/BrickControlType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/br/BrickDirectionType.h"

#define NNGPFFCBCFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD49320)
#define NNGPFFCBCFC_GET_BRICKCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCD492A0)
#define NNGPFFCBCFC_SET_BRICKCONTROLMODE_OFFSET UNITYSDK_OFFSET(0xCD492B0)
#define NNGPFFCBCFC_GET_BRICKDIRECTIONMODE_OFFSET UNITYSDK_OFFSET(0xCD492C0)
#define NNGPFFCBCFC_SET_BRICKDIRECTIONMODE_OFFSET UNITYSDK_OFFSET(0xCD492D0)
#define NNGPFFCBCFC_GET_MOBILEUSEBTNROTATE_OFFSET UNITYSDK_OFFSET(0xCD492E0)
#define NNGPFFCBCFC_SET_MOBILEUSEBTNROTATE_OFFSET UNITYSDK_OFFSET(0xCD492F0)
#define NNGPFFCBCFC_GET_KEYBOARDUSEWROTATE_OFFSET UNITYSDK_OFFSET(0xCD49300)
#define NNGPFFCBCFC_SET_KEYBOARDUSEWROTATE_OFFSET UNITYSDK_OFFSET(0xCD49310)

namespace offsets {
struct NNGPFFCBCFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83706u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KeyBoardUseWRotate_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MobileUseBtnRotate_k_u_BackingField = 0x11u;
    static constexpr ::std::size_t kField_m_BrickControlMode_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_BrickDirectionMode_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD49320u;
    static constexpr ::std::uintptr_t kRva_get_BrickControlMode = 0xCD492A0u;
    static constexpr ::std::uintptr_t kRva_set_BrickControlMode = 0xCD492B0u;
    static constexpr ::std::uintptr_t kRva_get_BrickDirectionMode = 0xCD492C0u;
    static constexpr ::std::uintptr_t kRva_set_BrickDirectionMode = 0xCD492D0u;
    static constexpr ::std::uintptr_t kRva_get_MobileUseBtnRotate = 0xCD492E0u;
    static constexpr ::std::uintptr_t kRva_set_MobileUseBtnRotate = 0xCD492F0u;
    static constexpr ::std::uintptr_t kRva_get_KeyBoardUseWRotate = 0xCD49300u;
    static constexpr ::std::uintptr_t kRva_set_KeyBoardUseWRotate = 0xCD49310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNGPFFCBCFC_TypeDefinitionIndex = 83706u;
#pragma pack(push, 1)
class NNGPFFCBCFC : public ::Il2CppObject {
public:
    ::System::Boolean m_KeyBoardUseWRotate_k_u_BackingField; // 0x10
    ::System::Boolean m_MobileUseBtnRotate_k_u_BackingField; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::RPG::Client::TeamTowers::BrickControlType m_BrickControlMode_k_u_BackingField; // 0x14
    ::RPG::Client::TeamTowers::BrickDirectionType m_BrickDirectionMode_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD49320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BrickControlMode = ::RPG::Client::TeamTowers::BrickControlType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrickControlMode { static constexpr ::std::uintptr_t rva = 0xCD492A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrickControlMode"; using Fn = Fn_get_BrickControlMode; };
    ::RPG::Client::TeamTowers::BrickControlType get_BrickControlMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_GET_BRICKCONTROLMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::BrickControlType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_GET_BRICKCONTROLMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BrickControlMode = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::BrickControlType, const ::MethodInfo*);
    struct Hook_set_BrickControlMode { static constexpr ::std::uintptr_t rva = 0xCD492B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrickControlMode"; using Fn = Fn_set_BrickControlMode; };
    ::System::Void set_BrickControlMode(::RPG::Client::TeamTowers::BrickControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_SET_BRICKCONTROLMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::BrickControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_SET_BRICKCONTROLMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BrickDirectionMode = ::RPG::Client::TeamTowers::BrickDirectionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrickDirectionMode { static constexpr ::std::uintptr_t rva = 0xCD492C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrickDirectionMode"; using Fn = Fn_get_BrickDirectionMode; };
    ::RPG::Client::TeamTowers::BrickDirectionType get_BrickDirectionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_GET_BRICKDIRECTIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::BrickDirectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_GET_BRICKDIRECTIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BrickDirectionMode = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::BrickDirectionType, const ::MethodInfo*);
    struct Hook_set_BrickDirectionMode { static constexpr ::std::uintptr_t rva = 0xCD492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrickDirectionMode"; using Fn = Fn_set_BrickDirectionMode; };
    ::System::Void set_BrickDirectionMode(::RPG::Client::TeamTowers::BrickDirectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_SET_BRICKDIRECTIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::BrickDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_SET_BRICKDIRECTIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MobileUseBtnRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MobileUseBtnRotate { static constexpr ::std::uintptr_t rva = 0xCD492E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MobileUseBtnRotate"; using Fn = Fn_get_MobileUseBtnRotate; };
    ::System::Boolean get_MobileUseBtnRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_GET_MOBILEUSEBTNROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_GET_MOBILEUSEBTNROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MobileUseBtnRotate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MobileUseBtnRotate { static constexpr ::std::uintptr_t rva = 0xCD492F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MobileUseBtnRotate"; using Fn = Fn_set_MobileUseBtnRotate; };
    ::System::Void set_MobileUseBtnRotate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_SET_MOBILEUSEBTNROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_SET_MOBILEUSEBTNROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyBoardUseWRotate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyBoardUseWRotate { static constexpr ::std::uintptr_t rva = 0xCD49300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyBoardUseWRotate"; using Fn = Fn_get_KeyBoardUseWRotate; };
    ::System::Boolean get_KeyBoardUseWRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_GET_KEYBOARDUSEWROTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_GET_KEYBOARDUSEWROTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KeyBoardUseWRotate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_KeyBoardUseWRotate { static constexpr ::std::uintptr_t rva = 0xCD49310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KeyBoardUseWRotate"; using Fn = Fn_set_KeyBoardUseWRotate; };
    ::System::Void set_KeyBoardUseWRotate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGPFFCBCFC_SET_KEYBOARDUSEWROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGPFFCBCFC_SET_KEYBOARDUSEWROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNGPFFCBCFC) == 0x20, "NNGPFFCBCFC size mismatch");
static_assert(offsetof(NNGPFFCBCFC, m_KeyBoardUseWRotate_k_u_BackingField) == 0x10, "NNGPFFCBCFC.m_KeyBoardUseWRotate_k_u_BackingField offset mismatch");
static_assert(offsetof(NNGPFFCBCFC, m_MobileUseBtnRotate_k_u_BackingField) == 0x11, "NNGPFFCBCFC.m_MobileUseBtnRotate_k_u_BackingField offset mismatch");
static_assert(offsetof(NNGPFFCBCFC, m_BrickControlMode_k_u_BackingField) == 0x14, "NNGPFFCBCFC.m_BrickControlMode_k_u_BackingField offset mismatch");
static_assert(offsetof(NNGPFFCBCFC, m_BrickDirectionMode_k_u_BackingField) == 0x18, "NNGPFFCBCFC.m_BrickDirectionMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
